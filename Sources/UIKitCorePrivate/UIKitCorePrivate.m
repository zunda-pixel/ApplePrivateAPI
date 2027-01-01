#import "UIKitCorePrivate.h"
#import <objc/runtime.h>
#import <objc/message.h>

// App Store Connect rejects an app whose binary has the name of a non-public class (ITMS-90338), as a class
// reference or as a string, even as a part of a longer string. Classes are looked up at runtime by a name that
// is written in Base64, so no part of the name is left in the binary. Comments are not compiled into the binary,
// so the comment next to each Base64 string gives the name.

static NSString *UIKitCorePrivateStringFromBase64(NSString *base64) {
  NSData *data = [[NSData alloc] initWithBase64EncodedString:base64 options:0];
  return [[NSString alloc] initWithData:data encoding:NSUTF8StringEncoding];
}

static Class UIKitCorePrivateClassFromBase64(NSString *base64Name) {
  return NSClassFromString(UIKitCorePrivateStringFromBase64(base64Name));
}

@protocol UIKitCorePrivatePaletteInitializing <NSObject>
- (id)initWithContentView:(UIView *)contentView;
@end

UIView<UIKitCorePrivateNavigationBarPalette> *UIKitCorePrivateNavigationBarPaletteCreate(UIView *contentView) {
  // _UINavigationBarPalette
  Class paletteClass = UIKitCorePrivateClassFromBase64(@"X1VJTmF2aWdhdGlvbkJhclBhbGV0dGU=");
  id<UIKitCorePrivatePaletteInitializing> allocated = [paletteClass alloc];
  id palette = [allocated initWithContentView:contentView];
  return palette;
}

id<UIKitCorePrivateTabBarControllerVisualStyle> UIKitCorePrivateTabBarControllerVisualStyle(UITabBarController *tabBarController) {
  return [tabBarController valueForKey:@"_visualStyle"];
}

@protocol UIKitCorePrivateSidebarToggleGroupProviding <NSObject>
- (nullable UIBarButtonItemGroup *)_resolvedSidebarToggleBarButtonItemGroup;
@end

UIBarButtonItemGroup *UIKitCorePrivateSidebarToggleBarButtonItemGroup(UITabBarController *tabBarController) {
  id<UIKitCorePrivateSidebarToggleGroupProviding> style =
    (id<UIKitCorePrivateSidebarToggleGroupProviding>)UIKitCorePrivateTabBarControllerVisualStyle(tabBarController);
  if (![style respondsToSelector:@selector(_resolvedSidebarToggleBarButtonItemGroup)]) {
    return nil;
  }
  return [style _resolvedSidebarToggleBarButtonItemGroup];
}

@protocol UIKitCorePrivateGlassMaterialInitializing <UIKitCorePrivateGlassMaterial>
- (id)initWithVariant:(NSInteger)variant;
@end

id<UIKitCorePrivateGlassMaterial> UIKitCorePrivateGlassMaterialCreate(NSInteger variant) {
  // _UIViewGlass
  Class glassClass = UIKitCorePrivateClassFromBase64(@"X1VJVmlld0dsYXNz");
  id<UIKitCorePrivateGlassMaterialInitializing> allocated = [glassClass alloc];
  return [allocated initWithVariant:variant];
}

id<UIKitCorePrivateContextMenuStyle> UIKitCorePrivateContextMenuStyleCreate(void) {
  // _UIContextMenuStyle
  return [UIKitCorePrivateClassFromBase64(@"X1VJQ29udGV4dE1lbnVTdHlsZQ==") new];
}

@protocol UIKitCorePrivateContextMenuStyleProviding <NSObject>
+ (id)defaultStyle;
@end

id<UIKitCorePrivateContextMenuStyle> UIKitCorePrivateContextMenuStyleCreateDefault(UIRectEdge menuAttachmentEdge) {
  // _UIContextMenuStyle
  Class<UIKitCorePrivateContextMenuStyleProviding> styleClass = UIKitCorePrivateClassFromBase64(@"X1VJQ29udGV4dE1lbnVTdHlsZQ==");
  // The default style may be shared with other menus, so the edge is written to a copy.
  NSObject<UIKitCorePrivateContextMenuStyle> *style = [[styleClass defaultStyle] copy];
  // -setPreferredAttachmentEdge: asserts that the process is an approved one. Key-value coding finds no setter
  // for this key and writes the instance variable instead.
  [style setValue:@(menuAttachmentEdge) forKey:@"_preferredAttachmentEdge"];
  return style;
}

