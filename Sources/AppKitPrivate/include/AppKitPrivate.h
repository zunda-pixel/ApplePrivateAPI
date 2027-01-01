#import <TargetConditionals.h>

#if TARGET_OS_OSX

#import <AppKit/AppKit.h>
#import <QuartzCore/QuartzCore.h>

NS_ASSUME_NONNULL_BEGIN

/// The view AppKit draws a toolbar in, the one a window's title bar hosts. It is an `NSView` subclass that is
/// created with `init(frame:)` and shows the `NSToolbar` it is given.
Class _Nullable AppKitPrivateToolbarViewClass(void) NS_SWIFT_NAME(toolbarViewClass());

/// The tab bar AppKit shows for the tabs of a window. It is an `NSView` subclass.
Class _Nullable AppKitPrivateTabBarClass(void) NS_SWIFT_NAME(tabBarClass());

/// The view the tab bar draws the track behind its tab buttons with. It is an `NSView` subclass.
Class _Nullable AppKitPrivateTabBarTrackInversionViewClass(void) NS_SWIFT_NAME(tabBarTrackInversionViewClass());

/// The model object of one tab in the tab bar. It is an `NSObject` subclass.
Class _Nullable AppKitPrivateTabBarItemClass(void) NS_SWIFT_NAME(tabBarItemClass());

@interface NSView (AppKitPrivateLiveResize)
- (void)_startLiveResizeAsTopLevel NS_SWIFT_NAME(startLiveResizeAsTopLevel());
- (void)_endLiveResizeAsTopLevel NS_SWIFT_NAME(endLiveResizeAsTopLevel());
@end

/// `layoutSubtreeIfNeeded` schedules an update of the window even when nothing needs layout, so code that runs on
/// every pass of the run loop has to ask first.
@interface NSWindow (AppKitPrivateLayout)
@property (readonly) BOOL _viewsNeedLayout NS_SWIFT_NAME(viewsNeedLayout);
@end

typedef NS_ENUM(int, AppKitPrivateCommitPhase) {
    AppKitPrivateCommitPhasePreLayout = 0,
    AppKitPrivateCommitPhasePreCommit = 1,
    AppKitPrivateCommitPhasePostCommit = 2,
} NS_SWIFT_NAME(CommitPhase);

/// What `UIUpdateLink` offers on iOS as `beforeCATransactionCommit`: the handler runs once, in the given phase of the
/// commit of the current transaction. Drawing in the pre-commit phase lands in the same frame as the view changes.
@interface CATransaction (AppKitPrivateCommitHandler)
+ (BOOL)addCommitHandler:(void (^)(void))handler
                forPhase:(AppKitPrivateCommitPhase)phase NS_SWIFT_NAME(addCommitHandler(_:for:));
@end

@interface NSScrollView (AppKitPrivateRefreshLayout)
- (CGFloat)_floatingHeaderHeightForRefreshControlLayout
    NS_SWIFT_NAME(floatingHeaderHeightForRefreshControlLayout()) API_AVAILABLE(macos(27.0));
@end

NS_ASSUME_NONNULL_END

#endif
