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

/// ズームの状態。
NS_SWIFT_UI_ACTOR NS_SWIFT_NAME(PlaybackZoomingContext)
@protocol AVKitPrivatePlaybackZoomingContext <NSObject>

/// 映像を拡大するスクロールビュー。プレーヤーの view を読み込むまでは nil。
@property (nonatomic, readonly, nullable) UIScrollView *contentZoomingView;

@end

/// AVPlayerViewController に足すと、ピンチとダブルタップで映像を拡大し、拡大した映像を動かせる。
NS_SWIFT_UI_ACTOR NS_SWIFT_NAME(PlaybackZoomingBehavior)
@protocol AVKitPrivatePlaybackZoomingBehavior <NSObject>

/// プレーヤーに足すまでは nil。
@property (nonatomic, readonly, weak, nullable) id<AVKitPrivatePlaybackZoomingContext> behaviorContext;

@end

@interface AVPlayerViewController (AVKitPrivate)

- (void)addBehavior:(id<AVKitPrivatePlaybackZoomingBehavior>)behavior NS_SWIFT_NAME(addBehavior(_:));
- (void)removeBehavior:(id<AVKitPrivatePlaybackZoomingBehavior>)behavior NS_SWIFT_NAME(removeBehavior(_:));

@end

FOUNDATION_EXPORT id<AVKitPrivatePlaybackZoomingBehavior> _Nullable AVKitPrivatePlaybackZoomingBehaviorCreate(void)
    NS_SWIFT_UI_ACTOR NS_SWIFT_NAME(makePlaybackZoomingBehavior());

NS_ASSUME_NONNULL_END

#endif
