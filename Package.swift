// swift-tools-version: 6.3

import PackageDescription

let package = Package(
  name: "ApplePrivateAPI",
  products: [
    .library(
      name: "UIKitCorePrivate",
      targets: ["UIKitCorePrivate"]
    ),
    .library(
      name: "ChatKitPrivate",
      targets: ["ChatKitPrivate"]
    ),
    .library(
      name: "QuickLookPrivate",
      targets: ["QuickLookPrivate"]
    ),
    .library(
      name: "AppKitPrivate",
      targets: ["AppKitPrivate"]
    ),
    .library(
      name: "AVFoundationPrivate",
      targets: ["AVFoundationPrivate"]
    ),
    .library(
      name: "AVKitPrivate",
      targets: ["AVKitPrivate"]
    ),
    .library(
      name: "WebKitPrivate",
      targets: ["WebKitPrivate"]
    ),
    .library(
      name: "Example",
      targets: ["Example"]
    ),
  ],
  targets: [
    .target(
      name: "UIKitCorePrivate"
    ),
    .target(
      name: "ChatKitPrivate"
    ),
    .target(
      name: "QuickLookPrivate"
    ),
    .target(
      name: "AppKitPrivate"
    ),
    .target(
      name: "AVFoundationPrivate"
    ),
    .target(
      name: "AVKitPrivate"
    ),
    .target(
      name: "WebKitPrivate"
    ),
    .target(
      name: "Example",
      dependencies: ["UIKitCorePrivate"]
    ),
  ]
)
