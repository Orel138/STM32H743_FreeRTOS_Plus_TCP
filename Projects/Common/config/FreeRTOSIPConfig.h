#ifndef FREERTOS_IP_CONFIG_H
#define FREERTOS_IP_CONFIG_H

/* Set to 1 to print out debug messages. If ipconfigHAS_DEBUG_PRINTF is set to
 * 1 then FreeRTOS_debug_printf should be defined to the function used to print
 * out the debugging messages. */
#define ipconfigHAS_DEBUG_PRINTF (ipconfigENABLE)
//extern void IP_SUPPORT_DebugPrintf( const char *pcFormatString, ... );
//#define FreeRTOS_debug_printf( X ) IP_SUPPORT_DebugPrintf X
#define FreeRTOS_debug_printf( X ) LogInfo ( X )

/* Set to 1 to print out non debugging messages, for example the output of the
 * FreeRTOS_netstat() command, and ping replies. If ipconfigHAS_PRINTF is set to 1
 * then FreeRTOS_printf should be set to the function used to print out the
 * messages. */
#define ipconfigHAS_PRINTF (ipconfigENABLE)
//extern void IP_SUPPORT_Printf( const char *pcFormatString, ... );
//#define FreeRTOS_printf( X ) IP_SUPPORT_Printf X
#define FreeRTOS_printf( X ) LogInfo ( X )

/* Define the byte order of the target MCU (the MCU FreeRTOS+TCP is executing
 * on). Valid options are pdFREERTOS_BIG_ENDIAN and pdFREERTOS_LITTLE_ENDIAN. */
#define ipconfigBYTE_ORDER (pdFREERTOS_LITTLE_ENDIAN)

/* STM32 hardware can perform checksum offloading */
#define ipconfigDRIVER_INCLUDED_TX_IP_CHECKSUM (ipconfigENABLE)
#define ipconfigDRIVER_INCLUDED_RX_IP_CHECKSUM (ipconfigENABLE)

#if 0 /* Hardware filtering is supported but doesn't appear to work correctly with the STM32H7. */

/* STM32 hardware supports packet filtering */
#define ipconfigETHERNET_DRIVER_FILTERS_PACKETS (ipconfigENABLE)

#endif

/* STM32 driver when using IPv4 and IPv6 has an unused variable, making the define below a nop */
#define ipconfigETHERNET_DRIVER_FILTERS_FRAME_TYPES (ipconfigDISABLE)

/* Supress warnings related to the settings above */
#define ipconfigPORT_SUPPRESS_WARNING (ipconfigENABLE)

/* STM32 hardware supports zero-copy */
#define ipconfigZERO_COPY_TX_DRIVER (ipconfigENABLE)
#define ipconfigZERO_COPY_RX_DRIVER (ipconfigENABLE)

/* Support linking of RX messages */
#define ipconfigUSE_LINKED_RX_MESSAGES (ipconfigENABLE)

/* Define task priority and stack size */
#define ipconfigIP_TASK_PRIORITY         (configMAX_PRIORITIES - 2U)
#define ipconfigIP_TASK_STACK_SIZE_WORDS (configMINIMAL_STACK_SIZE * 5U)

/** Support for network down event */
#define ipconfigSUPPORT_NETWORK_DOWN_EVENT (ipconfigENABLE)

/* Call network event hook when a network event occurs. */
//#define ipconfigUSE_NETWORK_EVENT_HOOK (ipconfigENABLE)

/* Support static IP addressing only */
#define ipconfigUSE_DHCP (ipconfigDISABLE)

/* Include support for FreeRTOS_inet_addr as well as FreeRTOS_indet_addr_quick() */
#define ipconfigINCLUDE_FULL_INET_ADDR (ipconfigENABLE)

/* ipconfigNUM_NETWORK_BUFFER_DESCRIPTORS defines the total number of network buffer that
 * are available to the IP stack. The total number of network buffers is limited
 * to ensure the total amount of RAM that can be consumed by the IP stack is capped
 * to a pre-determinable value. */
#define ipconfigNUM_NETWORK_BUFFER_DESCRIPTORS (64)

/* Do not use TCP use windowing mechanism, as we're on a local network we expect good reliability */
#define ipconfigUSE_TCP_WIN (ipconfigDISABLE)

/* Disable DNS support we'll be dealing with IPs only */
#define ipconfigUSE_DNS (ipconfigDISABLE)

/* If ipconfigSUPPORT_SELECT_FUNCTION is set to 1 then the FreeRTOS_select()
 * (and associated) API function is available. */
#define ipconfigSUPPORT_SELECT_FUNCTION (ipconfigENABLE)

/* Each TCP socket has a circular buffers for Rx and Tx, which have a fixed
 * maximum size.*/
#define ipconfigTCP_RX_BUFFER_LENGTH (1 * 1024)
#define ipconfigTCP_TX_BUFFER_LENGTH (1 * 1024)

/* Include support for TCP keep-alive messages. */
#define ipconfigTCP_KEEP_ALIVE          (ipconfigENABLE)
#define ipconfigTCP_KEEP_ALIVE_INTERVAL (20) /* in seconds */

/* Enable socket callbacks */
#define ipconfigUSE_CALLBACKS (ipconfigENABLE)

/* Blink LEDS on transmission and reception */
//#define iptraceNETWORK_INTERFACE_RECEIVE()    NETWORK_LEDS_HandleRx()
//#define iptraceNETWORK_INTERFACE_TRANSMIT()   NETWORK_LEDS_HandleTx()

/* Limit number of datagrams queued on UDP socket */
#define ipconfigUDP_MAX_RX_PACKETS (5U)

/* Allow stack to wait longer while allocating UDP buffers */
#define ipconfigUDP_MAX_SEND_BLOCK_TIME_TICKS (pdMS_TO_TICKS(100U))

#endif
