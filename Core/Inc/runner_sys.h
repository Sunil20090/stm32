/*
 * runner_sys.h
 *
 *  Created on: May 19, 2026
 *      Author: ADMIN
 */

#ifndef INC_RUNNER_SYS_H_
#define INC_RUNNER_SYS_H_


#include "stdint.h"
#include "stm32f1xx_hal.h"

typedef enum{
	SYS_WRITE_PIN,
	SYS_READ_PIN,
	SYS_GPIO_OUTPUT_INIT
} SystemCallType;


#endif /* INC_RUNNER_SYS_H_ */
