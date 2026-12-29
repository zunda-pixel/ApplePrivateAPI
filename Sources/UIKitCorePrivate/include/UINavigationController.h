#include "_UINavigationBarPalette.h"
@import Foundation;
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UINavigationController (UIViewController)

- (void)attachPalette:(UIView<UIKitCorePrivateNavigationBarPalette> *)palette isPinned:(BOOL)pinned;

@end

/// Returns the native title control currently hosted by the given navigation bar.
UIKIT_EXTERN UIView * _Nullable UIKitCorePrivateNavigationBarTitleControl(
  UINavigationBar *navigationBar)
  NS_SWIFT_NAME(navigationBarTitleControl(in:));

@interface UINavigationController (UIKitCorePrivateScrollObservation)

/// Whether the navigation controller observes the content scroll view of its top view controller, to update its navigation
/// bar while the content scrolls.
///
/// A scroll view keeps only one observer of the end of a drag, and logs "UIScrollView does not support multiple observers"
/// when a second navigation controller starts to observe it. When a navigation controller is embedded in another one through
/// a container, override it in the outer one to return `NO`, so that only the inner one observes. A tab bar controller is
/// still told about the scroll view.
- (BOOL)_navigationControllerShouldObserveScrollView NS_SWIFT_NAME(shouldObserveScrollView());

@end

NS_ASSUME_NONNULL_END
