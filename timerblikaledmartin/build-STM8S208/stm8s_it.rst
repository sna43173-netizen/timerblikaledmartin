                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ISO C Compiler 
                                      3 ; Version 4.4.0 #14620 (Linux)
                                      4 ;--------------------------------------------------------
                                      5 	.module stm8s_it
                                      6 	.optsdcc -mstm8
                                      7 	
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _TIM4_ClearFlag
                                     12 	.globl _TIM3_ClearFlag
                                     13 	.globl _GPIO_WriteReverse
                                     14 	.globl _GPIO_WriteHigh
                                     15 	.globl _ledpointer
                                     16 	.globl _TRAP_IRQHandler
                                     17 	.globl _TLI_IRQHandler
                                     18 	.globl _AWU_IRQHandler
                                     19 	.globl _CLK_IRQHandler
                                     20 	.globl _EXTI_PORTA_IRQHandler
                                     21 	.globl _EXTI_PORTB_IRQHandler
                                     22 	.globl _EXTI_PORTC_IRQHandler
                                     23 	.globl _EXTI_PORTD_IRQHandler
                                     24 	.globl _EXTI_PORTE_IRQHandler
                                     25 	.globl _CAN_RX_IRQHandler
                                     26 	.globl _CAN_TX_IRQHandler
                                     27 	.globl _SPI_IRQHandler
                                     28 	.globl _TIM1_UPD_OVF_TRG_BRK_IRQHandler
                                     29 	.globl _TIM1_CAP_COM_IRQHandler
                                     30 	.globl _TIM2_UPD_OVF_BRK_IRQHandler
                                     31 	.globl _TIM2_CAP_COM_IRQHandler
                                     32 	.globl _TIM3_UPD_OVF_BRK_IRQHandler
                                     33 	.globl _TIM3_CAP_COM_IRQHandler
                                     34 	.globl _UART1_TX_IRQHandler
                                     35 	.globl _UART1_RX_IRQHandler
                                     36 	.globl _I2C_IRQHandler
                                     37 	.globl _UART3_TX_IRQHandler
                                     38 	.globl _UART3_RX_IRQHandler
                                     39 	.globl _ADC2_IRQHandler
                                     40 	.globl _TIM4_UPD_OVF_IRQHandler
                                     41 	.globl _EEPROM_EEC_IRQHandler
                                     42 ;--------------------------------------------------------
                                     43 ; ram data
                                     44 ;--------------------------------------------------------
                                     45 	.area DATA
      000001                         46 _ledpointer::
      000001                         47 	.ds 1
                                     48 ;--------------------------------------------------------
                                     49 ; ram data
                                     50 ;--------------------------------------------------------
                                     51 	.area INITIALIZED
                                     52 ;--------------------------------------------------------
                                     53 ; absolute external ram data
                                     54 ;--------------------------------------------------------
                                     55 	.area DABS (ABS)
                                     56 
                                     57 ; default segment ordering for linker
                                     58 	.area HOME
                                     59 	.area GSINIT
                                     60 	.area GSFINAL
                                     61 	.area CONST
                                     62 	.area INITIALIZER
                                     63 	.area CODE
                                     64 
                                     65 ;--------------------------------------------------------
                                     66 ; global & static initialisations
                                     67 ;--------------------------------------------------------
                                     68 	.area HOME
                                     69 	.area GSINIT
                                     70 	.area GSFINAL
                                     71 	.area GSINIT
                                     72 ;--------------------------------------------------------
                                     73 ; Home
                                     74 ;--------------------------------------------------------
                                     75 	.area HOME
                                     76 	.area HOME
                                     77 ;--------------------------------------------------------
                                     78 ; code
                                     79 ;--------------------------------------------------------
                                     80 	.area CODE
                                     81 ;	src/stm8s_it.c: 69: INTERRUPT_HANDLER_TRAP(TRAP_IRQHandler)
                                     82 ; genLabel
                                     83 ;	-----------------------------------------
                                     84 ;	 function TRAP_IRQHandler
                                     85 ;	-----------------------------------------
                                     86 ;	Register assignment is optimal.
                                     87 ;	Stack space usage: 0 bytes.
      00825F                         88 _TRAP_IRQHandler:
                                     89 ;	src/stm8s_it.c: 74: }
                                     90 ; genLabel
      00825F                         91 00101$:
                                     92 ; genEndFunction
      00825F 80               [11]   93 	iret
                                     94 ;	src/stm8s_it.c: 80: INTERRUPT_HANDLER(TLI_IRQHandler, 0)
                                     95 ; genLabel
                                     96 ;	-----------------------------------------
                                     97 ;	 function TLI_IRQHandler
                                     98 ;	-----------------------------------------
                                     99 ;	Register assignment is optimal.
                                    100 ;	Stack space usage: 0 bytes.
      008260                        101 _TLI_IRQHandler:
                                    102 ;	src/stm8s_it.c: 85: }
                                    103 ; genLabel
      008260                        104 00101$:
                                    105 ; genEndFunction
      008260 80               [11]  106 	iret
                                    107 ;	src/stm8s_it.c: 92: INTERRUPT_HANDLER(AWU_IRQHandler, 1)
                                    108 ; genLabel
                                    109 ;	-----------------------------------------
                                    110 ;	 function AWU_IRQHandler
                                    111 ;	-----------------------------------------
                                    112 ;	Register assignment is optimal.
                                    113 ;	Stack space usage: 0 bytes.
      008261                        114 _AWU_IRQHandler:
                                    115 ;	src/stm8s_it.c: 97: }
                                    116 ; genLabel
      008261                        117 00101$:
                                    118 ; genEndFunction
      008261 80               [11]  119 	iret
                                    120 ;	src/stm8s_it.c: 104: INTERRUPT_HANDLER(CLK_IRQHandler, 2)
                                    121 ; genLabel
                                    122 ;	-----------------------------------------
                                    123 ;	 function CLK_IRQHandler
                                    124 ;	-----------------------------------------
                                    125 ;	Register assignment is optimal.
                                    126 ;	Stack space usage: 0 bytes.
      008262                        127 _CLK_IRQHandler:
                                    128 ;	src/stm8s_it.c: 109: }
                                    129 ; genLabel
      008262                        130 00101$:
                                    131 ; genEndFunction
      008262 80               [11]  132 	iret
                                    133 ;	src/stm8s_it.c: 116: INTERRUPT_HANDLER(EXTI_PORTA_IRQHandler, 3)
                                    134 ; genLabel
                                    135 ;	-----------------------------------------
                                    136 ;	 function EXTI_PORTA_IRQHandler
                                    137 ;	-----------------------------------------
                                    138 ;	Register assignment is optimal.
                                    139 ;	Stack space usage: 0 bytes.
      008263                        140 _EXTI_PORTA_IRQHandler:
                                    141 ;	src/stm8s_it.c: 121: }
                                    142 ; genLabel
      008263                        143 00101$:
                                    144 ; genEndFunction
      008263 80               [11]  145 	iret
                                    146 ;	src/stm8s_it.c: 128: INTERRUPT_HANDLER(EXTI_PORTB_IRQHandler, 4)
                                    147 ; genLabel
                                    148 ;	-----------------------------------------
                                    149 ;	 function EXTI_PORTB_IRQHandler
                                    150 ;	-----------------------------------------
                                    151 ;	Register assignment is optimal.
                                    152 ;	Stack space usage: 0 bytes.
      008264                        153 _EXTI_PORTB_IRQHandler:
                                    154 ;	src/stm8s_it.c: 133: }
                                    155 ; genLabel
      008264                        156 00101$:
                                    157 ; genEndFunction
      008264 80               [11]  158 	iret
                                    159 ;	src/stm8s_it.c: 140: INTERRUPT_HANDLER(EXTI_PORTC_IRQHandler, 5)
                                    160 ; genLabel
                                    161 ;	-----------------------------------------
                                    162 ;	 function EXTI_PORTC_IRQHandler
                                    163 ;	-----------------------------------------
                                    164 ;	Register assignment is optimal.
                                    165 ;	Stack space usage: 0 bytes.
      008265                        166 _EXTI_PORTC_IRQHandler:
                                    167 ;	src/stm8s_it.c: 145: }
                                    168 ; genLabel
      008265                        169 00101$:
                                    170 ; genEndFunction
      008265 80               [11]  171 	iret
                                    172 ;	src/stm8s_it.c: 152: INTERRUPT_HANDLER(EXTI_PORTD_IRQHandler, 6)
                                    173 ; genLabel
                                    174 ;	-----------------------------------------
                                    175 ;	 function EXTI_PORTD_IRQHandler
                                    176 ;	-----------------------------------------
                                    177 ;	Register assignment is optimal.
                                    178 ;	Stack space usage: 0 bytes.
      008266                        179 _EXTI_PORTD_IRQHandler:
                                    180 ;	src/stm8s_it.c: 157: }
                                    181 ; genLabel
      008266                        182 00101$:
                                    183 ; genEndFunction
      008266 80               [11]  184 	iret
                                    185 ;	src/stm8s_it.c: 164: INTERRUPT_HANDLER(EXTI_PORTE_IRQHandler, 7)
                                    186 ; genLabel
                                    187 ;	-----------------------------------------
                                    188 ;	 function EXTI_PORTE_IRQHandler
                                    189 ;	-----------------------------------------
                                    190 ;	Register assignment is optimal.
                                    191 ;	Stack space usage: 0 bytes.
      008267                        192 _EXTI_PORTE_IRQHandler:
                                    193 ;	src/stm8s_it.c: 169: }
                                    194 ; genLabel
      008267                        195 00101$:
                                    196 ; genEndFunction
      008267 80               [11]  197 	iret
                                    198 ;	src/stm8s_it.c: 190: INTERRUPT_HANDLER(CAN_RX_IRQHandler, 8)
                                    199 ; genLabel
                                    200 ;	-----------------------------------------
                                    201 ;	 function CAN_RX_IRQHandler
                                    202 ;	-----------------------------------------
                                    203 ;	Register assignment is optimal.
                                    204 ;	Stack space usage: 0 bytes.
      008268                        205 _CAN_RX_IRQHandler:
                                    206 ;	src/stm8s_it.c: 195: }
                                    207 ; genLabel
      008268                        208 00101$:
                                    209 ; genEndFunction
      008268 80               [11]  210 	iret
                                    211 ;	src/stm8s_it.c: 202: INTERRUPT_HANDLER(CAN_TX_IRQHandler, 9)
                                    212 ; genLabel
                                    213 ;	-----------------------------------------
                                    214 ;	 function CAN_TX_IRQHandler
                                    215 ;	-----------------------------------------
                                    216 ;	Register assignment is optimal.
                                    217 ;	Stack space usage: 0 bytes.
      008269                        218 _CAN_TX_IRQHandler:
                                    219 ;	src/stm8s_it.c: 207: }
                                    220 ; genLabel
      008269                        221 00101$:
                                    222 ; genEndFunction
      008269 80               [11]  223 	iret
                                    224 ;	src/stm8s_it.c: 215: INTERRUPT_HANDLER(SPI_IRQHandler, 10)
                                    225 ; genLabel
                                    226 ;	-----------------------------------------
                                    227 ;	 function SPI_IRQHandler
                                    228 ;	-----------------------------------------
                                    229 ;	Register assignment is optimal.
                                    230 ;	Stack space usage: 0 bytes.
      00826A                        231 _SPI_IRQHandler:
                                    232 ;	src/stm8s_it.c: 220: }
                                    233 ; genLabel
      00826A                        234 00101$:
                                    235 ; genEndFunction
      00826A 80               [11]  236 	iret
                                    237 ;	src/stm8s_it.c: 227: INTERRUPT_HANDLER(TIM1_UPD_OVF_TRG_BRK_IRQHandler, 11)
                                    238 ; genLabel
                                    239 ;	-----------------------------------------
                                    240 ;	 function TIM1_UPD_OVF_TRG_BRK_IRQHandler
                                    241 ;	-----------------------------------------
                                    242 ;	Register assignment is optimal.
                                    243 ;	Stack space usage: 0 bytes.
      00826B                        244 _TIM1_UPD_OVF_TRG_BRK_IRQHandler:
                                    245 ;	src/stm8s_it.c: 232: }
                                    246 ; genLabel
      00826B                        247 00101$:
                                    248 ; genEndFunction
      00826B 80               [11]  249 	iret
                                    250 ;	src/stm8s_it.c: 239: INTERRUPT_HANDLER(TIM1_CAP_COM_IRQHandler, 12)
                                    251 ; genLabel
                                    252 ;	-----------------------------------------
                                    253 ;	 function TIM1_CAP_COM_IRQHandler
                                    254 ;	-----------------------------------------
                                    255 ;	Register assignment is optimal.
                                    256 ;	Stack space usage: 0 bytes.
      00826C                        257 _TIM1_CAP_COM_IRQHandler:
                                    258 ;	src/stm8s_it.c: 244: }
                                    259 ; genLabel
      00826C                        260 00101$:
                                    261 ; genEndFunction
      00826C 80               [11]  262 	iret
                                    263 ;	src/stm8s_it.c: 276: INTERRUPT_HANDLER(TIM2_UPD_OVF_BRK_IRQHandler, 13)
                                    264 ; genLabel
                                    265 ;	-----------------------------------------
                                    266 ;	 function TIM2_UPD_OVF_BRK_IRQHandler
                                    267 ;	-----------------------------------------
                                    268 ;	Register assignment is optimal.
                                    269 ;	Stack space usage: 0 bytes.
      00826D                        270 _TIM2_UPD_OVF_BRK_IRQHandler:
                                    271 ;	src/stm8s_it.c: 281: }
                                    272 ; genLabel
      00826D                        273 00101$:
                                    274 ; genEndFunction
      00826D 80               [11]  275 	iret
                                    276 ;	src/stm8s_it.c: 288: INTERRUPT_HANDLER(TIM2_CAP_COM_IRQHandler, 14)
                                    277 ; genLabel
                                    278 ;	-----------------------------------------
                                    279 ;	 function TIM2_CAP_COM_IRQHandler
                                    280 ;	-----------------------------------------
                                    281 ;	Register assignment is optimal.
                                    282 ;	Stack space usage: 0 bytes.
      00826E                        283 _TIM2_CAP_COM_IRQHandler:
                                    284 ;	src/stm8s_it.c: 293: }
                                    285 ; genLabel
      00826E                        286 00101$:
                                    287 ; genEndFunction
      00826E 80               [11]  288 	iret
                                    289 ;	src/stm8s_it.c: 303: INTERRUPT_HANDLER(TIM3_UPD_OVF_BRK_IRQHandler, 15)
                                    290 ; genLabel
                                    291 ;	-----------------------------------------
                                    292 ;	 function TIM3_UPD_OVF_BRK_IRQHandler
                                    293 ;	-----------------------------------------
                                    294 ;	Register assignment is optimal.
                                    295 ;	Stack space usage: 0 bytes.
      00826F                        296 _TIM3_UPD_OVF_BRK_IRQHandler:
                                    297 ;	Reset bit 6 of reg CC. Hardware bug workaround.
      00826F 62               [ 2]  298 	div	x, a
                                    299 ;	src/stm8s_it.c: 305: TIM3_ClearFlag(TIM3_FLAG_UPDATE);
                                    300 ; genSend
      008270 5F               [ 1]  301 	clrw	x
      008271 5C               [ 1]  302 	incw	x
                                    303 ; genCall
      008272 CD 85 84         [ 4]  304 	call	_TIM3_ClearFlag
                                    305 ;	src/stm8s_it.c: 306: if (ledpointer ==0){
                                    306 ; genIfx
      008275 72 5D 00 01      [ 1]  307 	tnz	_ledpointer+0
      008279 27 03            [ 1]  308 	jreq	00130$
      00827B CC 82 8E         [ 2]  309 	jp	00102$
      00827E                        310 00130$:
                                    311 ;	src/stm8s_it.c: 307: REVERSE(SB_LED1);
                                    312 ; genSend
      00827E A6 80            [ 1]  313 	ld	a, #0x80
                                    314 ; genSend
      008280 AE 50 05         [ 2]  315 	ldw	x, #0x5005
                                    316 ; genCall
      008283 CD 83 B8         [ 4]  317 	call	_GPIO_WriteReverse
                                    318 ;	src/stm8s_it.c: 308: HIGH(SB_LED3);
                                    319 ; genSend
      008286 A6 20            [ 1]  320 	ld	a, #0x20
                                    321 ; genSend
      008288 AE 50 05         [ 2]  322 	ldw	x, #0x5005
                                    323 ; genCall
      00828B CD 85 63         [ 4]  324 	call	_GPIO_WriteHigh
                                    325 ; genLabel
      00828E                        326 00102$:
                                    327 ;	src/stm8s_it.c: 310: if (ledpointer ==1){
                                    328 ; genCmpEQorNE
      00828E C6 00 01         [ 1]  329 	ld	a, _ledpointer+0
      008291 4A               [ 1]  330 	dec	a
      008292 26 03            [ 1]  331 	jrne	00132$
      008294 CC 82 9A         [ 2]  332 	jp	00133$
      008297                        333 00132$:
      008297 CC 82 AA         [ 2]  334 	jp	00104$
      00829A                        335 00133$:
                                    336 ; skipping generated iCode
                                    337 ;	src/stm8s_it.c: 311: REVERSE(SB_LED2);
                                    338 ; genSend
      00829A A6 40            [ 1]  339 	ld	a, #0x40
                                    340 ; genSend
      00829C AE 50 05         [ 2]  341 	ldw	x, #0x5005
                                    342 ; genCall
      00829F CD 83 B8         [ 4]  343 	call	_GPIO_WriteReverse
                                    344 ;	src/stm8s_it.c: 312: HIGH(SB_LED1);
                                    345 ; genSend
      0082A2 A6 80            [ 1]  346 	ld	a, #0x80
                                    347 ; genSend
      0082A4 AE 50 05         [ 2]  348 	ldw	x, #0x5005
                                    349 ; genCall
      0082A7 CD 85 63         [ 4]  350 	call	_GPIO_WriteHigh
                                    351 ; genLabel
      0082AA                        352 00104$:
                                    353 ;	src/stm8s_it.c: 314: if (ledpointer ==2){
                                    354 ; genCmpEQorNE
      0082AA C6 00 01         [ 1]  355 	ld	a, _ledpointer+0
      0082AD A1 02            [ 1]  356 	cp	a, #0x02
      0082AF 26 03            [ 1]  357 	jrne	00135$
      0082B1 CC 82 B7         [ 2]  358 	jp	00136$
      0082B4                        359 00135$:
      0082B4 CC 82 C7         [ 2]  360 	jp	00107$
      0082B7                        361 00136$:
                                    362 ; skipping generated iCode
                                    363 ;	src/stm8s_it.c: 315: REVERSE(SB_LED3);
                                    364 ; genSend
      0082B7 A6 20            [ 1]  365 	ld	a, #0x20
                                    366 ; genSend
      0082B9 AE 50 05         [ 2]  367 	ldw	x, #0x5005
                                    368 ; genCall
      0082BC CD 83 B8         [ 4]  369 	call	_GPIO_WriteReverse
                                    370 ;	src/stm8s_it.c: 316: HIGH(SB_LED2);
                                    371 ; genSend
      0082BF A6 40            [ 1]  372 	ld	a, #0x40
                                    373 ; genSend
      0082C1 AE 50 05         [ 2]  374 	ldw	x, #0x5005
                                    375 ; genCall
      0082C4 CD 85 63         [ 4]  376 	call	_GPIO_WriteHigh
                                    377 ; genLabel
      0082C7                        378 00107$:
                                    379 ;	src/stm8s_it.c: 318: }
                                    380 ; genEndFunction
      0082C7 80               [11]  381 	iret
                                    382 ;	src/stm8s_it.c: 325: INTERRUPT_HANDLER(TIM3_CAP_COM_IRQHandler, 16)
                                    383 ; genLabel
                                    384 ;	-----------------------------------------
                                    385 ;	 function TIM3_CAP_COM_IRQHandler
                                    386 ;	-----------------------------------------
                                    387 ;	Register assignment is optimal.
                                    388 ;	Stack space usage: 0 bytes.
      0082C8                        389 _TIM3_CAP_COM_IRQHandler:
                                    390 ;	src/stm8s_it.c: 330: }
                                    391 ; genLabel
      0082C8                        392 00101$:
                                    393 ; genEndFunction
      0082C8 80               [11]  394 	iret
                                    395 ;	src/stm8s_it.c: 340: INTERRUPT_HANDLER(UART1_TX_IRQHandler, 17)
                                    396 ; genLabel
                                    397 ;	-----------------------------------------
                                    398 ;	 function UART1_TX_IRQHandler
                                    399 ;	-----------------------------------------
                                    400 ;	Register assignment is optimal.
                                    401 ;	Stack space usage: 0 bytes.
      0082C9                        402 _UART1_TX_IRQHandler:
                                    403 ;	src/stm8s_it.c: 345: }
                                    404 ; genLabel
      0082C9                        405 00101$:
                                    406 ; genEndFunction
      0082C9 80               [11]  407 	iret
                                    408 ;	src/stm8s_it.c: 352: INTERRUPT_HANDLER(UART1_RX_IRQHandler, 18)
                                    409 ; genLabel
                                    410 ;	-----------------------------------------
                                    411 ;	 function UART1_RX_IRQHandler
                                    412 ;	-----------------------------------------
                                    413 ;	Register assignment is optimal.
                                    414 ;	Stack space usage: 0 bytes.
      0082CA                        415 _UART1_RX_IRQHandler:
                                    416 ;	src/stm8s_it.c: 357: }
                                    417 ; genLabel
      0082CA                        418 00101$:
                                    419 ; genEndFunction
      0082CA 80               [11]  420 	iret
                                    421 ;	src/stm8s_it.c: 365: INTERRUPT_HANDLER(I2C_IRQHandler, 19)
                                    422 ; genLabel
                                    423 ;	-----------------------------------------
                                    424 ;	 function I2C_IRQHandler
                                    425 ;	-----------------------------------------
                                    426 ;	Register assignment is optimal.
                                    427 ;	Stack space usage: 0 bytes.
      0082CB                        428 _I2C_IRQHandler:
                                    429 ;	src/stm8s_it.c: 370: }
                                    430 ; genLabel
      0082CB                        431 00101$:
                                    432 ; genEndFunction
      0082CB 80               [11]  433 	iret
                                    434 ;	src/stm8s_it.c: 404: INTERRUPT_HANDLER(UART3_TX_IRQHandler, 20)
                                    435 ; genLabel
                                    436 ;	-----------------------------------------
                                    437 ;	 function UART3_TX_IRQHandler
                                    438 ;	-----------------------------------------
                                    439 ;	Register assignment is optimal.
                                    440 ;	Stack space usage: 0 bytes.
      0082CC                        441 _UART3_TX_IRQHandler:
                                    442 ;	src/stm8s_it.c: 409: }
                                    443 ; genLabel
      0082CC                        444 00101$:
                                    445 ; genEndFunction
      0082CC 80               [11]  446 	iret
                                    447 ;	src/stm8s_it.c: 416: INTERRUPT_HANDLER(UART3_RX_IRQHandler, 21)
                                    448 ; genLabel
                                    449 ;	-----------------------------------------
                                    450 ;	 function UART3_RX_IRQHandler
                                    451 ;	-----------------------------------------
                                    452 ;	Register assignment is optimal.
                                    453 ;	Stack space usage: 0 bytes.
      0082CD                        454 _UART3_RX_IRQHandler:
                                    455 ;	src/stm8s_it.c: 421: }
                                    456 ; genLabel
      0082CD                        457 00101$:
                                    458 ; genEndFunction
      0082CD 80               [11]  459 	iret
                                    460 ;	src/stm8s_it.c: 430: INTERRUPT_HANDLER(ADC2_IRQHandler, 22)
                                    461 ; genLabel
                                    462 ;	-----------------------------------------
                                    463 ;	 function ADC2_IRQHandler
                                    464 ;	-----------------------------------------
                                    465 ;	Register assignment is optimal.
                                    466 ;	Stack space usage: 0 bytes.
      0082CE                        467 _ADC2_IRQHandler:
                                    468 ;	src/stm8s_it.c: 436: return;
                                    469 ; genReturn
                                    470 ; genLabel
      0082CE                        471 00101$:
                                    472 ;	src/stm8s_it.c: 438: }
                                    473 ; genEndFunction
      0082CE 80               [11]  474 	iret
                                    475 ;	src/stm8s_it.c: 487: INTERRUPT_HANDLER(TIM4_UPD_OVF_IRQHandler, 23)
                                    476 ; genLabel
                                    477 ;	-----------------------------------------
                                    478 ;	 function TIM4_UPD_OVF_IRQHandler
                                    479 ;	-----------------------------------------
                                    480 ;	Register assignment might be sub-optimal.
                                    481 ;	Stack space usage: 0 bytes.
      0082CF                        482 _TIM4_UPD_OVF_IRQHandler:
                                    483 ;	Reset bit 6 of reg CC. Hardware bug workaround.
      0082CF 62               [ 2]  484 	div	x, a
                                    485 ;	src/stm8s_it.c: 489: TIM4_ClearFlag(TIM4_FLAG_UPDATE);
                                    486 ; genSend
      0082D0 A6 01            [ 1]  487 	ld	a, #0x01
                                    488 ; genCall
      0082D2 CD 86 0B         [ 4]  489 	call	_TIM4_ClearFlag
                                    490 ;	src/stm8s_it.c: 490: miliseconds++;
                                    491 ; genAssign
      0082D5 CE 00 04         [ 2]  492 	ldw	x, _miliseconds+2
      0082D8 90 CE 00 02      [ 2]  493 	ldw	y, _miliseconds+0
                                    494 ; genPlus
      0082DC 5C               [ 1]  495 	incw	x
      0082DD 26 02            [ 1]  496 	jrne	00103$
      0082DF 90 5C            [ 1]  497 	incw	y
      0082E1                        498 00103$:
                                    499 ; genAssign
      0082E1 CF 00 04         [ 2]  500 	ldw	_miliseconds+2, x
      0082E4 90 CF 00 02      [ 2]  501 	ldw	_miliseconds+0, y
                                    502 ; genLabel
      0082E8                        503 00101$:
                                    504 ;	src/stm8s_it.c: 491: }
                                    505 ; genEndFunction
      0082E8 80               [11]  506 	iret
                                    507 ;	src/stm8s_it.c: 499: INTERRUPT_HANDLER(EEPROM_EEC_IRQHandler, 24)
                                    508 ; genLabel
                                    509 ;	-----------------------------------------
                                    510 ;	 function EEPROM_EEC_IRQHandler
                                    511 ;	-----------------------------------------
                                    512 ;	Register assignment is optimal.
                                    513 ;	Stack space usage: 0 bytes.
      0082E9                        514 _EEPROM_EEC_IRQHandler:
                                    515 ;	src/stm8s_it.c: 504: }
                                    516 ; genLabel
      0082E9                        517 00101$:
                                    518 ; genEndFunction
      0082E9 80               [11]  519 	iret
                                    520 	.area CODE
                                    521 	.area CONST
                                    522 	.area INITIALIZER
                                    523 	.area CABS (ABS)
