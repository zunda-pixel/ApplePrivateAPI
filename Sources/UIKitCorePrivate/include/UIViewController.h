//
//   Declared from the Objective-C runtime of iOS 27.3 (Simulator).
//
#ifndef UIViewController_UIKitCorePrivate_h
#define UIViewController_UIKitCorePrivate_h
@import Foundation;
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIViewController (UIKitCorePrivateHostingNavigationBar)

/// The navigation bar where a tab bar controller in `UITabBarControllerModeTabSidebar` puts the standard sidebar toggle,
/// asked of its selected view controller.
///
/// `UIViewController` returns the bar of its only child, and nil when it has no child or more than one.
/// `UINavigationController` returns its own navigation bar, and nil while the bar is hidden.
/// Override it to put the toggle in the bar of a navigation controller nested deeper, so that the bar lays out its
/// title after the toggle.
- (nullable UINavigationBar *)_hostingNavigationBar NS_SWIFT_NAME(hostingNavigationBar());

@end

@interface UIViewController (UIKitCorePrivateContainedScrollView)

/// The scroll view of a container between its view and the view of a descendant, when it scrolls the descendant on its own.
///
/// While it is not nil, the descendant does not get the area that the status bar takes in a corner of the screen, so
/// `edgeInsets(for:)` of a bar region is too small and a bar in the descendant overlaps the status bar.
/// `UIPageViewController` with the scroll transition style returns its paging scroll view.
/// Override it to return nil in a container whose pages fill the screen.
- (nullable UIScrollView *)_independentContainedScrollViewIntermediateToDescendantViewController:
  (UIViewController *)descendant NS_SWIFT_NAME(independentContainedScrollView(intermediateTo:));

@end

NS_ASSUME_NONNULL_END

#endif /* UIViewController_UIKitCorePrivate_h */
