@import Foundation;
#import <UIKit/UIKit.h>
#import <QuartzCore/QuartzCore.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIScrollView (UIKitCorePrivate)

/// ステータスバーを押したときと同じく、先頭へスクロールする。動き始めたら YES。
- (BOOL)_scrollToTopIfPossible:(BOOL)animated;

/// ステータスバーを押すと、すでに先頭にいるときも呼ばれる。`resultHandler` は、先頭へ動き始めたら YES、動かなければ NO で、同期的に呼ばれる。
- (void)_scrollToTopFromTouchAtScreenLocation:(CGPoint)location resultHandler:(nullable void (^)(BOOL handled))resultHandler;

/// `animation` (CASpringAnimation など) の動きで、`contentOffset` へスクロールする。
- (void)_setContentOffset:(CGPoint)contentOffset
                 animated:(BOOL)animated
           animationCurve:(int)animationCurve
animationAdjustsForContentOffsetDelta:(BOOL)adjustsForContentOffsetDelta
                animation:(nullable CAAnimation *)animation;

/// 先頭より上まで引いている間 (指が触れているか、戻っている途中) に、`contentSize` が変わっても位置を先頭へ直さない。既定は NO で、引いている間も直す。
/// 触っていないとき、先頭より下や末尾より下にいるときは、YES でもこれまでどおり直す。
@property (nonatomic, getter=_skipsContentOffsetAdjustmentsIfScrolling, setter=_setSkipsContentOffsetAdjustmentsIfScrolling:) BOOL _skipsContentOffsetAdjustmentsIfScrolling NS_SWIFT_NAME(skipsContentOffsetAdjustmentsIfScrolling);

@end

NS_ASSUME_NONNULL_END
