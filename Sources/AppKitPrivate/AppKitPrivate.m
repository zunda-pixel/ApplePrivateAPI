#import "AppKitPrivate.h"

#if TARGET_OS_OSX

// The name of a non-public class is kept out of the binary the same way as in UIKitCorePrivate: a class is looked
// up at runtime by a name that is written in Base64, and the comment next to each Base64 string gives the name.

static Class _Nullable AppKitPrivateClassFromBase64(NSString *base64Name) {
  NSData *data = [[NSData alloc] initWithBase64EncodedString:base64Name options:0];
  return NSClassFromString([[NSString alloc] initWithData:data encoding:NSUTF8StringEncoding]);
}

Class _Nullable AppKitPrivateToolbarViewClass(void) {
  // NSToolbarView
  return AppKitPrivateClassFromBase64(@"TlNUb29sYmFyVmlldw==");
}

Class _Nullable AppKitPrivateTabBarClass(void) {
  // NSTabBar
  return AppKitPrivateClassFromBase64(@"TlNUYWJCYXI=");
}

Class _Nullable AppKitPrivateTabBarTrackInversionViewClass(void) {
  // NSTabBarTrackInversionView
  return AppKitPrivateClassFromBase64(@"TlNUYWJCYXJUcmFja0ludmVyc2lvblZpZXc=");
}

Class _Nullable AppKitPrivateTabBarItemClass(void) {
  // NSTabBarItem
  return AppKitPrivateClassFromBase64(@"TlNUYWJCYXJJdGVt");
}

#endif