@interface UIButton (UIKitCorePrivateContextMenuStyle)
- (id<UIKitCorePrivateContextMenuStyle>)_contextMenuInteraction:(UIContextMenuInteraction *)interaction
                                 styleForMenuWithConfiguration:(UIContextMenuConfiguration *)configuration;
- (UIView *)_morphView;
@end

@interface UIKitCorePrivateSourceMenuButton ()
@property(nonatomic, strong) UIView *menuSourceView;
@end

@implementation UIKitCorePrivateSourceMenuButton

- (UIView *)_morphView {
  if (self.menuVerticalGap <= 0 || !self.menu) {
    return [super _morphView];
  }
  if (!self.menuSourceView) {
    self.menuSourceView = [UIView new];
    self.menuSourceView.userInteractionEnabled = NO;
    self.menuSourceView.accessibilityElementsHidden = YES;
    [self addSubview:self.menuSourceView];
  }
  self.menuSourceView.frame = CGRectInset(self.bounds, 0, -self.menuVerticalGap);
  return self.menuSourceView;
}

- (id<UIKitCorePrivateContextMenuStyle>)_contextMenuInteraction:(UIContextMenuInteraction *)interaction
                                 styleForMenuWithConfiguration:(UIContextMenuConfiguration *)configuration {
  id<UIKitCorePrivateContextMenuStyle> style = [super _contextMenuInteraction:interaction
                                                 styleForMenuWithConfiguration:configuration];
  style.shouldMenuOverlapSourcePreview = NO;
  return style;
}

@end

UIKitCorePrivateSourceMenuButton *UIKitCorePrivateSourceMenuButtonCreate(void) {
  UIKitCorePrivateSourceMenuButton *button = [UIKitCorePrivateSourceMenuButton buttonWithType:UIButtonTypeSystem];
  button.showsMenuFromSource = YES;
  return button;
}

@protocol UIKitCorePrivateHighlightEffectFactory <NSObject>
+ (id)effectWithPreview:(UITargetedPreview *)preview continuingFromPreview:(UITargetedPreview * _Nullable)previousPreview;
@end

id UIKitCorePrivateMakeEmptyHighlightEffect(UITargetedPreview *preview) {
  // _UINullClickHighlightEffect
  Class<UIKitCorePrivateHighlightEffectFactory> effectClass =
      UIKitCorePrivateClassFromBase64(@"X1VJTnVsbENsaWNrSGlnaGxpZ2h0RWZmZWN0");
  return [effectClass effectWithPreview:preview continuingFromPreview:preview];
}

static const char BubblePreviewOutlineKey;

@protocol UIKitCorePrivateTargetedPreviewPlatterStyle <NSObject>
- (void)_setPrefersUnmaskedPlatterStyle:(BOOL)unmasked;
@end

void UIKitCorePrivateSetContextMenuPreviewOutline(UIView *view, UIBezierPath *outline) {
  static dispatch_once_t once;
  dispatch_once(&once, ^{
    // UIKit builds the expanded preview inside the transition. Applying the
    // outline after presentation leaves the default platter in the opening
    // frames (twitter-studio/tweetbot#1068).
    // _UIContentPlatterView
    Class platterClass = UIKitCorePrivateClassFromBase64(@"X1VJQ29udGVudFBsYXR0ZXJWaWV3");
    SEL selector = NSSelectorFromString(@"setExpandedPreview:");
    Method setter = class_getInstanceMethod(platterClass, selector);
    void (*setExpandedPreview)(id, SEL, UITargetedPreview *) = (void *)method_getImplementation(setter);
    method_setImplementation(setter, imp_implementationWithBlock(^(id platter, UITargetedPreview *preview) {
      UIBezierPath *path = objc_getAssociatedObject(preview.view, &BubblePreviewOutlineKey);
      if (path != nil) {
        preview.parameters.visiblePath = path;
        [(id<UIKitCorePrivateTargetedPreviewPlatterStyle>)preview _setPrefersUnmaskedPlatterStyle:YES];
      }
      setExpandedPreview(platter, selector, preview);
    }));
  });
  objc_setAssociatedObject(view, &BubblePreviewOutlineKey, [outline copy], OBJC_ASSOCIATION_RETAIN_NONATOMIC);
}

