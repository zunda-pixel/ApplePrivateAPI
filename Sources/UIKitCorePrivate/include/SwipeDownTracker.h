//
//   Declared from the Objective-C runtime of iOS 27.3 (Simulator).
//
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

/// Turns a drag into the position and the scale of the dragged content, the way Photos and Quick Look do when an image is
/// swiped down to close it.
///
/// It follows the finger downwards. Upwards it resists, and never finishes the dismissal.
// The runtime class is QLSwipeDownTracker, in QuickLook. It returns the same values as PXSwipeDownTracker of Photos.
NS_SWIFT_NAME(SwipeDownTracker) NS_SWIFT_UI_ACTOR
@protocol UIKitCorePrivateSwipeDownTracker <NSObject>

- (void)startTrackingCenter:(CGPoint)center
                     bounds:(CGRect)bounds
                  transform:(CGAffineTransform)transform
 withInitialGestureLocation:(CGPoint)location;
- (void)trackGestureTranslation:(CGPoint)translation velocity:(CGPoint)velocity;

@property (nonatomic, readonly) CGPoint trackedCenter;
/// The transform given at the start, scaled down as the content moves down.
@property (nonatomic, readonly) CGAffineTransform trackedTransform;
/// 0 where the drag started, and 1 at 400 points below it. It goes past 1, and is negative above the start.
@property (nonatomic, readonly) CGFloat dismissalProgress;
/// Whether to dismiss if the finger is lifted now. NO once the finger turns back.
@property (nonatomic, readonly) BOOL shouldFinishDismissal;
@property (nonatomic, readonly) NSTimeInterval finalAnimationDuration;
@property (nonatomic, readonly) CGFloat finalAnimationSpringDamping;

@end

UIKIT_EXTERN id<UIKitCorePrivateSwipeDownTracker> _Nullable UIKitCorePrivateSwipeDownTrackerCreate(void)
  NS_SWIFT_NAME(makeSwipeDownTracker()) NS_SWIFT_UI_ACTOR;

NS_ASSUME_NONNULL_END
