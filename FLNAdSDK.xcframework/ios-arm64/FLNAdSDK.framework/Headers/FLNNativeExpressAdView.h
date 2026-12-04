//
//  FLNNativeExpressAdView.h
//  FLNExpressNative
//
//  Created by lee on 2025/12/15.
//

#import <UIKit/UIKit.h>
#import "FLNAdProtocol.h"

NS_ASSUME_NONNULL_BEGIN

/**
 * 原生模板广告视图
 */
@interface FLNNativeExpressAdView : UIView <FLNAdProtocol>

/// 用来弹出落地页的 ViewController，一般为当前页面。
@property (nonatomic, weak, nullable) UIViewController *viewController;

/// 本条模板广告是否仍可展示（未曝光且缓存未过期）。
- (BOOL)isReady;

- (float)eCPM;

@end


NS_ASSUME_NONNULL_END
