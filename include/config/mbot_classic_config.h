#ifndef CONFIG_MBOT_CLASSIC_CONFIG_H
#define CONFIG_MBOT_CLASSIC_CONFIG_H

// Hardware Parameters
#define GEAR_RATIO              78.0
#define ENCODER_RES             48.0  // Default encoder resolution.

// MBot Classic Parameters
#define DIFF_WHEEL_DIAMETER          0.0837
#define DIFF_WHEEL_RADIUS            0.04110  // was 0.04183: odometry over-counted distance 1.7% (tape test)
#define DIFF_BASE_RADIUS             0.0854   // scaled with wheel radius so heading calibration (spin test) is kept
#define MOT_R                        1   // Right motor slot
#define MOT_L                        0   // Left motor slot
#define MOT_UNUSED                   2   // Unused motor slot
#define MOT_LIDAR                    3   // M3 SERVO motor slot for Lidar
#define NUM_MOT_SLOTS                3   // Total number of wheel motor slots

// Control tuning
#define PID_INTEGRAL_LIMIT           0.15f // Max duty the integral term can contribute in FF+PID mode

#endif  /* CONFIG_MBOT_CLASSIC_CONFIG_H */