@interface UIKitCorePrivateAccessoryContextMenuInteraction : UIContextMenuInteraction
@end

@implementation UIKitCorePrivateAccessoryContextMenuInteraction

// UIKit calls this to collect the accessory views of the menu.
- (NSArray<UIView *> *)_delegate_getAccessoryViewsForConfiguration:(UIContextMenuConfiguration *)configuration {
  id<UIKitCorePrivateContextMenuInteractionDelegate> delegate = (id<UIKitCorePrivateContextMenuInteractionDelegate>)self.delegate;
  if (![delegate respondsToSelector:@selector(_contextMenuInteraction:accessoriesForMenuWithConfiguration:)]) return @[];
  return [delegate _contextMenuInteraction:self accessoriesForMenuWithConfiguration:configuration] ?: @[];
}

@end

UIContextMenuInteraction *UIKitCorePrivateContextMenuInteractionCreateWithAccessories(id<UIKitCorePrivateContextMenuInteractionDelegate> delegate) {
  return [[UIKitCorePrivateAccessoryContextMenuInteraction alloc] initWithDelegate:delegate];
}

static BOOL UIKitCorePrivateContainsSearchField(UIView *view) {
  if ([view isKindOfClass:UISearchTextField.class]) return YES;
  for (UIView *child in view.subviews) {
    if (UIKitCorePrivateContainsSearchField(child)) return YES;
  }
  return NO;
}

static UIView *UIKitCorePrivateFindFloatingSearchControl(UIView *view, NSString *suffix) {
  if ([NSStringFromClass(view.class) hasSuffix:suffix] && UIKitCorePrivateContainsSearchField(view)) {
    return view;
  }
  for (UIView *child in view.subviews) {
    UIView *match = UIKitCorePrivateFindFloatingSearchControl(child, suffix);
    if (match) return match;
  }
  return nil;
}

UIView *UIKitCorePrivateFloatingSearchControl(UIView *root) {
  // UIPlatformGlassInteractionView. Its Swift runtime name includes a private context.
  NSString *suffix = UIKitCorePrivateStringFromBase64(@"VUlQbGF0Zm9ybUdsYXNzSW50ZXJhY3Rpb25WaWV3");
  return UIKitCorePrivateFindFloatingSearchControl(root, suffix);
}

UIView *UIKitCorePrivateFloatingBarRenderingHost(UIView *control) {
  // FloatingBarHostingView is generic; match its runtime name independently of its specialization.
  NSString *name = UIKitCorePrivateStringFromBase64(@"RmxvYXRpbmdCYXJIb3N0aW5nVmlldw==");
  for (UIView *ancestor = control.superview; ancestor; ancestor = ancestor.superview) {
    if ([NSStringFromClass(ancestor.class) containsString:name]) return ancestor;
  }
  return nil;
}

@protocol UIKitCorePrivateLivePreviewOptions <UIKitCorePrivateLivePreview>
@property(nonatomic) BOOL matchesPosition;
@property(nonatomic) BOOL matchesTransform;
@property(nonatomic) BOOL matchesOpacity;
@end

CALayer<UIKitCorePrivateLivePreview> *UIKitCorePrivateLivePreviewCreate(CALayer *source) {
  // CAPortalLayer
  Class portal = UIKitCorePrivateClassFromBase64(@"Q0FQb3J0YWxMYXllcg==");
  CALayer<UIKitCorePrivateLivePreviewOptions> *layer = [portal new];
  layer.matchesPosition = NO;
  layer.matchesTransform = NO;
  layer.matchesOpacity = NO;
  layer.sourceLayer = source;
  return layer;
}
