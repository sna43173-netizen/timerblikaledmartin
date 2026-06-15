                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ISO C Compiler 
                                      3 ; Version 4.4.0 #14620 (Linux)
                                      4 ;--------------------------------------------------------
                                      5 	.module main
                                      6 	.optsdcc -mstm8
                                      7 	
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _main
                                     12 	.globl _milis
                                     13 	.globl _init_milis
                                     14 	.globl _TIM3_ITConfig
                                     15 	.globl _TIM3_Cmd
                                     16 	.globl _TIM3_TimeBaseInit
                                     17 	.globl _GPIO_ReadInputPin
                                     18 	.globl _GPIO_Init
                                     19 	.globl _CLK_HSIPrescalerConfig
                                     20 	.globl _init
                                     21 ;--------------------------------------------------------
                                     22 ; ram data
                                     23 ;--------------------------------------------------------
                                     24 	.area DATA
                                     25 ;--------------------------------------------------------
                                     26 ; ram data
                                     27 ;--------------------------------------------------------
                                     28 	.area INITIALIZED
                                     29 ;--------------------------------------------------------
                                     30 ; Stack segment in internal ram
                                     31 ;--------------------------------------------------------
                                     32 	.area SSEG
      008610                         33 __start__stack:
      008610                         34 	.ds	1
                                     35 
                                     36 ;--------------------------------------------------------
                                     37 ; absolute external ram data
                                     38 ;--------------------------------------------------------
                                     39 	.area DABS (ABS)
                                     40 
                                     41 ; default segment ordering for linker
                                     42 	.area HOME
                                     43 	.area GSINIT
                                     44 	.area GSFINAL
                                     45 	.area CONST
                                     46 	.area INITIALIZER
                                     47 	.area CODE
                                     48 
                                     49 ;--------------------------------------------------------
                                     50 ; interrupt vector
                                     51 ;--------------------------------------------------------
                                     52 	.area HOME
      008000                         53 __interrupt_vect:
      008000 82 00 80 6F             54 	int s_GSINIT ; reset
      008004 82 00 82 5F             55 	int _TRAP_IRQHandler ; trap
      008008 82 00 82 60             56 	int _TLI_IRQHandler ; int0
      00800C 82 00 82 61             57 	int _AWU_IRQHandler ; int1
      008010 82 00 82 62             58 	int _CLK_IRQHandler ; int2
      008014 82 00 82 63             59 	int _EXTI_PORTA_IRQHandler ; int3
      008018 82 00 82 64             60 	int _EXTI_PORTB_IRQHandler ; int4
      00801C 82 00 82 65             61 	int _EXTI_PORTC_IRQHandler ; int5
      008020 82 00 82 66             62 	int _EXTI_PORTD_IRQHandler ; int6
      008024 82 00 82 67             63 	int _EXTI_PORTE_IRQHandler ; int7
      008028 82 00 82 68             64 	int _CAN_RX_IRQHandler ; int8
      00802C 82 00 82 69             65 	int _CAN_TX_IRQHandler ; int9
      008030 82 00 82 6A             66 	int _SPI_IRQHandler ; int10
      008034 82 00 82 6B             67 	int _TIM1_UPD_OVF_TRG_BRK_IRQHandler ; int11
      008038 82 00 82 6C             68 	int _TIM1_CAP_COM_IRQHandler ; int12
      00803C 82 00 82 6D             69 	int _TIM2_UPD_OVF_BRK_IRQHandler ; int13
      008040 82 00 82 6E             70 	int _TIM2_CAP_COM_IRQHandler ; int14
      008044 82 00 82 6F             71 	int _TIM3_UPD_OVF_BRK_IRQHandler ; int15
      008048 82 00 82 C8             72 	int _TIM3_CAP_COM_IRQHandler ; int16
      00804C 82 00 82 C9             73 	int _UART1_TX_IRQHandler ; int17
      008050 82 00 82 CA             74 	int _UART1_RX_IRQHandler ; int18
      008054 82 00 82 CB             75 	int _I2C_IRQHandler ; int19
      008058 82 00 82 CC             76 	int _UART3_TX_IRQHandler ; int20
      00805C 82 00 82 CD             77 	int _UART3_RX_IRQHandler ; int21
      008060 82 00 82 CE             78 	int _ADC2_IRQHandler ; int22
      008064 82 00 82 CF             79 	int _TIM4_UPD_OVF_IRQHandler ; int23
      008068 82 00 82 E9             80 	int _EEPROM_EEC_IRQHandler ; int24
                                     81 ;--------------------------------------------------------
                                     82 ; global & static initialisations
                                     83 ;--------------------------------------------------------
                                     84 	.area HOME
                                     85 	.area GSINIT
                                     86 	.area GSFINAL
                                     87 	.area GSINIT
      00806F CD 84 27         [ 4]   88 	call	___sdcc_external_startup
      008072 4D               [ 1]   89 	tnz	a
      008073 27 03            [ 1]   90 	jreq	__sdcc_init_data
      008075 CC 80 6C         [ 2]   91 	jp	__sdcc_program_startup
      008078                         92 __sdcc_init_data:
                                     93 ; stm8_genXINIT() start
      008078 AE 00 01         [ 2]   94 	ldw x, #l_DATA
      00807B 27 07            [ 1]   95 	jreq	00002$
      00807D                         96 00001$:
      00807D 72 4F 00 00      [ 1]   97 	clr (s_DATA - 1, x)
      008081 5A               [ 2]   98 	decw x
      008082 26 F9            [ 1]   99 	jrne	00001$
      008084                        100 00002$:
      008084 AE 00 04         [ 2]  101 	ldw	x, #l_INITIALIZER
      008087 27 09            [ 1]  102 	jreq	00004$
      008089                        103 00003$:
      008089 D6 80 94         [ 1]  104 	ld	a, (s_INITIALIZER - 1, x)
      00808C D7 00 01         [ 1]  105 	ld	(s_INITIALIZED - 1, x), a
      00808F 5A               [ 2]  106 	decw	x
      008090 26 F7            [ 1]  107 	jrne	00003$
      008092                        108 00004$:
                                    109 ; stm8_genXINIT() end
                                    110 	.area GSFINAL
      008092 CC 80 6C         [ 2]  111 	jp	__sdcc_program_startup
                                    112 ;--------------------------------------------------------
                                    113 ; Home
                                    114 ;--------------------------------------------------------
                                    115 	.area HOME
                                    116 	.area HOME
      00806C                        117 __sdcc_program_startup:
      00806C CC 81 A5         [ 2]  118 	jp	_main
                                    119 ;	return from main will return to caller
                                    120 ;--------------------------------------------------------
                                    121 ; code
                                    122 ;--------------------------------------------------------
                                    123 	.area CODE
                                    124 ;	src/main.c: 11: void init(void)
                                    125 ; genLabel
                                    126 ;	-----------------------------------------
                                    127 ;	 function init
                                    128 ;	-----------------------------------------
                                    129 ;	Register assignment is optimal.
                                    130 ;	Stack space usage: 0 bytes.
      008160                        131 _init:
                                    132 ;	src/main.c: 13: CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);      // taktovani MCU na 16MHz
                                    133 ; genSend
      008160 4F               [ 1]  134 	clr	a
                                    135 ; genCall
      008161 CD 84 61         [ 4]  136 	call	_CLK_HSIPrescalerConfig
                                    137 ;	src/main.c: 14: init_milis();
                                    138 ; genCall
      008164 CD 82 3E         [ 4]  139 	call	_init_milis
                                    140 ;	src/main.c: 17: GPIO_Init(SB_LED1_PORT, SB_LED1_PIN, GPIO_MODE_OUT_PP_HIGH_SLOW);
                                    141 ; genIPush
      008167 4B D0            [ 1]  142 	push	#0xd0
                                    143 ; genSend
      008169 A6 80            [ 1]  144 	ld	a, #0x80
                                    145 ; genSend
      00816B AE 50 05         [ 2]  146 	ldw	x, #0x5005
                                    147 ; genCall
      00816E CD 82 EA         [ 4]  148 	call	_GPIO_Init
                                    149 ;	src/main.c: 18: GPIO_Init(SB_LED2_PORT, SB_LED2_PIN, GPIO_MODE_OUT_PP_HIGH_SLOW);
                                    150 ; genIPush
      008171 4B D0            [ 1]  151 	push	#0xd0
                                    152 ; genSend
      008173 A6 40            [ 1]  153 	ld	a, #0x40
                                    154 ; genSend
      008175 AE 50 05         [ 2]  155 	ldw	x, #0x5005
                                    156 ; genCall
      008178 CD 82 EA         [ 4]  157 	call	_GPIO_Init
                                    158 ;	src/main.c: 19: GPIO_Init(SB_LED3_PORT, SB_LED3_PIN, GPIO_MODE_OUT_PP_HIGH_SLOW);
                                    159 ; genIPush
      00817B 4B D0            [ 1]  160 	push	#0xd0
                                    161 ; genSend
      00817D A6 20            [ 1]  162 	ld	a, #0x20
                                    163 ; genSend
      00817F AE 50 05         [ 2]  164 	ldw	x, #0x5005
                                    165 ; genCall
      008182 CD 82 EA         [ 4]  166 	call	_GPIO_Init
                                    167 ;	src/main.c: 20: GPIO_Init(SB_S1_PORT, SB_S1_PIN,GPIO_MODE_IN_PU_NO_IT);
                                    168 ; genIPush
      008185 4B 40            [ 1]  169 	push	#0x40
                                    170 ; genSend
      008187 A6 40            [ 1]  171 	ld	a, #0x40
                                    172 ; genSend
      008189 AE 50 0F         [ 2]  173 	ldw	x, #0x500f
                                    174 ; genCall
      00818C CD 82 EA         [ 4]  175 	call	_GPIO_Init
                                    176 ;	src/main.c: 22: TIM3_TimeBaseInit(TIM3_PRESCALER_128, 50000 - 1);
                                    177 ; genSend
      00818F AE C3 4F         [ 2]  178 	ldw	x, #0xc34f
                                    179 ; genSend
      008192 A6 07            [ 1]  180 	ld	a, #0x07
                                    181 ; genCall
      008194 CD 85 6C         [ 4]  182 	call	_TIM3_TimeBaseInit
                                    183 ;	src/main.c: 23: TIM3_Cmd(ENABLE);                   
                                    184 ; genSend
      008197 A6 01            [ 1]  185 	ld	a, #0x01
                                    186 ; genCall
      008199 CD 84 29         [ 4]  187 	call	_TIM3_Cmd
                                    188 ;	src/main.c: 24: TIM3_ITConfig(TIM3_IT_UPDATE, ENABLE);  
                                    189 ; genIPush
      00819C 4B 01            [ 1]  190 	push	#0x01
                                    191 ; genSend
      00819E A6 01            [ 1]  192 	ld	a, #0x01
                                    193 ; genCall
      0081A0 CD 83 74         [ 4]  194 	call	_TIM3_ITConfig
                                    195 ;	src/main.c: 25: enableInterrupts();                   
                                    196 ;	genInline
      0081A3 9A               [ 1]  197 	rim
                                    198 ; genLabel
      0081A4                        199 00101$:
                                    200 ;	src/main.c: 27: }
                                    201 ; genEndFunction
      0081A4 81               [ 4]  202 	ret
                                    203 ;	src/main.c: 30: int main(void)
                                    204 ; genLabel
                                    205 ;	-----------------------------------------
                                    206 ;	 function main
                                    207 ;	-----------------------------------------
                                    208 ;	Register assignment might be sub-optimal.
                                    209 ;	Stack space usage: 13 bytes.
      0081A5                        210 _main:
      0081A5 52 0D            [ 2]  211 	sub	sp, #13
                                    212 ;	src/main.c: 33: uint32_t time = 0;
                                    213 ; genAssign
      0081A7 5F               [ 1]  214 	clrw	x
      0081A8 1F 03            [ 2]  215 	ldw	(0x03, sp), x
      0081AA 1F 01            [ 2]  216 	ldw	(0x01, sp), x
                                    217 ;	src/main.c: 34: bool stav = 0;
                                    218 ; genAssign
      0081AC 0F 05            [ 1]  219 	clr	(0x05, sp)
                                    220 ;	src/main.c: 37: init();
                                    221 ; genCall
      0081AE CD 81 60         [ 4]  222 	call	_init
                                    223 ;	src/main.c: 39: while (1) {
                                    224 ; genLabel
      0081B1                        225 00109$:
                                    226 ;	src/main.c: 40: if (milis() - time > 50 ) {
                                    227 ; genCall
      0081B1 CD 82 1E         [ 4]  228 	call	_milis
      0081B4 1F 08            [ 2]  229 	ldw	(0x08, sp), x
      0081B6 17 06            [ 2]  230 	ldw	(0x06, sp), y
                                    231 ; genMinus
      0081B8 1E 08            [ 2]  232 	ldw	x, (0x08, sp)
      0081BA 72 F0 03         [ 2]  233 	subw	x, (0x03, sp)
      0081BD 1F 0C            [ 2]  234 	ldw	(0x0c, sp), x
      0081BF 7B 07            [ 1]  235 	ld	a, (0x07, sp)
      0081C1 12 02            [ 1]  236 	sbc	a, (0x02, sp)
      0081C3 6B 0B            [ 1]  237 	ld	(0x0b, sp), a
      0081C5 7B 06            [ 1]  238 	ld	a, (0x06, sp)
      0081C7 12 01            [ 1]  239 	sbc	a, (0x01, sp)
      0081C9 6B 0A            [ 1]  240 	ld	(0x0a, sp), a
                                    241 ; genCmp
                                    242 ; genCmpTnz
      0081CB AE 00 32         [ 2]  243 	ldw	x, #0x0032
      0081CE 13 0C            [ 2]  244 	cpw	x, (0x0c, sp)
      0081D0 4F               [ 1]  245 	clr	a
      0081D1 12 0B            [ 1]  246 	sbc	a, (0x0b, sp)
      0081D3 4F               [ 1]  247 	clr	a
      0081D4 12 0A            [ 1]  248 	sbc	a, (0x0a, sp)
      0081D6 25 03            [ 1]  249 	jrc	00148$
      0081D8 CC 81 B1         [ 2]  250 	jp	00109$
      0081DB                        251 00148$:
                                    252 ; skipping generated iCode
                                    253 ;	src/main.c: 41: if (PUSH(SB_S1) && stav == 0){
                                    254 ; genSend
      0081DB A6 40            [ 1]  255 	ld	a, #0x40
                                    256 ; genSend
      0081DD AE 50 0F         [ 2]  257 	ldw	x, #0x500f
                                    258 ; genCall
      0081E0 CD 83 C1         [ 4]  259 	call	_GPIO_ReadInputPin
                                    260 ; genIfx
      0081E3 4D               [ 1]  261 	tnz	a
      0081E4 27 03            [ 1]  262 	jreq	00149$
      0081E6 CC 81 F7         [ 2]  263 	jp	00102$
      0081E9                        264 00149$:
                                    265 ; genIfx
      0081E9 0D 05            [ 1]  266 	tnz	(0x05, sp)
      0081EB 27 03            [ 1]  267 	jreq	00150$
      0081ED CC 81 F7         [ 2]  268 	jp	00102$
      0081F0                        269 00150$:
                                    270 ;	src/main.c: 42: ledpointer +=1;
                                    271 ; genCast
                                    272 ; genAssign
      0081F0 C6 00 01         [ 1]  273 	ld	a, _ledpointer+0
                                    274 ; genPlus
      0081F3 4C               [ 1]  275 	inc	a
      0081F4 C7 00 01         [ 1]  276 	ld	_ledpointer+0, a
                                    277 ; genLabel
      0081F7                        278 00102$:
                                    279 ;	src/main.c: 44: if (ledpointer > 2){
                                    280 ; genCmp
                                    281 ; genCmpTnz
      0081F7 C6 00 01         [ 1]  282 	ld	a, _ledpointer+0
      0081FA A1 02            [ 1]  283 	cp	a, #0x02
      0081FC 22 03            [ 1]  284 	jrugt	00151$
      0081FE CC 82 05         [ 2]  285 	jp	00105$
      008201                        286 00151$:
                                    287 ; skipping generated iCode
                                    288 ;	src/main.c: 45: ledpointer = 0;
                                    289 ; genAssign
      008201 72 5F 00 01      [ 1]  290 	clr	_ledpointer+0
                                    291 ; genLabel
      008205                        292 00105$:
                                    293 ;	src/main.c: 47: stav = PUSH(SB_S1);
                                    294 ; genSend
      008205 A6 40            [ 1]  295 	ld	a, #0x40
                                    296 ; genSend
      008207 AE 50 0F         [ 2]  297 	ldw	x, #0x500f
                                    298 ; genCall
      00820A CD 83 C1         [ 4]  299 	call	_GPIO_ReadInputPin
                                    300 ; genNot
      00820D A8 01            [ 1]  301 	xor	a, #0x01
      00820F 6B 05            [ 1]  302 	ld	(0x05, sp), a
                                    303 ;	src/main.c: 48: time = milis();
                                    304 ; genCall
      008211 CD 82 1E         [ 4]  305 	call	_milis
      008214 1F 03            [ 2]  306 	ldw	(0x03, sp), x
      008216 17 01            [ 2]  307 	ldw	(0x01, sp), y
                                    308 ; genGoto
      008218 CC 81 B1         [ 2]  309 	jp	00109$
                                    310 ; genLabel
      00821B                        311 00111$:
                                    312 ;	src/main.c: 51: }
                                    313 ; genEndFunction
      00821B 5B 0D            [ 2]  314 	addw	sp, #13
      00821D 81               [ 4]  315 	ret
                                    316 	.area CODE
                                    317 	.area CONST
                                    318 	.area INITIALIZER
                                    319 	.area CABS (ABS)
