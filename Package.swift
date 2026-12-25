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
      name: "AppKitPrivate",
      targets: ["AppKitPrivate"]
    ),
    .library(
      name: "AVFoundationPrivate",
      targets: ["AVFoundationPrivate"]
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
      name: "AppKitPrivate"
    ),
    .target(
      name: "AVFoundationPrivate"
    ),
    .target(
      name: "Example",
      dependencies: ["UIKitCorePrivate"]
    ),
  ]
)
