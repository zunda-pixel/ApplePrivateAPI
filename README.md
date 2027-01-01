# ApplePrivateAPI

Swift Package that exposes private declarations of Apple frameworks, so they can be used from Swift. This repository was named UIKitCorePrivate before; GitHub redirects the old URL.

| Module | Platform | What it exposes |
| --- | --- | --- |
| `UIKitCorePrivate` | iOS | UIKit (UIKitCore), such as the navigation bar palette |
| `ChatKitPrivate` | iOS | ChatKit, such as the message balloons and the Tapback picker of Messages |
| `QuickLookPrivate` | iOS | QuickLook, such as the tracker for swiping an image down to close it |
| `AppKitPrivate` | macOS | AppKit, such as the classes of the toolbar view and the window tab bar |
| `AVFoundationPrivate` | iOS, macOS | AVFoundation, such as the minimum resolution of an HLS stream |
| `AVKitPrivate` | iOS | AVKit, such as when the playback controls appear and disappear, and zooming the video |
| `WebKitPrivate` | iOS, macOS | WebKit, such as the process identifiers of a web view |

> [!WARNING]
> These are private APIs. They may change or disappear in any OS release, and apps using them may be rejected from the App Store.

App Store Connect rejects an app whose binary has the name of a non-public class, as a class reference or as a string (ITMS-90338: Non-public API usage). So non-public classes are not declared with `@interface`:

- A class is declared as a protocol whose name differs from the class (`NavigationBarPalette`, `TabBarControllerVisualStyle`).
- An instance is created or read by a function that looks up the class or the instance variable at runtime (`makeNavigationBarPalette(contentView:)`, `visualStyle(of:)`). A class name is written in Base64, with the name in a comment next to it.
- A class that an app subclasses at runtime is returned by a function (`tabBarClass()`).
- Methods of public classes are declared in categories.

## Installation

```swift
dependencies: [
  .package(url: "https://github.com/zunda-pixel/ApplePrivateAPI", from: "0.1.0"),
],
targets: [
  .target(
    name: "YourTarget",
    dependencies: [
      .product(name: "UIKitCorePrivate", package: "ApplePrivateAPI", condition: .when(platforms: [.iOS])),
      .product(name: "ChatKitPrivate", package: "ApplePrivateAPI", condition: .when(platforms: [.iOS])),
      .product(name: "QuickLookPrivate", package: "ApplePrivateAPI", condition: .when(platforms: [.iOS])),
      .product(name: "AppKitPrivate", package: "ApplePrivateAPI", condition: .when(platforms: [.macOS])),
      .product(name: "AVFoundationPrivate", package: "ApplePrivateAPI"),
      .product(name: "AVKitPrivate", package: "ApplePrivateAPI", condition: .when(platforms: [.iOS])),
      .product(name: "WebKitPrivate", package: "ApplePrivateAPI"),
    ]
  ),
]
```

## Usage

```swift
import UIKit
import UIKitCorePrivate

let palette = makeNavigationBarPalette(contentView: segmentedControl)!
palette.preferredHeight = 44
viewController.navigationItem._bottomPalette = palette
```

```swift
import AppKit
import AppKitPrivate

let toolbarView = (toolbarViewClass()! as! NSView.Type).init(frame: frame)
```

See [`Sources/Example`](Sources/Example) for more examples (SwiftUI previews).

## License

[Apache License 2.0](LICENSE)
