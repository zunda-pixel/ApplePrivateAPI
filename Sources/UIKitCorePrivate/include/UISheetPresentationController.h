#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UISheetPresentationController (UIKitCorePrivate)

/// Extends the sheet over the whole container, including the safe areas. The presenting view stays in the hierarchy.
@property (nonatomic, setter=_setWantsFullScreen:) BOOL _wantsFullScreen;

/// Lets the user drag the sheet down to dismiss it while `_wantsFullScreen` is YES.
@property (nonatomic, setter=_setAllowsInteractiveDismissWhenFullScreen:) BOOL _allowsInteractiveDismissWhenFullScreen;

@end

NS_ASSUME_NONNULL_END
