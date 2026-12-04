//
//  FLNInitConfig.h
//  FLNAdSDK
//
//  Created by fan on 2026/3/9.
//

#import <Foundation/Foundation.h>
@interface FLNInitConfig : NSObject

@property (nonatomic,strong) NSString *appId;
@property (nonatomic,strong) NSString *userId;

/// 个性化开关。0 开（默认）；1 关。
@property (nonatomic, assign) NSInteger personalizedEnable;
/// 传感器开关。0 开（默认）；1 关。
@property (nonatomic, assign) NSInteger sensorEnable;

@end
