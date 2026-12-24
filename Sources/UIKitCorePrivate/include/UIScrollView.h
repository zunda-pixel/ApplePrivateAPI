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

@end

NS_ASSUME_NONNULL_END
