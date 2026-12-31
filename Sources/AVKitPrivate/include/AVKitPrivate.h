@import Foundation;

#if TARGET_OS_IOS

#import <AVKit/AVKit.h>

NS_ASSUME_NONNULL_BEGIN

/// 操作部品の出し入れと一緒に動かすアニメーションを受け取るもの。
NS_SWIFT_UI_ACTOR NS_SWIFT_NAME(PlaybackControlsAnimationCoordinator)
@protocol AVKitPrivatePlaybackControlsAnimationCoordinator <NSObject>

- (void)addCoordinatedAnimations:(void (^_Nullable)(void))animations completion:(void (^_Nullable)(BOOL finished))completion;

@end

/// AVPlayerViewController の delegate に設定すると、操作部品が出る直前と隠れる直前に呼ばれる。
NS_SWIFT_UI_ACTOR NS_SWIFT_NAME(PlaybackControlsVisibilityDelegate)
@protocol AVKitPrivatePlaybackControlsVisibilityDelegate <AVPlayerViewControllerDelegate>

- (void)playerViewController:(AVPlayerViewController *)playerViewController
    willTransitionToVisibilityOfPlaybackControls:(BOOL)visible
                        withAnimationCoordinator:(id<AVKitPrivatePlaybackControlsAnimationCoordinator>)coordinator;

@end

NS_ASSUME_NONNULL_END

#endif
