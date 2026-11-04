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
 * 用于展示原生模板广告；竞价 sendWin / sendLoss 挂在本视图上（对齐广点通 GDTNativeExpressAdView）。
 */
@interface FLNNativeExpressAdView : UIView <FLNAdProtocol>


- (float)eCPM;

@end


NS_ASSUME_NONNULL_END
