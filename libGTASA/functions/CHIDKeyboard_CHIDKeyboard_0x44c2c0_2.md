_Part 2 of 3_ | [Previous part](CHIDKeyboard_CHIDKeyboard_0x44c2c0.md) | [Next part](CHIDKeyboard_CHIDKeyboard_0x44c2c0_3.md)

---

| 3097 | `0x44e194` | **PTRSUB** | `(unique, 0x10003aaa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x44e194` | **CALLOTHER** | `(unique, 0x10003aea, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e194, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3099 | `0x44e194` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003aaa, 8), (unique, 0x10003aea,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3100 | `0x44e1a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3101 | `0x44e1a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3102 | `0x44e1a8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3103 | `0x44e1b8` | **CBRANCH** | `` | `(ram, 0x44e214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3104 | `0x44e1b8` | **COPY** | `(unique, 0x10005f56, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3105 | `0x44e1b8` | **COPY** | `(unique, 0x100064da, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3106 | `0x44e1b8` | **COPY** | `(unique, 0x10006a16, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3107 | `0x44e1b8` | **COPY** | `(unique, 0x10007112, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3108 | `0x44e1c0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3109 | `0x44e1d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3110 | `0x44e1d0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3111 | `0x44e1d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3112 | `0x44e1d4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3113 | `0x44e1d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3114 | `0x44e1d8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x44e1d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a16, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x44e1d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x44e1d8` | **COPY** | `(unique, 0x10005b92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3118 | `0x44e1e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3119 | `0x44e1e4` | **CBRANCH** | `` | `(ram, 0x44e208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3120 | `0x44e1e4` | **COPY** | `(unique, 0x10005f5a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3121 | `0x44e1e4` | **COPY** | `(unique, 0x100064de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3122 | `0x44e1e4` | **COPY** | `(unique, 0x1000711a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3123 | `0x44e1ec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3124 | `0x44e1ec` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3125 | `0x44e1f8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3126 | `0x44e1f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x44e1f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x44e1f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x44e200` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b92, 8)` | Direct function call |
| 3130 | `0x44e200` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x44e200` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x44e200` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x44e204` | **COPY** | `(unique, 0x10005f5e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3134 | `0x44e204` | **COPY** | `(unique, 0x100064e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3135 | `0x44e204` | **COPY** | `(unique, 0x10007122, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3136 | `0x44e218` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f56, 4), (unique, 0x10005f5a, 4), (unique, 0x10005f5e...` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x44e218` | **MULTIEQUAL** | `(unique, 0x100064e6, 4)` | `(unique, 0x100064da, 4), (unique, 0x100064de, 4), (unique, 0x100064e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x44e218` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a16, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x44e218` | **MULTIEQUAL** | `(unique, 0x1000712a, 8)` | `(unique, 0x10007112, 8), (unique, 0x1000711a, 8), (unique, 0x10007122...` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x44e218` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100064e6, 4)` | Direct copy/assignment of a value |
| 3141 | `0x44e218` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000712a, 8)` | Direct copy/assignment of a value |
| 3142 | `0x44e220` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3143 | `0x44e220` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3144 | `0x44e228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003afa, 8), (const, 0x48, 1)` | Store value to memory address |
| 3145 | `0x44e228` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x44e228` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x44e228` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x44e228` | **PTRSUB** | `(unique, 0x10003af2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x44e228` | **PTRADD** | `(unique, 0x10003afa, 8)` | `(unique, 0x10003af2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3150 | `0x44e228` | **PTRSUB** | `(unique, 0x10003b02, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3151 | `0x44e228` | **PTRADD** | `(unique, 0x10003b0a, 8)` | `(unique, 0x10003b02, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3152 | `0x44e228` | **PTRSUB** | `(unique, 0x10003b12, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x44e228` | **PTRADD** | `(unique, 0x10003b1a, 8)` | `(unique, 0x10003b12, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3154 | `0x44e228` | **PTRSUB** | `(unique, 0x10003b22, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x44e228` | **PTRADD** | `(unique, 0x10003b2a, 8)` | `(unique, 0x10003b22, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3156 | `0x44e228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b0a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3157 | `0x44e228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b1a, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3158 | `0x44e228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b2a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3159 | `0x44e238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b32, 8), (const, 0x2f, 4)` | Store value to memory address |
| 3160 | `0x44e238` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x14f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x44e238` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x14f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x44e238` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x14f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x44e238` | **PTRSUB** | `(unique, 0x10003b32, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x44e238` | **PTRSUB** | `(unique, 0x10003b3a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x44e238` | **CALLOTHER** | `(unique, 0x10003b7a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e238, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3166 | `0x44e238` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003b3a, 8), (unique, 0x10003b7a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3167 | `0x44e244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3168 | `0x44e248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3169 | `0x44e24c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3170 | `0x44e25c` | **CBRANCH** | `` | `(ram, 0x44e2b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3171 | `0x44e25c` | **COPY** | `(unique, 0x10005f62, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3172 | `0x44e25c` | **COPY** | `(unique, 0x100064ca, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3173 | `0x44e25c` | **COPY** | `(unique, 0x10006a12, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3174 | `0x44e25c` | **COPY** | `(unique, 0x100070f2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3175 | `0x44e264` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3176 | `0x44e274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3177 | `0x44e274` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3178 | `0x44e278` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3179 | `0x44e278` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3180 | `0x44e27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3181 | `0x44e27c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x44e27c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a12, 4), (const, 0x1532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x44e27c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x44e27c` | **COPY** | `(unique, 0x10005b9a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3185 | `0x44e288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3186 | `0x44e288` | **CBRANCH** | `` | `(ram, 0x44e2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3187 | `0x44e288` | **COPY** | `(unique, 0x10005f66, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3188 | `0x44e288` | **COPY** | `(unique, 0x100064ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3189 | `0x44e288` | **COPY** | `(unique, 0x100070fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3190 | `0x44e290` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3191 | `0x44e290` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3192 | `0x44e29c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3193 | `0x44e29c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x44e29c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x44e29c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x44e2a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005b9a, 8)` | Direct function call |
| 3197 | `0x44e2a4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x44e2a4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x44e2a4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x44e2a8` | **COPY** | `(unique, 0x10005f6a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3201 | `0x44e2a8` | **COPY** | `(unique, 0x100064d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3202 | `0x44e2a8` | **COPY** | `(unique, 0x10007102, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3203 | `0x44e2bc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f62, 4), (unique, 0x10005f66, 4), (unique, 0x10005f6a...` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x44e2bc` | **MULTIEQUAL** | `(unique, 0x100064d6, 4)` | `(unique, 0x100064ca, 4), (unique, 0x100064ce, 4), (unique, 0x100064d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x44e2bc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a12, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x44e2bc` | **MULTIEQUAL** | `(unique, 0x1000710a, 8)` | `(unique, 0x100070f2, 8), (unique, 0x100070fa, 8), (unique, 0x10007102...` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x44e2bc` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100064d6, 4)` | Direct copy/assignment of a value |
| 3208 | `0x44e2bc` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000710a, 8)` | Direct copy/assignment of a value |
| 3209 | `0x44e2c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3210 | `0x44e2c4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3211 | `0x44e2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b8a, 8), (const, 0x4a, 1)` | Store value to memory address |
| 3212 | `0x44e2cc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x44e2cc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x44e2cc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x44e2cc` | **PTRSUB** | `(unique, 0x10003b82, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x44e2cc` | **PTRADD** | `(unique, 0x10003b8a, 8)` | `(unique, 0x10003b82, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3217 | `0x44e2cc` | **PTRSUB** | `(unique, 0x10003b92, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x44e2cc` | **PTRADD** | `(unique, 0x10003b9a, 8)` | `(unique, 0x10003b92, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3219 | `0x44e2cc` | **PTRSUB** | `(unique, 0x10003ba2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x44e2cc` | **PTRADD** | `(unique, 0x10003baa, 8)` | `(unique, 0x10003ba2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3221 | `0x44e2cc` | **PTRSUB** | `(unique, 0x10003bb2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x44e2cc` | **PTRADD** | `(unique, 0x10003bba, 8)` | `(unique, 0x10003bb2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3223 | `0x44e2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b9a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3224 | `0x44e2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003baa, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3225 | `0x44e2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003bba, 8), (const, 0x0, 1)` | Store value to memory address |
| 3226 | `0x44e2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003bc2, 8), (const, 0x30, 4)` | Store value to memory address |
| 3227 | `0x44e2dc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x44e2dc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x44e2dc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x44e2dc` | **PTRSUB** | `(unique, 0x10003bc2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3231 | `0x44e2dc` | **PTRSUB** | `(unique, 0x10003bca, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3232 | `0x44e2dc` | **CALLOTHER** | `(unique, 0x10003c0a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e2dc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3233 | `0x44e2dc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003bca, 8), (unique, 0x10003c0a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3234 | `0x44e2e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3235 | `0x44e2ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3236 | `0x44e2f0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3237 | `0x44e300` | **CBRANCH** | `` | `(ram, 0x44e35c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3238 | `0x44e300` | **COPY** | `(unique, 0x10005f6e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3239 | `0x44e300` | **COPY** | `(unique, 0x100064ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3240 | `0x44e300` | **COPY** | `(unique, 0x10006a0e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3241 | `0x44e300` | **COPY** | `(unique, 0x100070d2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3242 | `0x44e308` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3243 | `0x44e318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3244 | `0x44e318` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3245 | `0x44e31c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3246 | `0x44e31c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3247 | `0x44e320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3248 | `0x44e320` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x44e320` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a0e, 4), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x44e320` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x159f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x44e320` | **COPY** | `(unique, 0x10005ba2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3252 | `0x44e32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3253 | `0x44e32c` | **CBRANCH** | `` | `(ram, 0x44e350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3254 | `0x44e32c` | **COPY** | `(unique, 0x10005f72, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3255 | `0x44e32c` | **COPY** | `(unique, 0x100064be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3256 | `0x44e32c` | **COPY** | `(unique, 0x100070da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3257 | `0x44e334` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3258 | `0x44e334` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3259 | `0x44e340` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3260 | `0x44e340` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x44e340` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x44e340` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x15ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x44e348` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ba2, 8)` | Direct function call |
| 3264 | `0x44e348` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x44e348` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x44e348` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x15b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x44e34c` | **COPY** | `(unique, 0x10005f76, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3268 | `0x44e34c` | **COPY** | `(unique, 0x100064c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3269 | `0x44e34c` | **COPY** | `(unique, 0x100070e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3270 | `0x44e360` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f6e, 4), (unique, 0x10005f72, 4), (unique, 0x10005f76...` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x44e360` | **MULTIEQUAL** | `(unique, 0x100064c6, 4)` | `(unique, 0x100064ba, 4), (unique, 0x100064be, 4), (unique, 0x100064c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x44e360` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a0e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x44e360` | **MULTIEQUAL** | `(unique, 0x100070ea, 8)` | `(unique, 0x100070d2, 8), (unique, 0x100070da, 8), (unique, 0x100070e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x44e360` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100064c6, 4)` | Direct copy/assignment of a value |
| 3275 | `0x44e360` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100070ea, 8)` | Direct copy/assignment of a value |
| 3276 | `0x44e368` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3277 | `0x44e368` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3278 | `0x44e370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c1a, 8), (const, 0x4b, 1)` | Store value to memory address |
| 3279 | `0x44e370` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x44e370` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x44e370` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x44e370` | **PTRSUB** | `(unique, 0x10003c12, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x44e370` | **PTRADD** | `(unique, 0x10003c1a, 8)` | `(unique, 0x10003c12, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3284 | `0x44e370` | **PTRSUB** | `(unique, 0x10003c22, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3285 | `0x44e370` | **PTRADD** | `(unique, 0x10003c2a, 8)` | `(unique, 0x10003c22, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3286 | `0x44e370` | **PTRSUB** | `(unique, 0x10003c32, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3287 | `0x44e370` | **PTRADD** | `(unique, 0x10003c3a, 8)` | `(unique, 0x10003c32, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3288 | `0x44e370` | **PTRSUB** | `(unique, 0x10003c42, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x44e370` | **PTRADD** | `(unique, 0x10003c4a, 8)` | `(unique, 0x10003c42, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3290 | `0x44e370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c2a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3291 | `0x44e370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c3a, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3292 | `0x44e370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c4a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3293 | `0x44e380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c52, 8), (const, 0x31, 4)` | Store value to memory address |
| 3294 | `0x44e380` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x15ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x44e380` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x15ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x44e380` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x15ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x44e380` | **PTRSUB** | `(unique, 0x10003c52, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3298 | `0x44e380` | **PTRSUB** | `(unique, 0x10003c5a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x44e380` | **CALLOTHER** | `(unique, 0x10003c9a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e380, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3300 | `0x44e380` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003c5a, 8), (unique, 0x10003c9a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3301 | `0x44e38c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3302 | `0x44e390` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3303 | `0x44e394` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3304 | `0x44e3a4` | **CBRANCH** | `` | `(ram, 0x44e400, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3305 | `0x44e3a4` | **COPY** | `(unique, 0x10005f7a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3306 | `0x44e3a4` | **COPY** | `(unique, 0x100064aa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3307 | `0x44e3a4` | **COPY** | `(unique, 0x10006a0a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3308 | `0x44e3a4` | **COPY** | `(unique, 0x100070b2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3309 | `0x44e3ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3310 | `0x44e3bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3311 | `0x44e3bc` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3312 | `0x44e3c0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3313 | `0x44e3c0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3314 | `0x44e3c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3315 | `0x44e3c4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x44e3c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a0a, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x44e3c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x44e3c4` | **COPY** | `(unique, 0x10005baa, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3319 | `0x44e3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3320 | `0x44e3d0` | **CBRANCH** | `` | `(ram, 0x44e3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3321 | `0x44e3d0` | **COPY** | `(unique, 0x10005f7e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3322 | `0x44e3d0` | **COPY** | `(unique, 0x100064ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3323 | `0x44e3d0` | **COPY** | `(unique, 0x100070ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3324 | `0x44e3d8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3325 | `0x44e3d8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3326 | `0x44e3e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3327 | `0x44e3e4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x44e3e4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x44e3e4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x44e3ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005baa, 8)` | Direct function call |
| 3331 | `0x44e3ec` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x44e3ec` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x44e3ec` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x161e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x44e3f0` | **COPY** | `(unique, 0x10005f82, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3335 | `0x44e3f0` | **COPY** | `(unique, 0x100064b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3336 | `0x44e3f0` | **COPY** | `(unique, 0x100070c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3337 | `0x44e404` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f7a, 4), (unique, 0x10005f7e, 4), (unique, 0x10005f82...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x44e404` | **MULTIEQUAL** | `(unique, 0x100064b6, 4)` | `(unique, 0x100064aa, 4), (unique, 0x100064ae, 4), (unique, 0x100064b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x44e404` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a0a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x44e404` | **MULTIEQUAL** | `(unique, 0x100070ca, 8)` | `(unique, 0x100070b2, 8), (unique, 0x100070ba, 8), (unique, 0x100070c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x44e404` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100064b6, 4)` | Direct copy/assignment of a value |
| 3342 | `0x44e404` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100070ca, 8)` | Direct copy/assignment of a value |
| 3343 | `0x44e40c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3344 | `0x44e40c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3345 | `0x44e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003caa, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3346 | `0x44e414` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x44e414` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x44e414` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x44e414` | **PTRSUB** | `(unique, 0x10003ca2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x44e414` | **PTRADD** | `(unique, 0x10003caa, 8)` | `(unique, 0x10003ca2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3351 | `0x44e414` | **PTRSUB** | `(unique, 0x10003cb2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x44e414` | **PTRADD** | `(unique, 0x10003cba, 8)` | `(unique, 0x10003cb2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3353 | `0x44e414` | **PTRSUB** | `(unique, 0x10003cc2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x44e414` | **PTRADD** | `(unique, 0x10003cca, 8)` | `(unique, 0x10003cc2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3355 | `0x44e414` | **PTRSUB** | `(unique, 0x10003cd2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x44e414` | **PTRADD** | `(unique, 0x10003cda, 8)` | `(unique, 0x10003cd2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3357 | `0x44e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003cba, 8), (const, 0x0, 1)` | Store value to memory address |
| 3358 | `0x44e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003cca, 8), (const, 0x4c, 1)` | Store value to memory address |
| 3359 | `0x44e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003cda, 8), (const, 0x0, 1)` | Store value to memory address |
| 3360 | `0x44e41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ce2, 8), (const, 0x32, 4)` | Store value to memory address |
| 3361 | `0x44e41c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x44e41c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x44e41c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x44e41c` | **PTRSUB** | `(unique, 0x10003ce2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x44e41c` | **PTRSUB** | `(unique, 0x10003cea, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x44e41c` | **CALLOTHER** | `(unique, 0x10003d2a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e41c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3367 | `0x44e41c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003cea, 8), (unique, 0x10003d2a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3368 | `0x44e428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3369 | `0x44e42c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3370 | `0x44e430` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3371 | `0x44e44c` | **CBRANCH** | `` | `(ram, 0x44e4a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3372 | `0x44e44c` | **COPY** | `(unique, 0x10005f86, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3373 | `0x44e44c` | **COPY** | `(unique, 0x1000649a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3374 | `0x44e44c` | **COPY** | `(unique, 0x10006a06, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3375 | `0x44e44c` | **COPY** | `(unique, 0x10007092, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3376 | `0x44e454` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3377 | `0x44e464` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3378 | `0x44e464` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3379 | `0x44e468` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3380 | `0x44e468` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3381 | `0x44e46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3382 | `0x44e46c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x44e46c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a06, 4), (const, 0x167b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x44e46c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x167b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x44e46c` | **COPY** | `(unique, 0x10005bb2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3386 | `0x44e478` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3387 | `0x44e478` | **CBRANCH** | `` | `(ram, 0x44e49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3388 | `0x44e478` | **COPY** | `(unique, 0x10005f8a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3389 | `0x44e478` | **COPY** | `(unique, 0x1000649e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3390 | `0x44e478` | **COPY** | `(unique, 0x1000709a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3391 | `0x44e480` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3392 | `0x44e480` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3393 | `0x44e48c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3394 | `0x44e48c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x44e48c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x44e48c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x168a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x44e494` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bb2, 8)` | Direct function call |
| 3398 | `0x44e494` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x168d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x44e494` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x168d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x44e494` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x168d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x44e498` | **COPY** | `(unique, 0x10005f8e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3402 | `0x44e498` | **COPY** | `(unique, 0x100064a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3403 | `0x44e498` | **COPY** | `(unique, 0x100070a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3404 | `0x44e4ac` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f86, 4), (unique, 0x10005f8a, 4), (unique, 0x10005f8e...` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x44e4ac` | **MULTIEQUAL** | `(unique, 0x100064a6, 4)` | `(unique, 0x1000649a, 4), (unique, 0x1000649e, 4), (unique, 0x100064a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x44e4ac` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a06, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x44e4ac` | **MULTIEQUAL** | `(unique, 0x100070aa, 8)` | `(unique, 0x10007092, 8), (unique, 0x1000709a, 8), (unique, 0x100070a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x44e4ac` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100064a6, 4)` | Direct copy/assignment of a value |
| 3409 | `0x44e4ac` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x100070aa, 8)` | Direct copy/assignment of a value |
| 3410 | `0x44e4b4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3411 | `0x44e4b4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3412 | `0x44e4bc` | **PTRSUB** | `(unique, 0x10003d32, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x44e4bc` | **CALLOTHER** | `(unique, 0x10003d72, 8)` | `(const, 0x10000000, 4), (const, 0xd25aa17c0044e4bc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3414 | `0x44e4bc` | **PTRADD** | `(unique, 0x10003d7a, 8)` | `(unique, 0x10003d32, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3415 | `0x44e4bc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003d7a, 8), (unique, 0x10003d72,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3416 | `0x44e4bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x44e4bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x44e4bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x44e4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003d82, 8), (const, 0x33, 4)` | Store value to memory address |
| 3420 | `0x44e4c4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x16a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x44e4c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x16a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x44e4c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x16a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x44e4c4` | **PTRSUB** | `(unique, 0x10003d82, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3424 | `0x44e4c4` | **PTRSUB** | `(unique, 0x10003d8a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3425 | `0x44e4c4` | **CALLOTHER** | `(unique, 0x10003dca, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e4c4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3426 | `0x44e4c4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003d8a, 8), (unique, 0x10003dca,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3427 | `0x44e4d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3428 | `0x44e4d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3429 | `0x44e4d8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3430 | `0x44e4f4` | **CBRANCH** | `` | `(ram, 0x44e550, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3431 | `0x44e4f4` | **COPY** | `(unique, 0x10005f92, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3432 | `0x44e4f4` | **COPY** | `(unique, 0x1000648a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3433 | `0x44e4f4` | **COPY** | `(unique, 0x10006a02, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3434 | `0x44e4f4` | **COPY** | `(unique, 0x10007072, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3435 | `0x44e4fc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3436 | `0x44e50c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3437 | `0x44e50c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3438 | `0x44e510` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3439 | `0x44e510` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3440 | `0x44e514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3441 | `0x44e514` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x44e514` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a02, 4), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x44e514` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x16ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x44e514` | **COPY** | `(unique, 0x10005bba, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3445 | `0x44e520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3446 | `0x44e520` | **CBRANCH** | `` | `(ram, 0x44e544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3447 | `0x44e520` | **COPY** | `(unique, 0x10005f96, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3448 | `0x44e520` | **COPY** | `(unique, 0x1000648e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3449 | `0x44e520` | **COPY** | `(unique, 0x1000707a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3450 | `0x44e528` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3451 | `0x44e528` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3452 | `0x44e534` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3453 | `0x44e534` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x16f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x44e534` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x16f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x44e534` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x16f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x44e53c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bba, 8)` | Direct function call |
| 3457 | `0x44e53c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x44e53c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x44e53c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x16fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x44e540` | **COPY** | `(unique, 0x10005f9a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3461 | `0x44e540` | **COPY** | `(unique, 0x10006492, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3462 | `0x44e540` | **COPY** | `(unique, 0x10007082, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3463 | `0x44e554` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f92, 4), (unique, 0x10005f96, 4), (unique, 0x10005f9a...` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x44e554` | **MULTIEQUAL** | `(unique, 0x10006496, 4)` | `(unique, 0x1000648a, 4), (unique, 0x1000648e, 4), (unique, 0x10006492...` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x44e554` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006a02, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x44e554` | **MULTIEQUAL** | `(unique, 0x1000708a, 8)` | `(unique, 0x10007072, 8), (unique, 0x1000707a, 8), (unique, 0x10007082...` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x44e554` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006496, 4)` | Direct copy/assignment of a value |
| 3468 | `0x44e554` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000708a, 8)` | Direct copy/assignment of a value |
| 3469 | `0x44e55c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3470 | `0x44e55c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3471 | `0x44e564` | **PTRSUB** | `(unique, 0x10003dd2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3472 | `0x44e564` | **CALLOTHER** | `(unique, 0x10003e12, 8)` | `(const, 0x10000000, 4), (const, 0x913d710044e564, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3473 | `0x44e564` | **PTRADD** | `(unique, 0x10003e1a, 8)` | `(unique, 0x10003dd2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3474 | `0x44e564` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003e1a, 8), (unique, 0x10003e12,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3475 | `0x44e564` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x44e564` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x44e564` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x44e56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003e22, 8), (const, 0x34, 4)` | Store value to memory address |
| 3479 | `0x44e56c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x44e56c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x44e56c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x44e56c` | **PTRSUB** | `(unique, 0x10003e22, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x44e56c` | **PTRSUB** | `(unique, 0x10003e2a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3484 | `0x44e56c` | **CALLOTHER** | `(unique, 0x10003e6a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e56c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3485 | `0x44e56c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003e2a, 8), (unique, 0x10003e6a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3486 | `0x44e578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3487 | `0x44e57c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3488 | `0x44e580` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3489 | `0x44e59c` | **CBRANCH** | `` | `(ram, 0x44e5f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3490 | `0x44e59c` | **COPY** | `(unique, 0x10005f9e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3491 | `0x44e59c` | **COPY** | `(unique, 0x1000647a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3492 | `0x44e59c` | **COPY** | `(unique, 0x100069fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3493 | `0x44e59c` | **COPY** | `(unique, 0x10007052, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3494 | `0x44e5a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3495 | `0x44e5b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3496 | `0x44e5b4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3497 | `0x44e5b8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3498 | `0x44e5b8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3499 | `0x44e5bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3500 | `0x44e5bc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x44e5bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069fe, 4), (const, 0x1759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x44e5bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x44e5bc` | **COPY** | `(unique, 0x10005bc2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3504 | `0x44e5c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3505 | `0x44e5c8` | **CBRANCH** | `` | `(ram, 0x44e5ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3506 | `0x44e5c8` | **COPY** | `(unique, 0x10005fa2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3507 | `0x44e5c8` | **COPY** | `(unique, 0x1000647e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3508 | `0x44e5c8` | **COPY** | `(unique, 0x1000705a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3509 | `0x44e5d0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3510 | `0x44e5d0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3511 | `0x44e5dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3512 | `0x44e5dc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x44e5dc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x44e5dc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x44e5e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bc2, 8)` | Direct function call |
| 3516 | `0x44e5e4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x176b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x44e5e4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x176b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x44e5e4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x176b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x44e5e8` | **COPY** | `(unique, 0x10005fa6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3520 | `0x44e5e8` | **COPY** | `(unique, 0x10006482, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3521 | `0x44e5e8` | **COPY** | `(unique, 0x10007062, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3522 | `0x44e5fc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005f9e, 4), (unique, 0x10005fa2, 4), (unique, 0x10005fa6...` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x44e5fc` | **MULTIEQUAL** | `(unique, 0x10006486, 4)` | `(unique, 0x1000647a, 4), (unique, 0x1000647e, 4), (unique, 0x10006482...` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x44e5fc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069fe, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x44e5fc` | **MULTIEQUAL** | `(unique, 0x1000706a, 8)` | `(unique, 0x10007052, 8), (unique, 0x1000705a, 8), (unique, 0x10007062...` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x44e5fc` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006486, 4)` | Direct copy/assignment of a value |
| 3527 | `0x44e5fc` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000706a, 8)` | Direct copy/assignment of a value |
| 3528 | `0x44e604` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3529 | `0x44e604` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3530 | `0x44e60c` | **PTRSUB** | `(unique, 0x10003e72, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3531 | `0x44e60c` | **CALLOTHER** | `(unique, 0x10003eb2, 8)` | `(const, 0x10000000, 4), (const, 0x77966ee60044e60c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3532 | `0x44e60c` | **PTRADD** | `(unique, 0x10003eba, 8)` | `(unique, 0x10003e72, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3533 | `0x44e60c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003eba, 8), (unique, 0x10003eb2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3534 | `0x44e60c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x44e60c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x44e60c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x44e614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ec2, 8), (const, 0x35, 4)` | Store value to memory address |
| 3538 | `0x44e614` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x44e614` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x44e614` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x44e614` | **PTRSUB** | `(unique, 0x10003ec2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3542 | `0x44e614` | **PTRSUB** | `(unique, 0x10003eca, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3543 | `0x44e614` | **CALLOTHER** | `(unique, 0x10003f0a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e614, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3544 | `0x44e614` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003eca, 8), (unique, 0x10003f0a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3545 | `0x44e620` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3546 | `0x44e624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3547 | `0x44e628` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3548 | `0x44e644` | **CBRANCH** | `` | `(ram, 0x44e6a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3549 | `0x44e644` | **COPY** | `(unique, 0x10005faa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3550 | `0x44e644` | **COPY** | `(unique, 0x1000646a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3551 | `0x44e644` | **COPY** | `(unique, 0x100069fa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3552 | `0x44e644` | **COPY** | `(unique, 0x10007032, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3553 | `0x44e64c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3554 | `0x44e65c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3555 | `0x44e65c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3556 | `0x44e660` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3557 | `0x44e660` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3558 | `0x44e664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3559 | `0x44e664` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x17c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x44e664` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069fa, 4), (const, 0x17c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x44e664` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x17c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x44e664` | **COPY** | `(unique, 0x10005bca, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3563 | `0x44e670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3564 | `0x44e670` | **CBRANCH** | `` | `(ram, 0x44e694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3565 | `0x44e670` | **COPY** | `(unique, 0x10005fae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3566 | `0x44e670` | **COPY** | `(unique, 0x1000646e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3567 | `0x44e670` | **COPY** | `(unique, 0x1000703a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3568 | `0x44e678` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3569 | `0x44e678` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3570 | `0x44e684` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3571 | `0x44e684` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x17d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x44e684` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x17d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x44e684` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x17d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x44e68c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bca, 8)` | Direct function call |
| 3575 | `0x44e68c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x44e68c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x44e68c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x44e690` | **COPY** | `(unique, 0x10005fb2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3579 | `0x44e690` | **COPY** | `(unique, 0x10006472, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3580 | `0x44e690` | **COPY** | `(unique, 0x10007042, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3581 | `0x44e6a4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005faa, 4), (unique, 0x10005fae, 4), (unique, 0x10005fb2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x44e6a4` | **MULTIEQUAL** | `(unique, 0x10006476, 4)` | `(unique, 0x1000646a, 4), (unique, 0x1000646e, 4), (unique, 0x10006472...` | SSA phi-node: merge values from multiple control-flow paths |
| 3583 | `0x44e6a4` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069fa, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x44e6a4` | **MULTIEQUAL** | `(unique, 0x1000704a, 8)` | `(unique, 0x10007032, 8), (unique, 0x1000703a, 8), (unique, 0x10007042...` | SSA phi-node: merge values from multiple control-flow paths |
| 3585 | `0x44e6a4` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006476, 4)` | Direct copy/assignment of a value |
| 3586 | `0x44e6a4` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000704a, 8)` | Direct copy/assignment of a value |
| 3587 | `0x44e6ac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3588 | `0x44e6ac` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3589 | `0x44e6b4` | **PTRSUB** | `(unique, 0x10003f12, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x44e6b4` | **CALLOTHER** | `(unique, 0x10003f52, 8)` | `(const, 0x10000000, 4), (const, 0xbffccd320044e6b4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3591 | `0x44e6b4` | **PTRADD** | `(unique, 0x10003f5a, 8)` | `(unique, 0x10003f12, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3592 | `0x44e6b4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003f5a, 8), (unique, 0x10003f52,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3593 | `0x44e6b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x99b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x44e6b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x99b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x44e6b4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x99b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x44e6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003f62, 8), (const, 0x36, 4)` | Store value to memory address |
| 3597 | `0x44e6c4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x17f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x44e6c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x17f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x44e6c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x17f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x44e6c4` | **PTRSUB** | `(unique, 0x10003f62, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3601 | `0x44e6c4` | **PTRSUB** | `(unique, 0x10003f6a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x44e6c4` | **CALLOTHER** | `(unique, 0x10003faa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e6c4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3603 | `0x44e6c4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003f6a, 8), (unique, 0x10003faa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3604 | `0x44e6d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3605 | `0x44e6d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3606 | `0x44e6d8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3607 | `0x44e6e8` | **CBRANCH** | `` | `(ram, 0x44e744, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3608 | `0x44e6e8` | **COPY** | `(unique, 0x10005fb6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3609 | `0x44e6e8` | **COPY** | `(unique, 0x1000645a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3610 | `0x44e6e8` | **COPY** | `(unique, 0x100069f6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3611 | `0x44e6e8` | **COPY** | `(unique, 0x10007012, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3612 | `0x44e6f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3613 | `0x44e700` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3614 | `0x44e700` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3615 | `0x44e704` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3616 | `0x44e704` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3617 | `0x44e708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3618 | `0x44e708` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x44e708` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069f6, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x44e708` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x44e708` | **COPY** | `(unique, 0x10005bd2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3622 | `0x44e714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3623 | `0x44e714` | **CBRANCH** | `` | `(ram, 0x44e738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3624 | `0x44e714` | **COPY** | `(unique, 0x10005fba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3625 | `0x44e714` | **COPY** | `(unique, 0x1000645e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3626 | `0x44e714` | **COPY** | `(unique, 0x1000701a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3627 | `0x44e71c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3628 | `0x44e71c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3629 | `0x44e728` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3630 | `0x44e728` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x44e728` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x44e728` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x44e730` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bd2, 8)` | Direct function call |
| 3634 | `0x44e730` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x44e730` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x44e730` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x44e734` | **COPY** | `(unique, 0x10005fbe, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3638 | `0x44e734` | **COPY** | `(unique, 0x10006462, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3639 | `0x44e734` | **COPY** | `(unique, 0x10007022, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3640 | `0x44e748` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005fb6, 4), (unique, 0x10005fba, 4), (unique, 0x10005fbe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x44e748` | **MULTIEQUAL** | `(unique, 0x10006466, 4)` | `(unique, 0x1000645a, 4), (unique, 0x1000645e, 4), (unique, 0x10006462...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x44e748` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069f6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x44e748` | **MULTIEQUAL** | `(unique, 0x1000702a, 8)` | `(unique, 0x10007012, 8), (unique, 0x1000701a, 8), (unique, 0x10007022...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x44e748` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006466, 4)` | Direct copy/assignment of a value |
| 3645 | `0x44e748` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000702a, 8)` | Direct copy/assignment of a value |
| 3646 | `0x44e750` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3647 | `0x44e750` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3648 | `0x44e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003fba, 8), (const, 0x5a, 1)` | Store value to memory address |
| 3649 | `0x44e758` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x185c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x44e758` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x185c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x44e758` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x185c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x44e758` | **PTRSUB** | `(unique, 0x10003fb2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3653 | `0x44e758` | **PTRADD** | `(unique, 0x10003fba, 8)` | `(unique, 0x10003fb2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3654 | `0x44e758` | **PTRSUB** | `(unique, 0x10003fc2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x44e758` | **PTRADD** | `(unique, 0x10003fca, 8)` | `(unique, 0x10003fc2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3656 | `0x44e758` | **PTRSUB** | `(unique, 0x10003fd2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x44e758` | **PTRADD** | `(unique, 0x10003fda, 8)` | `(unique, 0x10003fd2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3658 | `0x44e758` | **PTRSUB** | `(unique, 0x10003fe2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3659 | `0x44e758` | **PTRADD** | `(unique, 0x10003fea, 8)` | `(unique, 0x10003fe2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3660 | `0x44e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003fca, 8), (const, 0x0, 1)` | Store value to memory address |
| 3661 | `0x44e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003fda, 8), (const, 0x48, 1)` | Store value to memory address |
| 3662 | `0x44e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003fea, 8), (const, 0x0, 1)` | Store value to memory address |
| 3663 | `0x44e768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ff2, 8), (const, 0x37, 4)` | Store value to memory address |
| 3664 | `0x44e768` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x44e768` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x44e768` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x44e768` | **PTRSUB** | `(unique, 0x10003ff2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3668 | `0x44e768` | **PTRSUB** | `(unique, 0x10003ffa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x44e768` | **CALLOTHER** | `(unique, 0x1000403a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e768, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3670 | `0x44e768` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10003ffa, 8), (unique, 0x1000403a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3671 | `0x44e774` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3672 | `0x44e778` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3673 | `0x44e77c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3674 | `0x44e78c` | **CBRANCH** | `` | `(ram, 0x44e7e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3675 | `0x44e78c` | **COPY** | `(unique, 0x10005fc2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3676 | `0x44e78c` | **COPY** | `(unique, 0x1000644a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3677 | `0x44e78c` | **COPY** | `(unique, 0x100069f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3678 | `0x44e78c` | **COPY** | `(unique, 0x10006ff2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3679 | `0x44e794` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3680 | `0x44e7a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3681 | `0x44e7a4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3682 | `0x44e7a8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3683 | `0x44e7a8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3684 | `0x44e7ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3685 | `0x44e7ac` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x44e7ac` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069f2, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x44e7ac` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x44e7ac` | **COPY** | `(unique, 0x10005bda, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3689 | `0x44e7b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3690 | `0x44e7b8` | **CBRANCH** | `` | `(ram, 0x44e7dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3691 | `0x44e7b8` | **COPY** | `(unique, 0x10005fc6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3692 | `0x44e7b8` | **COPY** | `(unique, 0x1000644e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3693 | `0x44e7b8` | **COPY** | `(unique, 0x10006ffa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3694 | `0x44e7c0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3695 | `0x44e7c0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3696 | `0x44e7cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3697 | `0x44e7cc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x18b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x44e7cc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x18b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x44e7cc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x18b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x44e7d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bda, 8)` | Direct function call |
| 3701 | `0x44e7d4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x44e7d4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x44e7d4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x44e7d8` | **COPY** | `(unique, 0x10005fca, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3705 | `0x44e7d8` | **COPY** | `(unique, 0x10006452, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3706 | `0x44e7d8` | **COPY** | `(unique, 0x10007002, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3707 | `0x44e7ec` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005fc2, 4), (unique, 0x10005fc6, 4), (unique, 0x10005fca...` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x44e7ec` | **MULTIEQUAL** | `(unique, 0x10006456, 4)` | `(unique, 0x1000644a, 4), (unique, 0x1000644e, 4), (unique, 0x10006452...` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x44e7ec` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069f2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x44e7ec` | **MULTIEQUAL** | `(unique, 0x1000700a, 8)` | `(unique, 0x10006ff2, 8), (unique, 0x10006ffa, 8), (unique, 0x10007002...` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x44e7ec` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006456, 4)` | Direct copy/assignment of a value |
| 3712 | `0x44e7ec` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x1000700a, 8)` | Direct copy/assignment of a value |
| 3713 | `0x44e7f4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3714 | `0x44e7f4` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3715 | `0x44e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000404a, 8), (const, 0x58, 1)` | Store value to memory address |
| 3716 | `0x44e7fc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x44e7fc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x44e7fc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x44e7fc` | **PTRSUB** | `(unique, 0x10004042, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x44e7fc` | **PTRADD** | `(unique, 0x1000404a, 8)` | `(unique, 0x10004042, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3721 | `0x44e7fc` | **PTRSUB** | `(unique, 0x10004052, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3722 | `0x44e7fc` | **PTRADD** | `(unique, 0x1000405a, 8)` | `(unique, 0x10004052, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3723 | `0x44e7fc` | **PTRSUB** | `(unique, 0x10004062, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3724 | `0x44e7fc` | **PTRADD** | `(unique, 0x1000406a, 8)` | `(unique, 0x10004062, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3725 | `0x44e7fc` | **PTRSUB** | `(unique, 0x10004072, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x44e7fc` | **PTRADD** | `(unique, 0x1000407a, 8)` | `(unique, 0x10004072, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3727 | `0x44e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000405a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3728 | `0x44e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000406a, 8), (const, 0x48, 1)` | Store value to memory address |
| 3729 | `0x44e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000407a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3730 | `0x44e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004082, 8), (const, 0x38, 4)` | Store value to memory address |
| 3731 | `0x44e80c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x18d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x44e80c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x18d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x44e80c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x18d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x44e80c` | **PTRSUB** | `(unique, 0x10004082, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3735 | `0x44e80c` | **PTRSUB** | `(unique, 0x1000408a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x44e80c` | **CALLOTHER** | `(unique, 0x100040ca, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e80c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3737 | `0x44e80c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000408a, 8), (unique, 0x100040ca,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3738 | `0x44e818` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3739 | `0x44e81c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3740 | `0x44e820` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3741 | `0x44e830` | **CBRANCH** | `` | `(ram, 0x44e88c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3742 | `0x44e830` | **COPY** | `(unique, 0x10005fce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3743 | `0x44e830` | **COPY** | `(unique, 0x1000643a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3744 | `0x44e830` | **COPY** | `(unique, 0x100069ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3745 | `0x44e830` | **COPY** | `(unique, 0x10006fd2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3746 | `0x44e838` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3747 | `0x44e848` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3748 | `0x44e848` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3749 | `0x44e84c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3750 | `0x44e84c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3751 | `0x44e850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3752 | `0x44e850` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x190f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x44e850` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ee, 4), (const, 0x190f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x44e850` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x190f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x44e850` | **COPY** | `(unique, 0x10005be2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3756 | `0x44e85c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3757 | `0x44e85c` | **CBRANCH** | `` | `(ram, 0x44e880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3758 | `0x44e85c` | **COPY** | `(unique, 0x10005fd2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3759 | `0x44e85c` | **COPY** | `(unique, 0x1000643e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3760 | `0x44e85c` | **COPY** | `(unique, 0x10006fda, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3761 | `0x44e864` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3762 | `0x44e864` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3763 | `0x44e870` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3764 | `0x44e870` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x191e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x44e870` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x191e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x44e870` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x191e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x44e878` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005be2, 8)` | Direct function call |
| 3768 | `0x44e878` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x44e878` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x44e878` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x44e87c` | **COPY** | `(unique, 0x10005fd6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3772 | `0x44e87c` | **COPY** | `(unique, 0x10006442, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3773 | `0x44e87c` | **COPY** | `(unique, 0x10006fe2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3774 | `0x44e890` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005fce, 4), (unique, 0x10005fd2, 4), (unique, 0x10005fd6...` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x44e890` | **MULTIEQUAL** | `(unique, 0x10006446, 4)` | `(unique, 0x1000643a, 4), (unique, 0x1000643e, 4), (unique, 0x10006442...` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x44e890` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ee, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x44e890` | **MULTIEQUAL** | `(unique, 0x10006fea, 8)` | `(unique, 0x10006fd2, 8), (unique, 0x10006fda, 8), (unique, 0x10006fe2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x44e890` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006446, 4)` | Direct copy/assignment of a value |
| 3779 | `0x44e890` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006fea, 8)` | Direct copy/assignment of a value |
| 3780 | `0x44e898` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3781 | `0x44e898` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3782 | `0x44e8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100040da, 8), (const, 0x43, 1)` | Store value to memory address |
| 3783 | `0x44e8a0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x44e8a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x44e8a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x44e8a0` | **PTRSUB** | `(unique, 0x100040d2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x44e8a0` | **PTRADD** | `(unique, 0x100040da, 8)` | `(unique, 0x100040d2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3788 | `0x44e8a0` | **PTRSUB** | `(unique, 0x100040e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3789 | `0x44e8a0` | **PTRADD** | `(unique, 0x100040ea, 8)` | `(unique, 0x100040e2, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3790 | `0x44e8a0` | **PTRSUB** | `(unique, 0x100040f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3791 | `0x44e8a0` | **PTRADD** | `(unique, 0x100040fa, 8)` | `(unique, 0x100040f2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3792 | `0x44e8a0` | **PTRSUB** | `(unique, 0x10004102, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3793 | `0x44e8a0` | **PTRADD** | `(unique, 0x1000410a, 8)` | `(unique, 0x10004102, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3794 | `0x44e8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100040ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 3795 | `0x44e8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100040fa, 8), (const, 0x48, 1)` | Store value to memory address |
| 3796 | `0x44e8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000410a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3797 | `0x44e8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004112, 8), (const, 0x39, 4)` | Store value to memory address |
| 3798 | `0x44e8b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x193e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x44e8b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x193e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x44e8b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x193e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x44e8b0` | **PTRSUB** | `(unique, 0x10004112, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3802 | `0x44e8b0` | **PTRSUB** | `(unique, 0x1000411a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3803 | `0x44e8b0` | **CALLOTHER** | `(unique, 0x1000415a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e8b0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3804 | `0x44e8b0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000411a, 8), (unique, 0x1000415a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3805 | `0x44e8bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3806 | `0x44e8c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3807 | `0x44e8c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3808 | `0x44e8d4` | **CBRANCH** | `` | `(ram, 0x44e930, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3809 | `0x44e8d4` | **COPY** | `(unique, 0x10005fda, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3810 | `0x44e8d4` | **COPY** | `(unique, 0x1000642a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3811 | `0x44e8d4` | **COPY** | `(unique, 0x100069ea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3812 | `0x44e8d4` | **COPY** | `(unique, 0x10006fb2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3813 | `0x44e8dc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3814 | `0x44e8ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3815 | `0x44e8ec` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3816 | `0x44e8f0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3817 | `0x44e8f0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3818 | `0x44e8f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3819 | `0x44e8f4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x197c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x44e8f4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ea, 4), (const, 0x197c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x44e8f4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x197c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x44e8f4` | **COPY** | `(unique, 0x10005bea, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3823 | `0x44e900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3824 | `0x44e900` | **CBRANCH** | `` | `(ram, 0x44e924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3825 | `0x44e900` | **COPY** | `(unique, 0x10005fde, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3826 | `0x44e900` | **COPY** | `(unique, 0x1000642e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3827 | `0x44e900` | **COPY** | `(unique, 0x10006fba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3828 | `0x44e908` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3829 | `0x44e908` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3830 | `0x44e914` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3831 | `0x44e914` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x198b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x44e914` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x198b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x44e914` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x198b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x44e91c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bea, 8)` | Direct function call |
| 3835 | `0x44e91c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x44e91c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x44e91c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x44e920` | **COPY** | `(unique, 0x10005fe2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3839 | `0x44e920` | **COPY** | `(unique, 0x10006432, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3840 | `0x44e920` | **COPY** | `(unique, 0x10006fc2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3841 | `0x44e934` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005fda, 4), (unique, 0x10005fde, 4), (unique, 0x10005fe2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x44e934` | **MULTIEQUAL** | `(unique, 0x10006436, 4)` | `(unique, 0x1000642a, 4), (unique, 0x1000642e, 4), (unique, 0x10006432...` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x44e934` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ea, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x44e934` | **MULTIEQUAL** | `(unique, 0x10006fca, 8)` | `(unique, 0x10006fb2, 8), (unique, 0x10006fba, 8), (unique, 0x10006fc2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x44e934` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006436, 4)` | Direct copy/assignment of a value |
| 3846 | `0x44e934` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006fca, 8)` | Direct copy/assignment of a value |
| 3847 | `0x44e93c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3848 | `0x44e93c` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3849 | `0x44e944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000416a, 8), (const, 0x56, 1)` | Store value to memory address |
| 3850 | `0x44e944` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x19a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x44e944` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x19a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x44e944` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x19a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x44e944` | **PTRSUB** | `(unique, 0x10004162, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x44e944` | **PTRADD** | `(unique, 0x1000416a, 8)` | `(unique, 0x10004162, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3855 | `0x44e944` | **PTRSUB** | `(unique, 0x10004172, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3856 | `0x44e944` | **PTRADD** | `(unique, 0x1000417a, 8)` | `(unique, 0x10004172, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3857 | `0x44e944` | **PTRSUB** | `(unique, 0x10004182, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3858 | `0x44e944` | **PTRADD** | `(unique, 0x1000418a, 8)` | `(unique, 0x10004182, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3859 | `0x44e944` | **PTRSUB** | `(unique, 0x10004192, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3860 | `0x44e944` | **PTRADD** | `(unique, 0x1000419a, 8)` | `(unique, 0x10004192, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3861 | `0x44e944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000417a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3862 | `0x44e944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000418a, 8), (const, 0x48, 1)` | Store value to memory address |
| 3863 | `0x44e944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000419a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3864 | `0x44e954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100041a2, 8), (const, 0x3a, 4)` | Store value to memory address |
| 3865 | `0x44e954` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x44e954` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x44e954` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x44e954` | **PTRSUB** | `(unique, 0x100041a2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3869 | `0x44e954` | **PTRSUB** | `(unique, 0x100041aa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3870 | `0x44e954` | **CALLOTHER** | `(unique, 0x100041ea, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e954, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3871 | `0x44e954` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100041aa, 8), (unique, 0x100041ea,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3872 | `0x44e960` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3873 | `0x44e964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3874 | `0x44e968` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3875 | `0x44e978` | **CBRANCH** | `` | `(ram, 0x44e9d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3876 | `0x44e978` | **COPY** | `(unique, 0x10005fe6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3877 | `0x44e978` | **COPY** | `(unique, 0x1000641a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3878 | `0x44e978` | **COPY** | `(unique, 0x100069e6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3879 | `0x44e978` | **COPY** | `(unique, 0x10006f92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3880 | `0x44e980` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3881 | `0x44e990` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3882 | `0x44e990` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3883 | `0x44e994` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3884 | `0x44e994` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3885 | `0x44e998` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3886 | `0x44e998` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x44e998` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069e6, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x44e998` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x44e998` | **COPY** | `(unique, 0x10005bf2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3890 | `0x44e9a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3891 | `0x44e9a4` | **CBRANCH** | `` | `(ram, 0x44e9c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3892 | `0x44e9a4` | **COPY** | `(unique, 0x10005fea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3893 | `0x44e9a4` | **COPY** | `(unique, 0x1000641e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3894 | `0x44e9a4` | **COPY** | `(unique, 0x10006f9a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3895 | `0x44e9ac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3896 | `0x44e9ac` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3897 | `0x44e9b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3898 | `0x44e9b8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x19f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x44e9b8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x19f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x44e9b8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x19f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x44e9c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bf2, 8)` | Direct function call |
| 3902 | `0x44e9c0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x19fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x44e9c0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x19fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x44e9c0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x19fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x44e9c4` | **COPY** | `(unique, 0x10005fee, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3906 | `0x44e9c4` | **COPY** | `(unique, 0x10006422, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3907 | `0x44e9c4` | **COPY** | `(unique, 0x10006fa2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3908 | `0x44e9d8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005fe6, 4), (unique, 0x10005fea, 4), (unique, 0x10005fee...` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x44e9d8` | **MULTIEQUAL** | `(unique, 0x10006426, 4)` | `(unique, 0x1000641a, 4), (unique, 0x1000641e, 4), (unique, 0x10006422...` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x44e9d8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069e6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x44e9d8` | **MULTIEQUAL** | `(unique, 0x10006faa, 8)` | `(unique, 0x10006f92, 8), (unique, 0x10006f9a, 8), (unique, 0x10006fa2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x44e9d8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006426, 4)` | Direct copy/assignment of a value |
| 3913 | `0x44e9d8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006faa, 8)` | Direct copy/assignment of a value |
| 3914 | `0x44e9e0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3915 | `0x44e9e0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3916 | `0x44e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100041fa, 8), (const, 0x42, 1)` | Store value to memory address |
| 3917 | `0x44e9e8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x44e9e8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x44e9e8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x44e9e8` | **PTRSUB** | `(unique, 0x100041f2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x44e9e8` | **PTRADD** | `(unique, 0x100041fa, 8)` | `(unique, 0x100041f2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3922 | `0x44e9e8` | **PTRSUB** | `(unique, 0x10004202, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3923 | `0x44e9e8` | **PTRADD** | `(unique, 0x1000420a, 8)` | `(unique, 0x10004202, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3924 | `0x44e9e8` | **PTRSUB** | `(unique, 0x10004212, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x44e9e8` | **PTRADD** | `(unique, 0x1000421a, 8)` | `(unique, 0x10004212, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3926 | `0x44e9e8` | **PTRSUB** | `(unique, 0x10004222, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3927 | `0x44e9e8` | **PTRADD** | `(unique, 0x1000422a, 8)` | `(unique, 0x10004222, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3928 | `0x44e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000420a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3929 | `0x44e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000421a, 8), (const, 0x48, 1)` | Store value to memory address |
| 3930 | `0x44e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000422a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3931 | `0x44e9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004232, 8), (const, 0x3b, 4)` | Store value to memory address |
| 3932 | `0x44e9f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x44e9f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x44e9f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x44e9f8` | **PTRSUB** | `(unique, 0x10004232, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3936 | `0x44e9f8` | **PTRSUB** | `(unique, 0x1000423a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3937 | `0x44e9f8` | **CALLOTHER** | `(unique, 0x1000427a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044e9f8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3938 | `0x44e9f8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000423a, 8), (unique, 0x1000427a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3939 | `0x44ea04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 3940 | `0x44ea08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 3941 | `0x44ea0c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3942 | `0x44ea1c` | **CBRANCH** | `` | `(ram, 0x44ea78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3943 | `0x44ea1c` | **COPY** | `(unique, 0x10005ff2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3944 | `0x44ea1c` | **COPY** | `(unique, 0x1000640a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 3945 | `0x44ea1c` | **COPY** | `(unique, 0x100069e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3946 | `0x44ea1c` | **COPY** | `(unique, 0x10006f72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3947 | `0x44ea24` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3948 | `0x44ea34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 3949 | `0x44ea34` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3950 | `0x44ea38` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3951 | `0x44ea38` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3952 | `0x44ea3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3953 | `0x44ea3c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x44ea3c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069e2, 4), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x44ea3c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x44ea3c` | **COPY** | `(unique, 0x10005bfa, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 3957 | `0x44ea48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3958 | `0x44ea48` | **CBRANCH** | `` | `(ram, 0x44ea6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3959 | `0x44ea48` | **COPY** | `(unique, 0x10005ff6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3960 | `0x44ea48` | **COPY** | `(unique, 0x1000640e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3961 | `0x44ea48` | **COPY** | `(unique, 0x10006f7a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3962 | `0x44ea50` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3963 | `0x44ea50` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 3964 | `0x44ea5c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 3965 | `0x44ea5c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x44ea5c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x44ea5c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x44ea64` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005bfa, 8)` | Direct function call |
| 3969 | `0x44ea64` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x44ea64` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x44ea64` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x44ea68` | **COPY** | `(unique, 0x10005ffa, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 3973 | `0x44ea68` | **COPY** | `(unique, 0x10006412, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3974 | `0x44ea68` | **COPY** | `(unique, 0x10006f82, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3975 | `0x44ea7c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ff2, 4), (unique, 0x10005ff6, 4), (unique, 0x10005ffa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x44ea7c` | **MULTIEQUAL** | `(unique, 0x10006416, 4)` | `(unique, 0x1000640a, 4), (unique, 0x1000640e, 4), (unique, 0x10006412...` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x44ea7c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069e2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x44ea7c` | **MULTIEQUAL** | `(unique, 0x10006f8a, 8)` | `(unique, 0x10006f72, 8), (unique, 0x10006f7a, 8), (unique, 0x10006f82...` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x44ea7c` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006416, 4)` | Direct copy/assignment of a value |
| 3980 | `0x44ea7c` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006f8a, 8)` | Direct copy/assignment of a value |
| 3981 | `0x44ea84` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 3982 | `0x44ea84` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3983 | `0x44ea8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000428a, 8), (const, 0x4e, 1)` | Store value to memory address |
| 3984 | `0x44ea8c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x44ea8c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x44ea8c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x44ea8c` | **PTRSUB** | `(unique, 0x10004282, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3988 | `0x44ea8c` | **PTRADD** | `(unique, 0x1000428a, 8)` | `(unique, 0x10004282, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3989 | `0x44ea8c` | **PTRSUB** | `(unique, 0x10004292, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3990 | `0x44ea8c` | **PTRADD** | `(unique, 0x1000429a, 8)` | `(unique, 0x10004292, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3991 | `0x44ea8c` | **PTRSUB** | `(unique, 0x100042a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3992 | `0x44ea8c` | **PTRADD** | `(unique, 0x100042aa, 8)` | `(unique, 0x100042a2, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3993 | `0x44ea8c` | **PTRSUB** | `(unique, 0x100042b2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3994 | `0x44ea8c` | **PTRADD** | `(unique, 0x100042ba, 8)` | `(unique, 0x100042b2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3995 | `0x44ea8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000429a, 8), (const, 0x0, 1)` | Store value to memory address |
| 3996 | `0x44ea8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100042aa, 8), (const, 0x48, 1)` | Store value to memory address |
| 3997 | `0x44ea8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100042ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 3998 | `0x44ea9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100042c2, 8), (const, 0x3c, 4)` | Store value to memory address |
| 3999 | `0x44ea9c` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x44ea9c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x44ea9c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x44ea9c` | **PTRSUB** | `(unique, 0x100042c2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4003 | `0x44ea9c` | **PTRSUB** | `(unique, 0x100042ca, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4004 | `0x44ea9c` | **CALLOTHER** | `(unique, 0x1000430a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ea9c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4005 | `0x44ea9c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100042ca, 8), (unique, 0x1000430a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4006 | `0x44eaa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4007 | `0x44eaac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4008 | `0x44eab0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4009 | `0x44eac0` | **CBRANCH** | `` | `(ram, 0x44eb1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4010 | `0x44eac0` | **COPY** | `(unique, 0x10005ffe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4011 | `0x44eac0` | **COPY** | `(unique, 0x100063fa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4012 | `0x44eac0` | **COPY** | `(unique, 0x100069de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4013 | `0x44eac0` | **COPY** | `(unique, 0x10006f52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4014 | `0x44eac8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4015 | `0x44ead8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4016 | `0x44ead8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4017 | `0x44eadc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4018 | `0x44eadc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4019 | `0x44eae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4020 | `0x44eae0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x44eae0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069de, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x44eae0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x44eae0` | **COPY** | `(unique, 0x10005c02, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4024 | `0x44eaec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4025 | `0x44eaec` | **CBRANCH** | `` | `(ram, 0x44eb10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4026 | `0x44eaec` | **COPY** | `(unique, 0x10006002, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4027 | `0x44eaec` | **COPY** | `(unique, 0x100063fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4028 | `0x44eaec` | **COPY** | `(unique, 0x10006f5a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4029 | `0x44eaf4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4030 | `0x44eaf4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4031 | `0x44eb00` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4032 | `0x44eb00` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x44eb00` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x44eb00` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x44eb08` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c02, 8)` | Direct function call |
| 4036 | `0x44eb08` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x44eb08` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x44eb08` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x44eb0c` | **COPY** | `(unique, 0x10006006, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4040 | `0x44eb0c` | **COPY** | `(unique, 0x10006402, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4041 | `0x44eb0c` | **COPY** | `(unique, 0x10006f62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4042 | `0x44eb20` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10005ffe, 4), (unique, 0x10006002, 4), (unique, 0x10006006...` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x44eb20` | **MULTIEQUAL** | `(unique, 0x10006406, 4)` | `(unique, 0x100063fa, 4), (unique, 0x100063fe, 4), (unique, 0x10006402...` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x44eb20` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069de, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x44eb20` | **MULTIEQUAL** | `(unique, 0x10006f6a, 8)` | `(unique, 0x10006f52, 8), (unique, 0x10006f5a, 8), (unique, 0x10006f62...` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x44eb20` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006406, 4)` | Direct copy/assignment of a value |
| 4047 | `0x44eb20` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006f6a, 8)` | Direct copy/assignment of a value |
| 4048 | `0x44eb28` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4049 | `0x44eb28` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4050 | `0x44eb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000431a, 8), (const, 0x4d, 1)` | Store value to memory address |
| 4051 | `0x44eb30` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1aec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x44eb30` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1aec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x44eb30` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1aec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x44eb30` | **PTRSUB** | `(unique, 0x10004312, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4055 | `0x44eb30` | **PTRADD** | `(unique, 0x1000431a, 8)` | `(unique, 0x10004312, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4056 | `0x44eb30` | **PTRSUB** | `(unique, 0x10004322, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4057 | `0x44eb30` | **PTRADD** | `(unique, 0x1000432a, 8)` | `(unique, 0x10004322, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4058 | `0x44eb30` | **PTRSUB** | `(unique, 0x10004332, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4059 | `0x44eb30` | **PTRADD** | `(unique, 0x1000433a, 8)` | `(unique, 0x10004332, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4060 | `0x44eb30` | **PTRSUB** | `(unique, 0x10004342, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4061 | `0x44eb30` | **PTRADD** | `(unique, 0x1000434a, 8)` | `(unique, 0x10004342, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4062 | `0x44eb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000432a, 8), (const, 0x0, 1)` | Store value to memory address |
| 4063 | `0x44eb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000433a, 8), (const, 0x48, 1)` | Store value to memory address |
| 4064 | `0x44eb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000434a, 8), (const, 0x0, 1)` | Store value to memory address |
| 4065 | `0x44eb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004352, 8), (const, 0x3d, 4)` | Store value to memory address |
| 4066 | `0x44eb38` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1af0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x44eb38` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1af0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x44eb38` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1af0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x44eb38` | **PTRSUB** | `(unique, 0x10004352, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4070 | `0x44eb38` | **PTRSUB** | `(unique, 0x1000435a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4071 | `0x44eb38` | **CALLOTHER** | `(unique, 0x1000439a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044eb38, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4072 | `0x44eb38` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000435a, 8), (unique, 0x1000439a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4073 | `0x44eb44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4074 | `0x44eb48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4075 | `0x44eb4c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4076 | `0x44eb68` | **CBRANCH** | `` | `(ram, 0x44ebc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4077 | `0x44eb68` | **COPY** | `(unique, 0x1000600a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4078 | `0x44eb68` | **COPY** | `(unique, 0x100063ea, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4079 | `0x44eb68` | **COPY** | `(unique, 0x100069da, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4080 | `0x44eb68` | **COPY** | `(unique, 0x10006f32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4081 | `0x44eb70` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4082 | `0x44eb80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4083 | `0x44eb80` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4084 | `0x44eb84` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4085 | `0x44eb84` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4086 | `0x44eb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4087 | `0x44eb88` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1b34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x44eb88` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069da, 4), (const, 0x1b34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x44eb88` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1b34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x44eb88` | **COPY** | `(unique, 0x10005c0a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4091 | `0x44eb94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4092 | `0x44eb94` | **CBRANCH** | `` | `(ram, 0x44ebb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4093 | `0x44eb94` | **COPY** | `(unique, 0x1000600e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4094 | `0x44eb94` | **COPY** | `(unique, 0x100063ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4095 | `0x44eb94` | **COPY** | `(unique, 0x10006f3a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4096 | `0x44eb9c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4097 | `0x44eb9c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4098 | `0x44eba8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4099 | `0x44eba8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x44eba8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x44eba8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1b43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x44ebb0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c0a, 8)` | Direct function call |
| 4103 | `0x44ebb0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x44ebb0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x44ebb0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1b46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x44ebb4` | **COPY** | `(unique, 0x10006012, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4107 | `0x44ebb4` | **COPY** | `(unique, 0x100063f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4108 | `0x44ebb4` | **COPY** | `(unique, 0x10006f42, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4109 | `0x44ebc8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000600a, 4), (unique, 0x1000600e, 4), (unique, 0x10006012...` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x44ebc8` | **MULTIEQUAL** | `(unique, 0x100063f6, 4)` | `(unique, 0x100063ea, 4), (unique, 0x100063ee, 4), (unique, 0x100063f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x44ebc8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069da, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x44ebc8` | **MULTIEQUAL** | `(unique, 0x10006f4a, 8)` | `(unique, 0x10006f32, 8), (unique, 0x10006f3a, 8), (unique, 0x10006f42...` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x44ebc8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100063f6, 4)` | Direct copy/assignment of a value |
| 4114 | `0x44ebc8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006f4a, 8)` | Direct copy/assignment of a value |
| 4115 | `0x44ebd0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4116 | `0x44ebd0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4117 | `0x44ebd8` | **PTRSUB** | `(unique, 0x100043a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4118 | `0x44ebd8` | **CALLOTHER** | `(unique, 0x100043e2, 8)` | `(const, 0x10000000, 4), (const, 0x20e5e8570044ebd8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4119 | `0x44ebd8` | **PTRADD** | `(unique, 0x100043ea, 8)` | `(unique, 0x100043a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4120 | `0x44ebd8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100043ea, 8), (unique, 0x100043e2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4121 | `0x44ebd8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9a86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x44ebd8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9a86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x44ebd8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9a86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x44ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100043f2, 8), (const, 0x3e, 4)` | Store value to memory address |
| 4125 | `0x44ebe0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x44ebe0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x44ebe0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x44ebe0` | **PTRSUB** | `(unique, 0x100043f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4129 | `0x44ebe0` | **PTRSUB** | `(unique, 0x100043fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4130 | `0x44ebe0` | **CALLOTHER** | `(unique, 0x1000443a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ebe0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4131 | `0x44ebe0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100043fa, 8), (unique, 0x1000443a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4132 | `0x44ebec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4133 | `0x44ebf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4134 | `0x44ebf4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4135 | `0x44ec10` | **CBRANCH** | `` | `(ram, 0x44ec6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4136 | `0x44ec10` | **COPY** | `(unique, 0x10006016, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4137 | `0x44ec10` | **COPY** | `(unique, 0x100063da, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4138 | `0x44ec10` | **COPY** | `(unique, 0x100069d6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4139 | `0x44ec10` | **COPY** | `(unique, 0x10006f12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4140 | `0x44ec18` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4141 | `0x44ec28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4142 | `0x44ec28` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4143 | `0x44ec2c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4144 | `0x44ec2c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4145 | `0x44ec30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4146 | `0x44ec30` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x44ec30` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069d6, 4), (const, 0x1ba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x44ec30` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x44ec30` | **COPY** | `(unique, 0x10005c12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4150 | `0x44ec3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4151 | `0x44ec3c` | **CBRANCH** | `` | `(ram, 0x44ec60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4152 | `0x44ec3c` | **COPY** | `(unique, 0x1000601a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4153 | `0x44ec3c` | **COPY** | `(unique, 0x100063de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4154 | `0x44ec3c` | **COPY** | `(unique, 0x10006f1a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4155 | `0x44ec44` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4156 | `0x44ec44` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4157 | `0x44ec50` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4158 | `0x44ec50` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x44ec50` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x44ec50` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x44ec58` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c12, 8)` | Direct function call |
| 4162 | `0x44ec58` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1bb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x44ec58` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1bb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x44ec58` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1bb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x44ec5c` | **COPY** | `(unique, 0x1000601e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4166 | `0x44ec5c` | **COPY** | `(unique, 0x100063e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4167 | `0x44ec5c` | **COPY** | `(unique, 0x10006f22, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4168 | `0x44ec70` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006016, 4), (unique, 0x1000601a, 4), (unique, 0x1000601e...` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x44ec70` | **MULTIEQUAL** | `(unique, 0x100063e6, 4)` | `(unique, 0x100063da, 4), (unique, 0x100063de, 4), (unique, 0x100063e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x44ec70` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069d6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x44ec70` | **MULTIEQUAL** | `(unique, 0x10006f2a, 8)` | `(unique, 0x10006f12, 8), (unique, 0x10006f1a, 8), (unique, 0x10006f22...` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x44ec70` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100063e6, 4)` | Direct copy/assignment of a value |
| 4173 | `0x44ec70` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006f2a, 8)` | Direct copy/assignment of a value |
| 4174 | `0x44ec78` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4175 | `0x44ec78` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4176 | `0x44ec80` | **PTRSUB** | `(unique, 0x10004442, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4177 | `0x44ec80` | **CALLOTHER** | `(unique, 0x10004482, 8)` | `(const, 0x10000000, 4), (const, 0xdb5000c0044ec80, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4178 | `0x44ec80` | **PTRADD** | `(unique, 0x1000448a, 8)` | `(unique, 0x10004442, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4179 | `0x44ec80` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000448a, 8), (unique, 0x10004482,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4180 | `0x44ec80` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9aa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x44ec80` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9aa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x44ec80` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9aa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x44ec88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004492, 8), (const, 0x3f, 4)` | Store value to memory address |
| 4184 | `0x44ec88` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x44ec88` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x44ec88` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x44ec88` | **PTRSUB** | `(unique, 0x10004492, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x44ec88` | **PTRSUB** | `(unique, 0x1000449a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x44ec88` | **CALLOTHER** | `(unique, 0x100044da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ec88, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4190 | `0x44ec88` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000449a, 8), (unique, 0x100044da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4191 | `0x44ec94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4192 | `0x44ec98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4193 | `0x44ec9c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4194 | `0x44ecb8` | **CBRANCH** | `` | `(ram, 0x44ed14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4195 | `0x44ecb8` | **COPY** | `(unique, 0x10006022, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4196 | `0x44ecb8` | **COPY** | `(unique, 0x100063ca, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4197 | `0x44ecb8` | **COPY** | `(unique, 0x100069d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4198 | `0x44ecb8` | **COPY** | `(unique, 0x10006ef2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4199 | `0x44ecc0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4200 | `0x44ecd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4201 | `0x44ecd0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4202 | `0x44ecd4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4203 | `0x44ecd4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4204 | `0x44ecd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4205 | `0x44ecd8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x44ecd8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069d2, 4), (const, 0x1c14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x44ecd8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x44ecd8` | **COPY** | `(unique, 0x10005c1a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4209 | `0x44ece4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4210 | `0x44ece4` | **CBRANCH** | `` | `(ram, 0x44ed08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4211 | `0x44ece4` | **COPY** | `(unique, 0x10006026, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4212 | `0x44ece4` | **COPY** | `(unique, 0x100063ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4213 | `0x44ece4` | **COPY** | `(unique, 0x10006efa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4214 | `0x44ecec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4215 | `0x44ecec` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4216 | `0x44ecf8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4217 | `0x44ecf8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x44ecf8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x44ecf8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x44ed00` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c1a, 8)` | Direct function call |
| 4221 | `0x44ed00` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x44ed00` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x44ed00` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x44ed04` | **COPY** | `(unique, 0x1000602a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4225 | `0x44ed04` | **COPY** | `(unique, 0x100063d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4226 | `0x44ed04` | **COPY** | `(unique, 0x10006f02, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4227 | `0x44ed18` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006022, 4), (unique, 0x10006026, 4), (unique, 0x1000602a...` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x44ed18` | **MULTIEQUAL** | `(unique, 0x100063d6, 4)` | `(unique, 0x100063ca, 4), (unique, 0x100063ce, 4), (unique, 0x100063d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x44ed18` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069d2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x44ed18` | **MULTIEQUAL** | `(unique, 0x10006f0a, 8)` | `(unique, 0x10006ef2, 8), (unique, 0x10006efa, 8), (unique, 0x10006f02...` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x44ed18` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100063d6, 4)` | Direct copy/assignment of a value |
| 4232 | `0x44ed18` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006f0a, 8)` | Direct copy/assignment of a value |
| 4233 | `0x44ed20` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4234 | `0x44ed20` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4235 | `0x44ed28` | **PTRSUB** | `(unique, 0x100044e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4236 | `0x44ed28` | **CALLOTHER** | `(unique, 0x10004522, 8)` | `(const, 0x10000000, 4), (const, 0xb42de8520044ed28, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4237 | `0x44ed28` | **PTRADD** | `(unique, 0x1000452a, 8)` | `(unique, 0x100044e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4238 | `0x44ed28` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000452a, 8), (unique, 0x10004522,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4239 | `0x44ed28` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x44ed28` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x44ed28` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x44ed30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004532, 8), (const, 0x40, 4)` | Store value to memory address |
| 4243 | `0x44ed30` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x44ed30` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x44ed30` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x44ed30` | **PTRSUB** | `(unique, 0x10004532, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4247 | `0x44ed30` | **PTRSUB** | `(unique, 0x1000453a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4248 | `0x44ed30` | **CALLOTHER** | `(unique, 0x1000457a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ed30, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4249 | `0x44ed30` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000453a, 8), (unique, 0x1000457a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4250 | `0x44ed3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4251 | `0x44ed40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4252 | `0x44ed44` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4253 | `0x44ed60` | **CBRANCH** | `` | `(ram, 0x44edbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4254 | `0x44ed60` | **COPY** | `(unique, 0x1000602e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4255 | `0x44ed60` | **COPY** | `(unique, 0x100063ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4256 | `0x44ed60` | **COPY** | `(unique, 0x100069ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4257 | `0x44ed60` | **COPY** | `(unique, 0x10006ed2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4258 | `0x44ed68` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4259 | `0x44ed78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4260 | `0x44ed78` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4261 | `0x44ed7c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4262 | `0x44ed7c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4263 | `0x44ed80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4264 | `0x44ed80` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x44ed80` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ce, 4), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x44ed80` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x44ed80` | **COPY** | `(unique, 0x10005c22, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4268 | `0x44ed8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4269 | `0x44ed8c` | **CBRANCH** | `` | `(ram, 0x44edb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4270 | `0x44ed8c` | **COPY** | `(unique, 0x10006032, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4271 | `0x44ed8c` | **COPY** | `(unique, 0x100063be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4272 | `0x44ed8c` | **COPY** | `(unique, 0x10006eda, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4273 | `0x44ed94` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4274 | `0x44ed94` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4275 | `0x44eda0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4276 | `0x44eda0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x44eda0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x44eda0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x44eda8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c22, 8)` | Direct function call |
| 4280 | `0x44eda8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1c95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x44eda8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x44eda8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x44edac` | **COPY** | `(unique, 0x10006036, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4284 | `0x44edac` | **COPY** | `(unique, 0x100063c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4285 | `0x44edac` | **COPY** | `(unique, 0x10006ee2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4286 | `0x44edc0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000602e, 4), (unique, 0x10006032, 4), (unique, 0x10006036...` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x44edc0` | **MULTIEQUAL** | `(unique, 0x100063c6, 4)` | `(unique, 0x100063ba, 4), (unique, 0x100063be, 4), (unique, 0x100063c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x44edc0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ce, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x44edc0` | **MULTIEQUAL** | `(unique, 0x10006eea, 8)` | `(unique, 0x10006ed2, 8), (unique, 0x10006eda, 8), (unique, 0x10006ee2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x44edc0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100063c6, 4)` | Direct copy/assignment of a value |
| 4291 | `0x44edc0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006eea, 8)` | Direct copy/assignment of a value |
| 4292 | `0x44edc8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4293 | `0x44edc8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4294 | `0x44edd0` | **PTRSUB** | `(unique, 0x10004582, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4295 | `0x44edd0` | **CALLOTHER** | `(unique, 0x100045c2, 8)` | `(const, 0x10000000, 4), (const, 0xf3aed9e0044edd0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4296 | `0x44edd0` | **PTRADD** | `(unique, 0x100045ca, 8)` | `(unique, 0x10004582, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4297 | `0x44edd0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100045ca, 8), (unique, 0x100045c2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4298 | `0x44edd0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x44edd0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x44edd0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x44edd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100045d2, 8), (const, 0x41, 4)` | Store value to memory address |
| 4302 | `0x44edd8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x44edd8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x44edd8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x44edd8` | **PTRSUB** | `(unique, 0x100045d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4306 | `0x44edd8` | **PTRSUB** | `(unique, 0x100045da, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4307 | `0x44edd8` | **CALLOTHER** | `(unique, 0x1000461a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044edd8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4308 | `0x44edd8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100045da, 8), (unique, 0x1000461a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4309 | `0x44ede4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4310 | `0x44ede8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4311 | `0x44edec` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4312 | `0x44ee08` | **CBRANCH** | `` | `(ram, 0x44ee64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4313 | `0x44ee08` | **COPY** | `(unique, 0x1000603a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4314 | `0x44ee08` | **COPY** | `(unique, 0x100063aa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4315 | `0x44ee08` | **COPY** | `(unique, 0x100069ca, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4316 | `0x44ee08` | **COPY** | `(unique, 0x10006eb2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4317 | `0x44ee10` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4318 | `0x44ee20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4319 | `0x44ee20` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4320 | `0x44ee24` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4321 | `0x44ee24` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4322 | `0x44ee28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4323 | `0x44ee28` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1cf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x44ee28` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ca, 4), (const, 0x1cf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x44ee28` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1cf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x44ee28` | **COPY** | `(unique, 0x10005c2a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4327 | `0x44ee34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4328 | `0x44ee34` | **CBRANCH** | `` | `(ram, 0x44ee58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4329 | `0x44ee34` | **COPY** | `(unique, 0x1000603e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4330 | `0x44ee34` | **COPY** | `(unique, 0x100063ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4331 | `0x44ee34` | **COPY** | `(unique, 0x10006eba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4332 | `0x44ee3c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4333 | `0x44ee3c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4334 | `0x44ee48` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4335 | `0x44ee48` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x44ee48` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x44ee48` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x44ee50` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c2a, 8)` | Direct function call |
| 4339 | `0x44ee50` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x44ee50` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x44ee50` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x44ee54` | **COPY** | `(unique, 0x10006042, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4343 | `0x44ee54` | **COPY** | `(unique, 0x100063b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4344 | `0x44ee54` | **COPY** | `(unique, 0x10006ec2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4345 | `0x44ee68` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000603a, 4), (unique, 0x1000603e, 4), (unique, 0x10006042...` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x44ee68` | **MULTIEQUAL** | `(unique, 0x100063b6, 4)` | `(unique, 0x100063aa, 4), (unique, 0x100063ae, 4), (unique, 0x100063b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x44ee68` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ca, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x44ee68` | **MULTIEQUAL** | `(unique, 0x10006eca, 8)` | `(unique, 0x10006eb2, 8), (unique, 0x10006eba, 8), (unique, 0x10006ec2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x44ee68` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100063b6, 4)` | Direct copy/assignment of a value |
| 4350 | `0x44ee68` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006eca, 8)` | Direct copy/assignment of a value |
| 4351 | `0x44ee70` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4352 | `0x44ee70` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4353 | `0x44ee78` | **PTRSUB** | `(unique, 0x10004622, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4354 | `0x44ee78` | **CALLOTHER** | `(unique, 0x10004662, 8)` | `(const, 0x10000000, 4), (const, 0x45ad331f0044ee78, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4355 | `0x44ee78` | **PTRADD** | `(unique, 0x1000466a, 8)` | `(unique, 0x10004622, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4356 | `0x44ee78` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000466a, 8), (unique, 0x10004662,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4357 | `0x44ee78` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9b06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x44ee78` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9b06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x44ee78` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9b06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x44ee80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004672, 8), (const, 0x42, 4)` | Store value to memory address |
| 4361 | `0x44ee80` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x44ee80` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x44ee80` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x44ee80` | **PTRSUB** | `(unique, 0x10004672, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4365 | `0x44ee80` | **PTRSUB** | `(unique, 0x1000467a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x44ee80` | **CALLOTHER** | `(unique, 0x100046ba, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ee80, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4367 | `0x44ee80` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000467a, 8), (unique, 0x100046ba,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4368 | `0x44ee8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4369 | `0x44ee90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4370 | `0x44ee94` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4371 | `0x44eeb0` | **CBRANCH** | `` | `(ram, 0x44ef0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4372 | `0x44eeb0` | **COPY** | `(unique, 0x10006046, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4373 | `0x44eeb0` | **COPY** | `(unique, 0x1000639a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4374 | `0x44eeb0` | **COPY** | `(unique, 0x100069c6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4375 | `0x44eeb0` | **COPY** | `(unique, 0x10006e92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4376 | `0x44eeb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4377 | `0x44eec8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4378 | `0x44eec8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4379 | `0x44eecc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4380 | `0x44eecc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4381 | `0x44eed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4382 | `0x44eed0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x44eed0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069c6, 4), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x44eed0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x44eed0` | **COPY** | `(unique, 0x10005c32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4386 | `0x44eedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4387 | `0x44eedc` | **CBRANCH** | `` | `(ram, 0x44ef00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4388 | `0x44eedc` | **COPY** | `(unique, 0x1000604a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4389 | `0x44eedc` | **COPY** | `(unique, 0x1000639e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4390 | `0x44eedc` | **COPY** | `(unique, 0x10006e9a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4391 | `0x44eee4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4392 | `0x44eee4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4393 | `0x44eef0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4394 | `0x44eef0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x44eef0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x44eef0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x44eef8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c32, 8)` | Direct function call |
| 4398 | `0x44eef8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x44eef8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x44eef8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x44eefc` | **COPY** | `(unique, 0x1000604e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4402 | `0x44eefc` | **COPY** | `(unique, 0x100063a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4403 | `0x44eefc` | **COPY** | `(unique, 0x10006ea2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4404 | `0x44ef10` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006046, 4), (unique, 0x1000604a, 4), (unique, 0x1000604e...` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x44ef10` | **MULTIEQUAL** | `(unique, 0x100063a6, 4)` | `(unique, 0x1000639a, 4), (unique, 0x1000639e, 4), (unique, 0x100063a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x44ef10` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069c6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x44ef10` | **MULTIEQUAL** | `(unique, 0x10006eaa, 8)` | `(unique, 0x10006e92, 8), (unique, 0x10006e9a, 8), (unique, 0x10006ea2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x44ef10` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100063a6, 4)` | Direct copy/assignment of a value |
| 4409 | `0x44ef10` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006eaa, 8)` | Direct copy/assignment of a value |
| 4410 | `0x44ef18` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4411 | `0x44ef18` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4412 | `0x44ef20` | **PTRSUB** | `(unique, 0x100046c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4413 | `0x44ef20` | **CALLOTHER** | `(unique, 0x10004702, 8)` | `(const, 0x10000000, 4), (const, 0xc4327f280044ef20, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4414 | `0x44ef20` | **PTRADD** | `(unique, 0x1000470a, 8)` | `(unique, 0x100046c2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4415 | `0x44ef20` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000470a, 8), (unique, 0x10004702,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4416 | `0x44ef20` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9b26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x44ef20` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9b26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x44ef20` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9b26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x44ef28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004712, 8), (const, 0x43, 4)` | Store value to memory address |
| 4420 | `0x44ef28` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x44ef28` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x44ef28` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x44ef28` | **PTRSUB** | `(unique, 0x10004712, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4424 | `0x44ef28` | **PTRSUB** | `(unique, 0x1000471a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4425 | `0x44ef28` | **CALLOTHER** | `(unique, 0x1000475a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ef28, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4426 | `0x44ef28` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000471a, 8), (unique, 0x1000475a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4427 | `0x44ef34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4428 | `0x44ef38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4429 | `0x44ef3c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4430 | `0x44ef58` | **CBRANCH** | `` | `(ram, 0x44efb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4431 | `0x44ef58` | **COPY** | `(unique, 0x10006052, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4432 | `0x44ef58` | **COPY** | `(unique, 0x1000638a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4433 | `0x44ef58` | **COPY** | `(unique, 0x100069c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4434 | `0x44ef58` | **COPY** | `(unique, 0x10006e72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4435 | `0x44ef60` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4436 | `0x44ef70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4437 | `0x44ef70` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4438 | `0x44ef74` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4439 | `0x44ef74` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4440 | `0x44ef78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4441 | `0x44ef78` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1dd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x44ef78` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069c2, 4), (const, 0x1dd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x44ef78` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1dd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x44ef78` | **COPY** | `(unique, 0x10005c3a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4445 | `0x44ef84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4446 | `0x44ef84` | **CBRANCH** | `` | `(ram, 0x44efa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4447 | `0x44ef84` | **COPY** | `(unique, 0x10006056, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4448 | `0x44ef84` | **COPY** | `(unique, 0x1000638e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4449 | `0x44ef84` | **COPY** | `(unique, 0x10006e7a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4450 | `0x44ef8c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4451 | `0x44ef8c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4452 | `0x44ef98` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4453 | `0x44ef98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x44ef98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x44ef98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x44efa0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c3a, 8)` | Direct function call |
| 4457 | `0x44efa0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1de2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x44efa0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1de2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x44efa0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1de2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x44efa4` | **COPY** | `(unique, 0x1000605a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4461 | `0x44efa4` | **COPY** | `(unique, 0x10006392, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4462 | `0x44efa4` | **COPY** | `(unique, 0x10006e82, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4463 | `0x44efb8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006052, 4), (unique, 0x10006056, 4), (unique, 0x1000605a...` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x44efb8` | **MULTIEQUAL** | `(unique, 0x10006396, 4)` | `(unique, 0x1000638a, 4), (unique, 0x1000638e, 4), (unique, 0x10006392...` | SSA phi-node: merge values from multiple control-flow paths |
| 4465 | `0x44efb8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069c2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x44efb8` | **MULTIEQUAL** | `(unique, 0x10006e8a, 8)` | `(unique, 0x10006e72, 8), (unique, 0x10006e7a, 8), (unique, 0x10006e82...` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x44efb8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006396, 4)` | Direct copy/assignment of a value |
| 4468 | `0x44efb8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006e8a, 8)` | Direct copy/assignment of a value |
| 4469 | `0x44efc0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4470 | `0x44efc0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4471 | `0x44efc8` | **PTRSUB** | `(unique, 0x10004762, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4472 | `0x44efc8` | **CALLOTHER** | `(unique, 0x100047a2, 8)` | `(const, 0x10000000, 4), (const, 0x5634ed690044efc8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4473 | `0x44efc8` | **PTRADD** | `(unique, 0x100047aa, 8)` | `(unique, 0x10004762, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4474 | `0x44efc8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100047aa, 8), (unique, 0x100047a2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4475 | `0x44efc8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9b46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x44efc8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9b46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x44efc8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9b46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x44efd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100047b2, 8), (const, 0x44, 4)` | Store value to memory address |
| 4479 | `0x44efd0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x44efd0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x44efd0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1dfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x44efd0` | **PTRSUB** | `(unique, 0x100047b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x44efd0` | **PTRSUB** | `(unique, 0x100047ba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4484 | `0x44efd0` | **CALLOTHER** | `(unique, 0x100047fa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044efd0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4485 | `0x44efd0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100047ba, 8), (unique, 0x100047fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4486 | `0x44efdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4487 | `0x44efe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4488 | `0x44efe4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4489 | `0x44f000` | **CBRANCH** | `` | `(ram, 0x44f05c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4490 | `0x44f000` | **COPY** | `(unique, 0x1000605e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4491 | `0x44f000` | **COPY** | `(unique, 0x1000637a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4492 | `0x44f000` | **COPY** | `(unique, 0x100069be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4493 | `0x44f000` | **COPY** | `(unique, 0x10006e52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4494 | `0x44f008` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4495 | `0x44f018` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4496 | `0x44f018` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4497 | `0x44f01c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4498 | `0x44f01c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4499 | `0x44f020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4500 | `0x44f020` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1e3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x44f020` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069be, 4), (const, 0x1e3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x44f020` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x44f020` | **COPY** | `(unique, 0x10005c42, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4504 | `0x44f02c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4505 | `0x44f02c` | **CBRANCH** | `` | `(ram, 0x44f050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4506 | `0x44f02c` | **COPY** | `(unique, 0x10006062, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4507 | `0x44f02c` | **COPY** | `(unique, 0x1000637e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4508 | `0x44f02c` | **COPY** | `(unique, 0x10006e5a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4509 | `0x44f034` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4510 | `0x44f034` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4511 | `0x44f040` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4512 | `0x44f040` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1e4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x44f040` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x44f040` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x44f048` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c42, 8)` | Direct function call |
| 4516 | `0x44f048` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x44f048` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x44f048` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x44f04c` | **COPY** | `(unique, 0x10006066, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4520 | `0x44f04c` | **COPY** | `(unique, 0x10006382, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4521 | `0x44f04c` | **COPY** | `(unique, 0x10006e62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4522 | `0x44f060` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000605e, 4), (unique, 0x10006062, 4), (unique, 0x10006066...` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x44f060` | **MULTIEQUAL** | `(unique, 0x10006386, 4)` | `(unique, 0x1000637a, 4), (unique, 0x1000637e, 4), (unique, 0x10006382...` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x44f060` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069be, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x44f060` | **MULTIEQUAL** | `(unique, 0x10006e6a, 8)` | `(unique, 0x10006e52, 8), (unique, 0x10006e5a, 8), (unique, 0x10006e62...` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x44f060` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006386, 4)` | Direct copy/assignment of a value |
| 4527 | `0x44f060` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006e6a, 8)` | Direct copy/assignment of a value |
| 4528 | `0x44f068` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4529 | `0x44f068` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4530 | `0x44f070` | **PTRSUB** | `(unique, 0x10004802, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4531 | `0x44f070` | **CALLOTHER** | `(unique, 0x10004842, 8)` | `(const, 0x10000000, 4), (const, 0x74f45f840044f070, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4532 | `0x44f070` | **PTRADD** | `(unique, 0x1000484a, 8)` | `(unique, 0x10004802, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4533 | `0x44f070` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000484a, 8), (unique, 0x10004842,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4534 | `0x44f070` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9b66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x44f070` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9b66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x44f070` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9b66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x44f078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004852, 8), (const, 0x45, 4)` | Store value to memory address |
| 4538 | `0x44f078` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1e6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x44f078` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x44f078` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x44f078` | **PTRSUB** | `(unique, 0x10004852, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x44f078` | **PTRSUB** | `(unique, 0x1000485a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4543 | `0x44f078` | **CALLOTHER** | `(unique, 0x1000489a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f078, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4544 | `0x44f078` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000485a, 8), (unique, 0x1000489a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4545 | `0x44f084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4546 | `0x44f088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4547 | `0x44f08c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4548 | `0x44f0a8` | **CBRANCH** | `` | `(ram, 0x44f104, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4549 | `0x44f0a8` | **COPY** | `(unique, 0x1000606a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4550 | `0x44f0a8` | **COPY** | `(unique, 0x1000636a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4551 | `0x44f0a8` | **COPY** | `(unique, 0x100069ba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4552 | `0x44f0a8` | **COPY** | `(unique, 0x10006e32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4553 | `0x44f0b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4554 | `0x44f0c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4555 | `0x44f0c0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4556 | `0x44f0c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4557 | `0x44f0c4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4558 | `0x44f0c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4559 | `0x44f0c8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1eae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x44f0c8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ba, 4), (const, 0x1eae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x44f0c8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1eae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x44f0c8` | **COPY** | `(unique, 0x10005c4a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4563 | `0x44f0d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4564 | `0x44f0d4` | **CBRANCH** | `` | `(ram, 0x44f0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4565 | `0x44f0d4` | **COPY** | `(unique, 0x1000606e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4566 | `0x44f0d4` | **COPY** | `(unique, 0x1000636e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4567 | `0x44f0d4` | **COPY** | `(unique, 0x10006e3a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4568 | `0x44f0dc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4569 | `0x44f0dc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4570 | `0x44f0e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4571 | `0x44f0e8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x44f0e8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x44f0e8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x44f0f0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c4a, 8)` | Direct function call |
| 4575 | `0x44f0f0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x44f0f0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x44f0f0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x44f0f4` | **COPY** | `(unique, 0x10006072, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4579 | `0x44f0f4` | **COPY** | `(unique, 0x10006372, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4580 | `0x44f0f4` | **COPY** | `(unique, 0x10006e42, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4581 | `0x44f108` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000606a, 4), (unique, 0x1000606e, 4), (unique, 0x10006072...` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x44f108` | **MULTIEQUAL** | `(unique, 0x10006376, 4)` | `(unique, 0x1000636a, 4), (unique, 0x1000636e, 4), (unique, 0x10006372...` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x44f108` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ba, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x44f108` | **MULTIEQUAL** | `(unique, 0x10006e4a, 8)` | `(unique, 0x10006e32, 8), (unique, 0x10006e3a, 8), (unique, 0x10006e42...` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x44f108` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006376, 4)` | Direct copy/assignment of a value |
| 4586 | `0x44f108` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006e4a, 8)` | Direct copy/assignment of a value |
| 4587 | `0x44f110` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4588 | `0x44f110` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4589 | `0x44f118` | **PTRSUB** | `(unique, 0x100048a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4590 | `0x44f118` | **CALLOTHER** | `(unique, 0x100048e2, 8)` | `(const, 0x10000000, 4), (const, 0xf56b13b30044f118, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4591 | `0x44f118` | **PTRADD** | `(unique, 0x100048ea, 8)` | `(unique, 0x100048a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4592 | `0x44f118` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100048ea, 8), (unique, 0x100048e2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4593 | `0x44f118` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9b86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x44f118` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9b86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x44f118` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9b86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x44f120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100048f2, 8), (const, 0x46, 4)` | Store value to memory address |
| 4597 | `0x44f120` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x44f120` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x44f120` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x44f120` | **PTRSUB** | `(unique, 0x100048f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4601 | `0x44f120` | **PTRSUB** | `(unique, 0x100048fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4602 | `0x44f120` | **CALLOTHER** | `(unique, 0x1000493a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f120, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4603 | `0x44f120` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100048fa, 8), (unique, 0x1000493a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4604 | `0x44f12c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4605 | `0x44f130` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4606 | `0x44f134` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4607 | `0x44f150` | **CBRANCH** | `` | `(ram, 0x44f1ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4608 | `0x44f150` | **COPY** | `(unique, 0x10006076, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4609 | `0x44f150` | **COPY** | `(unique, 0x1000635a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4610 | `0x44f150` | **COPY** | `(unique, 0x100069b6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4611 | `0x44f150` | **COPY** | `(unique, 0x10006e12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4612 | `0x44f158` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4613 | `0x44f168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4614 | `0x44f168` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4615 | `0x44f16c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4616 | `0x44f16c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4617 | `0x44f170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4618 | `0x44f170` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x44f170` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069b6, 4), (const, 0x1f1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x44f170` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x44f170` | **COPY** | `(unique, 0x10005c52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4622 | `0x44f17c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4623 | `0x44f17c` | **CBRANCH** | `` | `(ram, 0x44f1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4624 | `0x44f17c` | **COPY** | `(unique, 0x1000607a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4625 | `0x44f17c` | **COPY** | `(unique, 0x1000635e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4626 | `0x44f17c` | **COPY** | `(unique, 0x10006e1a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4627 | `0x44f184` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4628 | `0x44f184` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4629 | `0x44f190` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4630 | `0x44f190` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x44f190` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1f2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x44f190` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x44f198` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c52, 8)` | Direct function call |
| 4634 | `0x44f198` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x44f198` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x44f198` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x44f19c` | **COPY** | `(unique, 0x1000607e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4638 | `0x44f19c` | **COPY** | `(unique, 0x10006362, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4639 | `0x44f19c` | **COPY** | `(unique, 0x10006e22, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4640 | `0x44f1b0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006076, 4), (unique, 0x1000607a, 4), (unique, 0x1000607e...` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x44f1b0` | **MULTIEQUAL** | `(unique, 0x10006366, 4)` | `(unique, 0x1000635a, 4), (unique, 0x1000635e, 4), (unique, 0x10006362...` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x44f1b0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069b6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x44f1b0` | **MULTIEQUAL** | `(unique, 0x10006e2a, 8)` | `(unique, 0x10006e12, 8), (unique, 0x10006e1a, 8), (unique, 0x10006e22...` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x44f1b0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006366, 4)` | Direct copy/assignment of a value |
| 4645 | `0x44f1b0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006e2a, 8)` | Direct copy/assignment of a value |
| 4646 | `0x44f1b8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4647 | `0x44f1b8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4648 | `0x44f1c0` | **PTRSUB** | `(unique, 0x10004942, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4649 | `0x44f1c0` | **CALLOTHER** | `(unique, 0x10004982, 8)` | `(const, 0x10000000, 4), (const, 0x46c7fcde0044f1c0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4650 | `0x44f1c0` | **PTRADD** | `(unique, 0x1000498a, 8)` | `(unique, 0x10004942, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4651 | `0x44f1c0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000498a, 8), (unique, 0x10004982,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4652 | `0x44f1c0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ba6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x44f1c0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ba6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x44f1c0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ba6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x44f1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004992, 8), (const, 0x47, 4)` | Store value to memory address |
| 4656 | `0x44f1c8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x44f1c8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1f48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x44f1c8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x44f1c8` | **PTRSUB** | `(unique, 0x10004992, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4660 | `0x44f1c8` | **PTRSUB** | `(unique, 0x1000499a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4661 | `0x44f1c8` | **CALLOTHER** | `(unique, 0x100049da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f1c8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4662 | `0x44f1c8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000499a, 8), (unique, 0x100049da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4663 | `0x44f1d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4664 | `0x44f1d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4665 | `0x44f1dc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4666 | `0x44f1f8` | **CBRANCH** | `` | `(ram, 0x44f254, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4667 | `0x44f1f8` | **COPY** | `(unique, 0x10006082, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4668 | `0x44f1f8` | **COPY** | `(unique, 0x1000634a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4669 | `0x44f1f8` | **COPY** | `(unique, 0x100069b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4670 | `0x44f1f8` | **COPY** | `(unique, 0x10006df2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4671 | `0x44f200` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4672 | `0x44f210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4673 | `0x44f210` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4674 | `0x44f214` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4675 | `0x44f214` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4676 | `0x44f218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4677 | `0x44f218` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x44f218` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069b2, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x44f218` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x44f218` | **COPY** | `(unique, 0x10005c5a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4681 | `0x44f224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4682 | `0x44f224` | **CBRANCH** | `` | `(ram, 0x44f248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4683 | `0x44f224` | **COPY** | `(unique, 0x10006086, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4684 | `0x44f224` | **COPY** | `(unique, 0x1000634e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4685 | `0x44f224` | **COPY** | `(unique, 0x10006dfa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4686 | `0x44f22c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4687 | `0x44f22c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4688 | `0x44f238` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4689 | `0x44f238` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x44f238` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x44f238` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x44f240` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c5a, 8)` | Direct function call |
| 4693 | `0x44f240` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1f9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x44f240` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1f9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x44f240` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x44f244` | **COPY** | `(unique, 0x1000608a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4697 | `0x44f244` | **COPY** | `(unique, 0x10006352, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4698 | `0x44f244` | **COPY** | `(unique, 0x10006e02, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4699 | `0x44f258` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006082, 4), (unique, 0x10006086, 4), (unique, 0x1000608a...` | SSA phi-node: merge values from multiple control-flow paths |
| 4700 | `0x44f258` | **MULTIEQUAL** | `(unique, 0x10006356, 4)` | `(unique, 0x1000634a, 4), (unique, 0x1000634e, 4), (unique, 0x10006352...` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x44f258` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069b2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x44f258` | **MULTIEQUAL** | `(unique, 0x10006e0a, 8)` | `(unique, 0x10006df2, 8), (unique, 0x10006dfa, 8), (unique, 0x10006e02...` | SSA phi-node: merge values from multiple control-flow paths |
| 4703 | `0x44f258` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006356, 4)` | Direct copy/assignment of a value |
| 4704 | `0x44f258` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006e0a, 8)` | Direct copy/assignment of a value |
| 4705 | `0x44f260` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4706 | `0x44f260` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4707 | `0x44f268` | **PTRSUB** | `(unique, 0x100049e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4708 | `0x44f268` | **CALLOTHER** | `(unique, 0x10004a22, 8)` | `(const, 0x10000000, 4), (const, 0x45fd3e170044f268, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4709 | `0x44f268` | **PTRADD** | `(unique, 0x10004a2a, 8)` | `(unique, 0x100049e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4710 | `0x44f268` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004a2a, 8), (unique, 0x10004a22,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4711 | `0x44f268` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x44f268` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x44f268` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9bc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x44f270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004a32, 8), (const, 0x48, 4)` | Store value to memory address |
| 4715 | `0x44f270` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1fb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x44f270` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1fb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x44f270` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1fb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x44f270` | **PTRSUB** | `(unique, 0x10004a32, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4719 | `0x44f270` | **PTRSUB** | `(unique, 0x10004a3a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4720 | `0x44f270` | **CALLOTHER** | `(unique, 0x10004a7a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f270, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4721 | `0x44f270` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004a3a, 8), (unique, 0x10004a7a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4722 | `0x44f27c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4723 | `0x44f280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4724 | `0x44f284` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4725 | `0x44f2a0` | **CBRANCH** | `` | `(ram, 0x44f2fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4726 | `0x44f2a0` | **COPY** | `(unique, 0x1000608e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4727 | `0x44f2a0` | **COPY** | `(unique, 0x1000633a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4728 | `0x44f2a0` | **COPY** | `(unique, 0x100069ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4729 | `0x44f2a0` | **COPY** | `(unique, 0x10006dd2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4730 | `0x44f2a8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4731 | `0x44f2b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4732 | `0x44f2b8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4733 | `0x44f2bc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4734 | `0x44f2bc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4735 | `0x44f2c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4736 | `0x44f2c0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x1ffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x44f2c0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ae, 4), (const, 0x1ffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x44f2c0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x44f2c0` | **COPY** | `(unique, 0x10005c62, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4740 | `0x44f2cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4741 | `0x44f2cc` | **CBRANCH** | `` | `(ram, 0x44f2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4742 | `0x44f2cc` | **COPY** | `(unique, 0x10006092, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4743 | `0x44f2cc` | **COPY** | `(unique, 0x1000633e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4744 | `0x44f2cc` | **COPY** | `(unique, 0x10006dda, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4745 | `0x44f2d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4746 | `0x44f2d4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4747 | `0x44f2e0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4748 | `0x44f2e0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x200a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x44f2e0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x200a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x44f2e0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x200a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x44f2e8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c62, 8)` | Direct function call |
| 4752 | `0x44f2e8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x200d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x44f2e8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x200d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x44f2e8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x200d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x44f2ec` | **COPY** | `(unique, 0x10006096, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4756 | `0x44f2ec` | **COPY** | `(unique, 0x10006342, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4757 | `0x44f2ec` | **COPY** | `(unique, 0x10006de2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4758 | `0x44f300` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000608e, 4), (unique, 0x10006092, 4), (unique, 0x10006096...` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x44f300` | **MULTIEQUAL** | `(unique, 0x10006346, 4)` | `(unique, 0x1000633a, 4), (unique, 0x1000633e, 4), (unique, 0x10006342...` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x44f300` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069ae, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x44f300` | **MULTIEQUAL** | `(unique, 0x10006dea, 8)` | `(unique, 0x10006dd2, 8), (unique, 0x10006dda, 8), (unique, 0x10006de2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x44f300` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006346, 4)` | Direct copy/assignment of a value |
| 4763 | `0x44f300` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006dea, 8)` | Direct copy/assignment of a value |
| 4764 | `0x44f308` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4765 | `0x44f308` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4766 | `0x44f310` | **PTRSUB** | `(unique, 0x10004a82, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4767 | `0x44f310` | **CALLOTHER** | `(unique, 0x10004ac2, 8)` | `(const, 0x10000000, 4), (const, 0x35eac6b90044f310, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4768 | `0x44f310` | **PTRADD** | `(unique, 0x10004aca, 8)` | `(unique, 0x10004a82, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4769 | `0x44f310` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004aca, 8), (unique, 0x10004ac2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4770 | `0x44f310` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9be6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x44f310` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9be6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x44f310` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9be6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x44f318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ad2, 8), (const, 0x49, 4)` | Store value to memory address |
| 4774 | `0x44f318` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x44f318` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x44f318` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x44f318` | **PTRSUB** | `(unique, 0x10004ad2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4778 | `0x44f318` | **PTRSUB** | `(unique, 0x10004ada, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4779 | `0x44f318` | **CALLOTHER** | `(unique, 0x10004b1a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f318, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4780 | `0x44f318` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004ada, 8), (unique, 0x10004b1a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4781 | `0x44f324` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4782 | `0x44f328` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4783 | `0x44f32c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4784 | `0x44f348` | **CBRANCH** | `` | `(ram, 0x44f3a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4785 | `0x44f348` | **COPY** | `(unique, 0x1000609a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4786 | `0x44f348` | **COPY** | `(unique, 0x1000632a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4787 | `0x44f348` | **COPY** | `(unique, 0x100069aa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4788 | `0x44f348` | **COPY** | `(unique, 0x10006db2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4789 | `0x44f350` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4790 | `0x44f360` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4791 | `0x44f360` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4792 | `0x44f364` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4793 | `0x44f364` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4794 | `0x44f368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4795 | `0x44f368` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x206a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x44f368` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069aa, 4), (const, 0x206a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x44f368` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x206a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x44f368` | **COPY** | `(unique, 0x10005c6a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4799 | `0x44f374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4800 | `0x44f374` | **CBRANCH** | `` | `(ram, 0x44f398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4801 | `0x44f374` | **COPY** | `(unique, 0x1000609e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4802 | `0x44f374` | **COPY** | `(unique, 0x1000632e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4803 | `0x44f374` | **COPY** | `(unique, 0x10006dba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4804 | `0x44f37c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4805 | `0x44f37c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4806 | `0x44f388` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4807 | `0x44f388` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x44f388` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x44f388` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x44f390` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c6a, 8)` | Direct function call |
| 4811 | `0x44f390` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x44f390` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x44f390` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x207c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x44f394` | **COPY** | `(unique, 0x100060a2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4815 | `0x44f394` | **COPY** | `(unique, 0x10006332, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4816 | `0x44f394` | **COPY** | `(unique, 0x10006dc2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4817 | `0x44f3a8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000609a, 4), (unique, 0x1000609e, 4), (unique, 0x100060a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x44f3a8` | **MULTIEQUAL** | `(unique, 0x10006336, 4)` | `(unique, 0x1000632a, 4), (unique, 0x1000632e, 4), (unique, 0x10006332...` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x44f3a8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069aa, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x44f3a8` | **MULTIEQUAL** | `(unique, 0x10006dca, 8)` | `(unique, 0x10006db2, 8), (unique, 0x10006dba, 8), (unique, 0x10006dc2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x44f3a8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006336, 4)` | Direct copy/assignment of a value |
| 4822 | `0x44f3a8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006dca, 8)` | Direct copy/assignment of a value |
| 4823 | `0x44f3b0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4824 | `0x44f3b0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4825 | `0x44f3b8` | **PTRSUB** | `(unique, 0x10004b22, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4826 | `0x44f3b8` | **CALLOTHER** | `(unique, 0x10004b62, 8)` | `(const, 0x10000000, 4), (const, 0x68fff1b0044f3b8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4827 | `0x44f3b8` | **PTRADD** | `(unique, 0x10004b6a, 8)` | `(unique, 0x10004b22, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4828 | `0x44f3b8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004b6a, 8), (unique, 0x10004b62,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4829 | `0x44f3b8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x44f3b8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x44f3b8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9c06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x44f3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004b72, 8), (const, 0x4a, 4)` | Store value to memory address |
| 4833 | `0x44f3c0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x44f3c0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x44f3c0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x44f3c0` | **PTRSUB** | `(unique, 0x10004b72, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4837 | `0x44f3c0` | **PTRSUB** | `(unique, 0x10004b7a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4838 | `0x44f3c0` | **CALLOTHER** | `(unique, 0x10004bba, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f3c0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4839 | `0x44f3c0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004b7a, 8), (unique, 0x10004bba,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4840 | `0x44f3cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4841 | `0x44f3d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4842 | `0x44f3d4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4843 | `0x44f3f0` | **CBRANCH** | `` | `(ram, 0x44f44c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4844 | `0x44f3f0` | **COPY** | `(unique, 0x100060a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4845 | `0x44f3f0` | **COPY** | `(unique, 0x1000631a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4846 | `0x44f3f0` | **COPY** | `(unique, 0x100069a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4847 | `0x44f3f0` | **COPY** | `(unique, 0x10006d92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4848 | `0x44f3f8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4849 | `0x44f408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4850 | `0x44f408` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4851 | `0x44f40c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4852 | `0x44f40c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4853 | `0x44f410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4854 | `0x44f410` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x44f410` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069a6, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x44f410` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x44f410` | **COPY** | `(unique, 0x10005c72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4858 | `0x44f41c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4859 | `0x44f41c` | **CBRANCH** | `` | `(ram, 0x44f440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4860 | `0x44f41c` | **COPY** | `(unique, 0x100060aa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4861 | `0x44f41c` | **COPY** | `(unique, 0x1000631e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4862 | `0x44f41c` | **COPY** | `(unique, 0x10006d9a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4863 | `0x44f424` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4864 | `0x44f424` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4865 | `0x44f430` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4866 | `0x44f430` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x20e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x44f430` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x20e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x44f430` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x20e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x44f438` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c72, 8)` | Direct function call |
| 4870 | `0x44f438` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x20eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x44f438` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x20eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x44f438` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x20eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x44f43c` | **COPY** | `(unique, 0x100060ae, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4874 | `0x44f43c` | **COPY** | `(unique, 0x10006322, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4875 | `0x44f43c` | **COPY** | `(unique, 0x10006da2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4876 | `0x44f450` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060a6, 4), (unique, 0x100060aa, 4), (unique, 0x100060ae...` | SSA phi-node: merge values from multiple control-flow paths |
| 4877 | `0x44f450` | **MULTIEQUAL** | `(unique, 0x10006326, 4)` | `(unique, 0x1000631a, 4), (unique, 0x1000631e, 4), (unique, 0x10006322...` | SSA phi-node: merge values from multiple control-flow paths |
| 4878 | `0x44f450` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069a6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4879 | `0x44f450` | **MULTIEQUAL** | `(unique, 0x10006daa, 8)` | `(unique, 0x10006d92, 8), (unique, 0x10006d9a, 8), (unique, 0x10006da2...` | SSA phi-node: merge values from multiple control-flow paths |
| 4880 | `0x44f450` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006326, 4)` | Direct copy/assignment of a value |
| 4881 | `0x44f450` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006daa, 8)` | Direct copy/assignment of a value |
| 4882 | `0x44f458` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4883 | `0x44f458` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4884 | `0x44f460` | **PTRSUB** | `(unique, 0x10004bc2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4885 | `0x44f460` | **CALLOTHER** | `(unique, 0x10004c02, 8)` | `(const, 0x10000000, 4), (const, 0x58d5f4340044f460, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4886 | `0x44f460` | **PTRADD** | `(unique, 0x10004c0a, 8)` | `(unique, 0x10004bc2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4887 | `0x44f460` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004c0a, 8), (unique, 0x10004c02,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4888 | `0x44f460` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x44f460` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x44f460` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x44f468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004c12, 8), (const, 0x4b, 4)` | Store value to memory address |
| 4892 | `0x44f468` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x44f468` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x44f468` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x44f468` | **PTRSUB** | `(unique, 0x10004c12, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4896 | `0x44f468` | **PTRSUB** | `(unique, 0x10004c1a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4897 | `0x44f468` | **CALLOTHER** | `(unique, 0x10004c5a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f468, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4898 | `0x44f468` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004c1a, 8), (unique, 0x10004c5a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4899 | `0x44f474` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4900 | `0x44f478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4901 | `0x44f47c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4902 | `0x44f498` | **CBRANCH** | `` | `(ram, 0x44f4f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4903 | `0x44f498` | **COPY** | `(unique, 0x100060b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4904 | `0x44f498` | **COPY** | `(unique, 0x1000630a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4905 | `0x44f498` | **COPY** | `(unique, 0x100069a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4906 | `0x44f498` | **COPY** | `(unique, 0x10006d72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4907 | `0x44f4a0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4908 | `0x44f4b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4909 | `0x44f4b0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4910 | `0x44f4b4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4911 | `0x44f4b4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4912 | `0x44f4b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4913 | `0x44f4b8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x44f4b8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100069a2, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x44f4b8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x44f4b8` | **COPY** | `(unique, 0x10005c7a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4917 | `0x44f4c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4918 | `0x44f4c4` | **CBRANCH** | `` | `(ram, 0x44f4e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4919 | `0x44f4c4` | **COPY** | `(unique, 0x100060b6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4920 | `0x44f4c4` | **COPY** | `(unique, 0x1000630e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4921 | `0x44f4c4` | **COPY** | `(unique, 0x10006d7a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4922 | `0x44f4cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4923 | `0x44f4cc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4924 | `0x44f4d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4925 | `0x44f4d8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x44f4d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x44f4d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x44f4e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c7a, 8)` | Direct function call |
| 4929 | `0x44f4e0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x215a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x44f4e0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x215a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x44f4e0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x215a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x44f4e4` | **COPY** | `(unique, 0x100060ba, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4933 | `0x44f4e4` | **COPY** | `(unique, 0x10006312, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4934 | `0x44f4e4` | **COPY** | `(unique, 0x10006d82, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4935 | `0x44f4f8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060b2, 4), (unique, 0x100060b6, 4), (unique, 0x100060ba...` | SSA phi-node: merge values from multiple control-flow paths |
| 4936 | `0x44f4f8` | **MULTIEQUAL** | `(unique, 0x10006316, 4)` | `(unique, 0x1000630a, 4), (unique, 0x1000630e, 4), (unique, 0x10006312...` | SSA phi-node: merge values from multiple control-flow paths |
| 4937 | `0x44f4f8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100069a2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4938 | `0x44f4f8` | **MULTIEQUAL** | `(unique, 0x10006d8a, 8)` | `(unique, 0x10006d72, 8), (unique, 0x10006d7a, 8), (unique, 0x10006d82...` | SSA phi-node: merge values from multiple control-flow paths |
| 4939 | `0x44f4f8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006316, 4)` | Direct copy/assignment of a value |
| 4940 | `0x44f4f8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006d8a, 8)` | Direct copy/assignment of a value |
| 4941 | `0x44f500` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 4942 | `0x44f500` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4943 | `0x44f508` | **PTRSUB** | `(unique, 0x10004c62, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4944 | `0x44f508` | **CALLOTHER** | `(unique, 0x10004ca2, 8)` | `(const, 0x10000000, 4), (const, 0x7abffd970044f508, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4945 | `0x44f508` | **PTRADD** | `(unique, 0x10004caa, 8)` | `(unique, 0x10004c62, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4946 | `0x44f508` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004caa, 8), (unique, 0x10004ca2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4947 | `0x44f508` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x44f508` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x44f508` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9c46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x44f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004cb2, 8), (const, 0x4c, 4)` | Store value to memory address |
| 4951 | `0x44f510` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x44f510` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x44f510` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x44f510` | **PTRSUB** | `(unique, 0x10004cb2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4955 | `0x44f510` | **PTRSUB** | `(unique, 0x10004cba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4956 | `0x44f510` | **CALLOTHER** | `(unique, 0x10004cfa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f510, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4957 | `0x44f510` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004cba, 8), (unique, 0x10004cfa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4958 | `0x44f51c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 4959 | `0x44f520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 4960 | `0x44f524` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4961 | `0x44f540` | **CBRANCH** | `` | `(ram, 0x44f59c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4962 | `0x44f540` | **COPY** | `(unique, 0x100060be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4963 | `0x44f540` | **COPY** | `(unique, 0x100062fa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 4964 | `0x44f540` | **COPY** | `(unique, 0x1000699e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4965 | `0x44f540` | **COPY** | `(unique, 0x10006d52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4966 | `0x44f548` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 4967 | `0x44f558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 4968 | `0x44f558` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 4969 | `0x44f55c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4970 | `0x44f55c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4971 | `0x44f560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4972 | `0x44f560` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x21b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x44f560` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000699e, 4), (const, 0x21b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x44f560` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x21b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x44f560` | **COPY** | `(unique, 0x10005c82, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 4976 | `0x44f56c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4977 | `0x44f56c` | **CBRANCH** | `` | `(ram, 0x44f590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4978 | `0x44f56c` | **COPY** | `(unique, 0x100060c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4979 | `0x44f56c` | **COPY** | `(unique, 0x100062fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4980 | `0x44f56c` | **COPY** | `(unique, 0x10006d5a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4981 | `0x44f574` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4982 | `0x44f574` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 4983 | `0x44f580` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 4984 | `0x44f580` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x21c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x44f580` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x21c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x44f580` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x21c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x44f588` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c82, 8)` | Direct function call |
| 4988 | `0x44f588` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x21c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x44f588` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x21c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x44f588` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x21c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x44f58c` | **COPY** | `(unique, 0x100060c6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 4992 | `0x44f58c` | **COPY** | `(unique, 0x10006302, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4993 | `0x44f58c` | **COPY** | `(unique, 0x10006d62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4994 | `0x44f5a0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060be, 4), (unique, 0x100060c2, 4), (unique, 0x100060c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 4995 | `0x44f5a0` | **MULTIEQUAL** | `(unique, 0x10006306, 4)` | `(unique, 0x100062fa, 4), (unique, 0x100062fe, 4), (unique, 0x10006302...` | SSA phi-node: merge values from multiple control-flow paths |
| 4996 | `0x44f5a0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000699e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4997 | `0x44f5a0` | **MULTIEQUAL** | `(unique, 0x10006d6a, 8)` | `(unique, 0x10006d52, 8), (unique, 0x10006d5a, 8), (unique, 0x10006d62...` | SSA phi-node: merge values from multiple control-flow paths |
| 4998 | `0x44f5a0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006306, 4)` | Direct copy/assignment of a value |
| 4999 | `0x44f5a0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006d6a, 8)` | Direct copy/assignment of a value |
| 5000 | `0x44f5a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5001 | `0x44f5a8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5002 | `0x44f5b0` | **PTRSUB** | `(unique, 0x10004d02, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5003 | `0x44f5b0` | **CALLOTHER** | `(unique, 0x10004d42, 8)` | `(const, 0x10000000, 4), (const, 0x23a5c1fe0044f5b0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5004 | `0x44f5b0` | **PTRADD** | `(unique, 0x10004d4a, 8)` | `(unique, 0x10004d02, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5005 | `0x44f5b0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004d4a, 8), (unique, 0x10004d42,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5006 | `0x44f5b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x44f5b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x44f5b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9c66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x44f5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004d52, 8), (const, 0x4d, 4)` | Store value to memory address |
| 5010 | `0x44f5b8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x21e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x44f5b8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x21e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x44f5b8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x21e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x44f5b8` | **PTRSUB** | `(unique, 0x10004d52, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5014 | `0x44f5b8` | **PTRSUB** | `(unique, 0x10004d5a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5015 | `0x44f5b8` | **CALLOTHER** | `(unique, 0x10004d9a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f5b8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5016 | `0x44f5b8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004d5a, 8), (unique, 0x10004d9a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5017 | `0x44f5c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5018 | `0x44f5c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5019 | `0x44f5cc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5020 | `0x44f5e8` | **CBRANCH** | `` | `(ram, 0x44f644, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5021 | `0x44f5e8` | **COPY** | `(unique, 0x100060ca, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5022 | `0x44f5e8` | **COPY** | `(unique, 0x100062ea, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5023 | `0x44f5e8` | **COPY** | `(unique, 0x1000699a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5024 | `0x44f5e8` | **COPY** | `(unique, 0x10006d32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5025 | `0x44f5f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5026 | `0x44f600` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5027 | `0x44f600` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5028 | `0x44f604` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5029 | `0x44f604` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5030 | `0x44f608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5031 | `0x44f608` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x44f608` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000699a, 4), (const, 0x2226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x44f608` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x44f608` | **COPY** | `(unique, 0x10005c8a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5035 | `0x44f614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5036 | `0x44f614` | **CBRANCH** | `` | `(ram, 0x44f638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5037 | `0x44f614` | **COPY** | `(unique, 0x100060ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5038 | `0x44f614` | **COPY** | `(unique, 0x100062ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5039 | `0x44f614` | **COPY** | `(unique, 0x10006d3a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5040 | `0x44f61c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5041 | `0x44f61c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5042 | `0x44f628` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5043 | `0x44f628` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x44f628` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x44f628` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x44f630` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c8a, 8)` | Direct function call |
| 5047 | `0x44f630` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x44f630` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x44f630` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x44f634` | **COPY** | `(unique, 0x100060d2, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5051 | `0x44f634` | **COPY** | `(unique, 0x100062f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5052 | `0x44f634` | **COPY** | `(unique, 0x10006d42, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5053 | `0x44f648` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060ca, 4), (unique, 0x100060ce, 4), (unique, 0x100060d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x44f648` | **MULTIEQUAL** | `(unique, 0x100062f6, 4)` | `(unique, 0x100062ea, 4), (unique, 0x100062ee, 4), (unique, 0x100062f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5055 | `0x44f648` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000699a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5056 | `0x44f648` | **MULTIEQUAL** | `(unique, 0x10006d4a, 8)` | `(unique, 0x10006d32, 8), (unique, 0x10006d3a, 8), (unique, 0x10006d42...` | SSA phi-node: merge values from multiple control-flow paths |
| 5057 | `0x44f648` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100062f6, 4)` | Direct copy/assignment of a value |
| 5058 | `0x44f648` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006d4a, 8)` | Direct copy/assignment of a value |
| 5059 | `0x44f650` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5060 | `0x44f650` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5061 | `0x44f658` | **PTRSUB** | `(unique, 0x10004da2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5062 | `0x44f658` | **CALLOTHER** | `(unique, 0x10004de2, 8)` | `(const, 0x10000000, 4), (const, 0xea0037660044f658, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5063 | `0x44f658` | **PTRADD** | `(unique, 0x10004dea, 8)` | `(unique, 0x10004da2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5064 | `0x44f658` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004dea, 8), (unique, 0x10004de2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5065 | `0x44f658` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x44f658` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x44f658` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9c86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x44f660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004df2, 8), (const, 0x4e, 4)` | Store value to memory address |
| 5069 | `0x44f660` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x44f660` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x44f660` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x44f660` | **PTRSUB** | `(unique, 0x10004df2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5073 | `0x44f660` | **PTRSUB** | `(unique, 0x10004dfa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5074 | `0x44f660` | **CALLOTHER** | `(unique, 0x10004e3a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f660, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5075 | `0x44f660` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004dfa, 8), (unique, 0x10004e3a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5076 | `0x44f66c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5077 | `0x44f670` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5078 | `0x44f674` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5079 | `0x44f690` | **CBRANCH** | `` | `(ram, 0x44f6ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5080 | `0x44f690` | **COPY** | `(unique, 0x100060d6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5081 | `0x44f690` | **COPY** | `(unique, 0x100062da, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5082 | `0x44f690` | **COPY** | `(unique, 0x10006996, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5083 | `0x44f690` | **COPY** | `(unique, 0x10006d12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5084 | `0x44f698` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5085 | `0x44f6a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5086 | `0x44f6a8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5087 | `0x44f6ac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5088 | `0x44f6ac` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5089 | `0x44f6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5090 | `0x44f6b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x44f6b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006996, 4), (const, 0x2295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x44f6b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x44f6b0` | **COPY** | `(unique, 0x10005c92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5094 | `0x44f6bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5095 | `0x44f6bc` | **CBRANCH** | `` | `(ram, 0x44f6e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5096 | `0x44f6bc` | **COPY** | `(unique, 0x100060da, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5097 | `0x44f6bc` | **COPY** | `(unique, 0x100062de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5098 | `0x44f6bc` | **COPY** | `(unique, 0x10006d1a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5099 | `0x44f6c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5100 | `0x44f6c4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5101 | `0x44f6d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5102 | `0x44f6d0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x22a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x44f6d0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x22a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x44f6d0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x22a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x44f6d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c92, 8)` | Direct function call |
| 5106 | `0x44f6d8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x22a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x44f6d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x22a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x44f6d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x22a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x44f6dc` | **COPY** | `(unique, 0x100060de, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5110 | `0x44f6dc` | **COPY** | `(unique, 0x100062e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5111 | `0x44f6dc` | **COPY** | `(unique, 0x10006d22, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5112 | `0x44f6f0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060d6, 4), (unique, 0x100060da, 4), (unique, 0x100060de...` | SSA phi-node: merge values from multiple control-flow paths |
| 5113 | `0x44f6f0` | **MULTIEQUAL** | `(unique, 0x100062e6, 4)` | `(unique, 0x100062da, 4), (unique, 0x100062de, 4), (unique, 0x100062e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5114 | `0x44f6f0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006996, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5115 | `0x44f6f0` | **MULTIEQUAL** | `(unique, 0x10006d2a, 8)` | `(unique, 0x10006d12, 8), (unique, 0x10006d1a, 8), (unique, 0x10006d22...` | SSA phi-node: merge values from multiple control-flow paths |
| 5116 | `0x44f6f0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100062e6, 4)` | Direct copy/assignment of a value |
| 5117 | `0x44f6f0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006d2a, 8)` | Direct copy/assignment of a value |
| 5118 | `0x44f6f8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5119 | `0x44f6f8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5120 | `0x44f700` | **PTRSUB** | `(unique, 0x10004e42, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5121 | `0x44f700` | **CALLOTHER** | `(unique, 0x10004e82, 8)` | `(const, 0x10000000, 4), (const, 0xb33813c40044f700, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5122 | `0x44f700` | **PTRADD** | `(unique, 0x10004e8a, 8)` | `(unique, 0x10004e42, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5123 | `0x44f700` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004e8a, 8), (unique, 0x10004e82,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5124 | `0x44f700` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x44f700` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x44f700` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x44f708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004e92, 8), (const, 0x4f, 4)` | Store value to memory address |
| 5128 | `0x44f708` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x22c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x44f708` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x22c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x44f708` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x22c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x44f708` | **PTRSUB** | `(unique, 0x10004e92, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5132 | `0x44f708` | **PTRSUB** | `(unique, 0x10004e9a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5133 | `0x44f708` | **CALLOTHER** | `(unique, 0x10004eda, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f708, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5134 | `0x44f708` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004e9a, 8), (unique, 0x10004eda,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5135 | `0x44f714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5136 | `0x44f718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5137 | `0x44f71c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5138 | `0x44f738` | **CBRANCH** | `` | `(ram, 0x44f794, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5139 | `0x44f738` | **COPY** | `(unique, 0x100060e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5140 | `0x44f738` | **COPY** | `(unique, 0x100062ca, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5141 | `0x44f738` | **COPY** | `(unique, 0x10006992, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5142 | `0x44f738` | **COPY** | `(unique, 0x10006cf2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5143 | `0x44f740` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5144 | `0x44f750` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5145 | `0x44f750` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5146 | `0x44f754` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5147 | `0x44f754` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5148 | `0x44f758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5149 | `0x44f758` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x44f758` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006992, 4), (const, 0x2304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x44f758` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x44f758` | **COPY** | `(unique, 0x10005c9a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5153 | `0x44f764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5154 | `0x44f764` | **CBRANCH** | `` | `(ram, 0x44f788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5155 | `0x44f764` | **COPY** | `(unique, 0x100060e6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5156 | `0x44f764` | **COPY** | `(unique, 0x100062ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5157 | `0x44f764` | **COPY** | `(unique, 0x10006cfa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5158 | `0x44f76c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5159 | `0x44f76c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5160 | `0x44f778` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5161 | `0x44f778` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5162 | `0x44f778` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5163 | `0x44f778` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5164 | `0x44f780` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005c9a, 8)` | Direct function call |
| 5165 | `0x44f780` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x44f780` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x44f780` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x44f784` | **COPY** | `(unique, 0x100060ea, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5169 | `0x44f784` | **COPY** | `(unique, 0x100062d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5170 | `0x44f784` | **COPY** | `(unique, 0x10006d02, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5171 | `0x44f798` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060e2, 4), (unique, 0x100060e6, 4), (unique, 0x100060ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 5172 | `0x44f798` | **MULTIEQUAL** | `(unique, 0x100062d6, 4)` | `(unique, 0x100062ca, 4), (unique, 0x100062ce, 4), (unique, 0x100062d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5173 | `0x44f798` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006992, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5174 | `0x44f798` | **MULTIEQUAL** | `(unique, 0x10006d0a, 8)` | `(unique, 0x10006cf2, 8), (unique, 0x10006cfa, 8), (unique, 0x10006d02...` | SSA phi-node: merge values from multiple control-flow paths |
| 5175 | `0x44f798` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100062d6, 4)` | Direct copy/assignment of a value |
| 5176 | `0x44f798` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006d0a, 8)` | Direct copy/assignment of a value |
| 5177 | `0x44f7a0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5178 | `0x44f7a0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5179 | `0x44f7a8` | **PTRSUB** | `(unique, 0x10004ee2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5180 | `0x44f7a8` | **CALLOTHER** | `(unique, 0x10004f22, 8)` | `(const, 0x10000000, 4), (const, 0xe0e130d40044f7a8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5181 | `0x44f7a8` | **PTRADD** | `(unique, 0x10004f2a, 8)` | `(unique, 0x10004ee2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5182 | `0x44f7a8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004f2a, 8), (unique, 0x10004f22,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5183 | `0x44f7a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9cc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x44f7a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9cc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x44f7a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9cc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x44f7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004f32, 8), (const, 0x50, 4)` | Store value to memory address |
| 5187 | `0x44f7b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x232f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x44f7b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x232f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x44f7b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x232f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x44f7b0` | **PTRSUB** | `(unique, 0x10004f32, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5191 | `0x44f7b0` | **PTRSUB** | `(unique, 0x10004f3a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5192 | `0x44f7b0` | **CALLOTHER** | `(unique, 0x10004f7a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f7b0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5193 | `0x44f7b0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004f3a, 8), (unique, 0x10004f7a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5194 | `0x44f7bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5195 | `0x44f7c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5196 | `0x44f7c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5197 | `0x44f7e0` | **CBRANCH** | `` | `(ram, 0x44f83c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5198 | `0x44f7e0` | **COPY** | `(unique, 0x100060ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5199 | `0x44f7e0` | **COPY** | `(unique, 0x100062ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5200 | `0x44f7e0` | **COPY** | `(unique, 0x1000698e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5201 | `0x44f7e0` | **COPY** | `(unique, 0x10006cd2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5202 | `0x44f7e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5203 | `0x44f7f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5204 | `0x44f7f8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5205 | `0x44f7fc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5206 | `0x44f7fc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5207 | `0x44f800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5208 | `0x44f800` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x44f800` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000698e, 4), (const, 0x2373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x44f800` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5211 | `0x44f800` | **COPY** | `(unique, 0x10005ca2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5212 | `0x44f80c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5213 | `0x44f80c` | **CBRANCH** | `` | `(ram, 0x44f830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5214 | `0x44f80c` | **COPY** | `(unique, 0x100060f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5215 | `0x44f80c` | **COPY** | `(unique, 0x100062be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5216 | `0x44f80c` | **COPY** | `(unique, 0x10006cda, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5217 | `0x44f814` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5218 | `0x44f814` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5219 | `0x44f820` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5220 | `0x44f820` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x44f820` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x44f820` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x44f828` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ca2, 8)` | Direct function call |
| 5224 | `0x44f828` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x44f828` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x44f828` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x44f82c` | **COPY** | `(unique, 0x100060f6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5228 | `0x44f82c` | **COPY** | `(unique, 0x100062c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5229 | `0x44f82c` | **COPY** | `(unique, 0x10006ce2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5230 | `0x44f840` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060ee, 4), (unique, 0x100060f2, 4), (unique, 0x100060f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 5231 | `0x44f840` | **MULTIEQUAL** | `(unique, 0x100062c6, 4)` | `(unique, 0x100062ba, 4), (unique, 0x100062be, 4), (unique, 0x100062c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5232 | `0x44f840` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000698e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5233 | `0x44f840` | **MULTIEQUAL** | `(unique, 0x10006cea, 8)` | `(unique, 0x10006cd2, 8), (unique, 0x10006cda, 8), (unique, 0x10006ce2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5234 | `0x44f840` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100062c6, 4)` | Direct copy/assignment of a value |
| 5235 | `0x44f840` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006cea, 8)` | Direct copy/assignment of a value |
| 5236 | `0x44f848` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5237 | `0x44f848` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5238 | `0x44f850` | **PTRSUB** | `(unique, 0x10004f82, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5239 | `0x44f850` | **CALLOTHER** | `(unique, 0x10004fc2, 8)` | `(const, 0x10000000, 4), (const, 0x2838badc0044f850, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5240 | `0x44f850` | **PTRADD** | `(unique, 0x10004fca, 8)` | `(unique, 0x10004f82, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5241 | `0x44f850` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004fca, 8), (unique, 0x10004fc2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5242 | `0x44f850` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x44f850` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x44f850` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x44f858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004fd2, 8), (const, 0x51, 4)` | Store value to memory address |
| 5246 | `0x44f858` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x239e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x44f858` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x239e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x44f858` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x239e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x44f858` | **PTRSUB** | `(unique, 0x10004fd2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5250 | `0x44f858` | **PTRSUB** | `(unique, 0x10004fda, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5251 | `0x44f858` | **CALLOTHER** | `(unique, 0x1000501a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f858, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5252 | `0x44f858` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10004fda, 8), (unique, 0x1000501a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5253 | `0x44f864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5254 | `0x44f868` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5255 | `0x44f86c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5256 | `0x44f888` | **CBRANCH** | `` | `(ram, 0x44f8e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5257 | `0x44f888` | **COPY** | `(unique, 0x100060fa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5258 | `0x44f888` | **COPY** | `(unique, 0x100062aa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5259 | `0x44f888` | **COPY** | `(unique, 0x1000698a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5260 | `0x44f888` | **COPY** | `(unique, 0x10006cb2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5261 | `0x44f890` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5262 | `0x44f8a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5263 | `0x44f8a0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5264 | `0x44f8a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5265 | `0x44f8a4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5266 | `0x44f8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5267 | `0x44f8a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x23e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x44f8a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000698a, 4), (const, 0x23e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x44f8a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x23e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x44f8a8` | **COPY** | `(unique, 0x10005caa, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5271 | `0x44f8b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5272 | `0x44f8b4` | **CBRANCH** | `` | `(ram, 0x44f8d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5273 | `0x44f8b4` | **COPY** | `(unique, 0x100060fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5274 | `0x44f8b4` | **COPY** | `(unique, 0x100062ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5275 | `0x44f8b4` | **COPY** | `(unique, 0x10006cba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5276 | `0x44f8bc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5277 | `0x44f8bc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5278 | `0x44f8c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5279 | `0x44f8c8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x23f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x44f8c8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x23f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x44f8c8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x23f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x44f8d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005caa, 8)` | Direct function call |
| 5283 | `0x44f8d0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x23f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x44f8d0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x23f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5285 | `0x44f8d0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x23f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x44f8d4` | **COPY** | `(unique, 0x10006102, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5287 | `0x44f8d4` | **COPY** | `(unique, 0x100062b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5288 | `0x44f8d4` | **COPY** | `(unique, 0x10006cc2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5289 | `0x44f8e8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100060fa, 4), (unique, 0x100060fe, 4), (unique, 0x10006102...` | SSA phi-node: merge values from multiple control-flow paths |
| 5290 | `0x44f8e8` | **MULTIEQUAL** | `(unique, 0x100062b6, 4)` | `(unique, 0x100062aa, 4), (unique, 0x100062ae, 4), (unique, 0x100062b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5291 | `0x44f8e8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000698a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5292 | `0x44f8e8` | **MULTIEQUAL** | `(unique, 0x10006cca, 8)` | `(unique, 0x10006cb2, 8), (unique, 0x10006cba, 8), (unique, 0x10006cc2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5293 | `0x44f8e8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100062b6, 4)` | Direct copy/assignment of a value |
| 5294 | `0x44f8e8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006cca, 8)` | Direct copy/assignment of a value |
| 5295 | `0x44f8f0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5296 | `0x44f8f0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5297 | `0x44f8f8` | **PTRSUB** | `(unique, 0x10005022, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5298 | `0x44f8f8` | **CALLOTHER** | `(unique, 0x10005062, 8)` | `(const, 0x10000000, 4), (const, 0xfc7985030044f8f8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5299 | `0x44f8f8` | **PTRADD** | `(unique, 0x1000506a, 8)` | `(unique, 0x10005022, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5300 | `0x44f8f8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000506a, 8), (unique, 0x10005062,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5301 | `0x44f8f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9d06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5302 | `0x44f8f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9d06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5303 | `0x44f8f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9d06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5304 | `0x44f900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005072, 8), (const, 0x52, 4)` | Store value to memory address |
| 5305 | `0x44f900` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x240d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x44f900` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x240d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x44f900` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x240d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x44f900` | **PTRSUB** | `(unique, 0x10005072, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5309 | `0x44f900` | **PTRSUB** | `(unique, 0x1000507a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5310 | `0x44f900` | **CALLOTHER** | `(unique, 0x100050ba, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f900, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5311 | `0x44f900` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000507a, 8), (unique, 0x100050ba,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5312 | `0x44f90c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5313 | `0x44f910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5314 | `0x44f914` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5315 | `0x44f930` | **CBRANCH** | `` | `(ram, 0x44f98c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5316 | `0x44f930` | **COPY** | `(unique, 0x10006106, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5317 | `0x44f930` | **COPY** | `(unique, 0x1000629a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5318 | `0x44f930` | **COPY** | `(unique, 0x10006986, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5319 | `0x44f930` | **COPY** | `(unique, 0x10006c92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5320 | `0x44f938` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5321 | `0x44f948` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5322 | `0x44f948` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5323 | `0x44f94c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5324 | `0x44f94c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5325 | `0x44f950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5326 | `0x44f950` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x44f950` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006986, 4), (const, 0x2451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x44f950` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x44f950` | **COPY** | `(unique, 0x10005cb2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5330 | `0x44f95c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5331 | `0x44f95c` | **CBRANCH** | `` | `(ram, 0x44f980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5332 | `0x44f95c` | **COPY** | `(unique, 0x1000610a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5333 | `0x44f95c` | **COPY** | `(unique, 0x1000629e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5334 | `0x44f95c` | **COPY** | `(unique, 0x10006c9a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5335 | `0x44f964` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5336 | `0x44f964` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5337 | `0x44f970` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5338 | `0x44f970` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x44f970` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x44f970` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x44f978` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cb2, 8)` | Direct function call |
| 5342 | `0x44f978` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x44f978` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x44f978` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x44f97c` | **COPY** | `(unique, 0x1000610e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5346 | `0x44f97c` | **COPY** | `(unique, 0x100062a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5347 | `0x44f97c` | **COPY** | `(unique, 0x10006ca2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5348 | `0x44f990` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006106, 4), (unique, 0x1000610a, 4), (unique, 0x1000610e...` | SSA phi-node: merge values from multiple control-flow paths |
| 5349 | `0x44f990` | **MULTIEQUAL** | `(unique, 0x100062a6, 4)` | `(unique, 0x1000629a, 4), (unique, 0x1000629e, 4), (unique, 0x100062a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5350 | `0x44f990` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006986, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5351 | `0x44f990` | **MULTIEQUAL** | `(unique, 0x10006caa, 8)` | `(unique, 0x10006c92, 8), (unique, 0x10006c9a, 8), (unique, 0x10006ca2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5352 | `0x44f990` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100062a6, 4)` | Direct copy/assignment of a value |
| 5353 | `0x44f990` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006caa, 8)` | Direct copy/assignment of a value |
| 5354 | `0x44f998` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5355 | `0x44f998` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5356 | `0x44f9a0` | **PTRSUB** | `(unique, 0x100050c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5357 | `0x44f9a0` | **CALLOTHER** | `(unique, 0x10005102, 8)` | `(const, 0x10000000, 4), (const, 0xbfb8fca40044f9a0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5358 | `0x44f9a0` | **PTRADD** | `(unique, 0x1000510a, 8)` | `(unique, 0x100050c2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5359 | `0x44f9a0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000510a, 8), (unique, 0x10005102,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5360 | `0x44f9a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9d26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x44f9a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9d26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x44f9a0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9d26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x44f9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005112, 8), (const, 0x53, 4)` | Store value to memory address |
| 5364 | `0x44f9a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x247c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x44f9a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x247c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x44f9a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x247c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x44f9a8` | **PTRSUB** | `(unique, 0x10005112, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5368 | `0x44f9a8` | **PTRSUB** | `(unique, 0x1000511a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5369 | `0x44f9a8` | **CALLOTHER** | `(unique, 0x1000515a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044f9a8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5370 | `0x44f9a8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000511a, 8), (unique, 0x1000515a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5371 | `0x44f9b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5372 | `0x44f9b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5373 | `0x44f9bc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5374 | `0x44f9d8` | **CBRANCH** | `` | `(ram, 0x44fa34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5375 | `0x44f9d8` | **COPY** | `(unique, 0x10006112, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5376 | `0x44f9d8` | **COPY** | `(unique, 0x1000628a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5377 | `0x44f9d8` | **COPY** | `(unique, 0x10006982, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5378 | `0x44f9d8` | **COPY** | `(unique, 0x10006c72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5379 | `0x44f9e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5380 | `0x44f9f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5381 | `0x44f9f0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5382 | `0x44f9f4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5383 | `0x44f9f4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5384 | `0x44f9f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5385 | `0x44f9f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x24c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5386 | `0x44f9f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006982, 4), (const, 0x24c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5387 | `0x44f9f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x24c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5388 | `0x44f9f8` | **COPY** | `(unique, 0x10005cba, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5389 | `0x44fa04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5390 | `0x44fa04` | **CBRANCH** | `` | `(ram, 0x44fa28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5391 | `0x44fa04` | **COPY** | `(unique, 0x10006116, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5392 | `0x44fa04` | **COPY** | `(unique, 0x1000628e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5393 | `0x44fa04` | **COPY** | `(unique, 0x10006c7a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5394 | `0x44fa0c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5395 | `0x44fa0c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5396 | `0x44fa18` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5397 | `0x44fa18` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5398 | `0x44fa18` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5399 | `0x44fa18` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x24cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5400 | `0x44fa20` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cba, 8)` | Direct function call |
| 5401 | `0x44fa20` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x24d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5402 | `0x44fa20` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x24d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5403 | `0x44fa20` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x24d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5404 | `0x44fa24` | **COPY** | `(unique, 0x1000611a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5405 | `0x44fa24` | **COPY** | `(unique, 0x10006292, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5406 | `0x44fa24` | **COPY** | `(unique, 0x10006c82, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5407 | `0x44fa38` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006112, 4), (unique, 0x10006116, 4), (unique, 0x1000611a...` | SSA phi-node: merge values from multiple control-flow paths |
| 5408 | `0x44fa38` | **MULTIEQUAL** | `(unique, 0x10006296, 4)` | `(unique, 0x1000628a, 4), (unique, 0x1000628e, 4), (unique, 0x10006292...` | SSA phi-node: merge values from multiple control-flow paths |
| 5409 | `0x44fa38` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006982, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5410 | `0x44fa38` | **MULTIEQUAL** | `(unique, 0x10006c8a, 8)` | `(unique, 0x10006c72, 8), (unique, 0x10006c7a, 8), (unique, 0x10006c82...` | SSA phi-node: merge values from multiple control-flow paths |
| 5411 | `0x44fa38` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006296, 4)` | Direct copy/assignment of a value |
| 5412 | `0x44fa38` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006c8a, 8)` | Direct copy/assignment of a value |
| 5413 | `0x44fa40` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5414 | `0x44fa40` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5415 | `0x44fa48` | **PTRSUB** | `(unique, 0x10005162, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5416 | `0x44fa48` | **CALLOTHER** | `(unique, 0x100051a2, 8)` | `(const, 0x10000000, 4), (const, 0x67a113e10044fa48, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5417 | `0x44fa48` | **PTRADD** | `(unique, 0x100051aa, 8)` | `(unique, 0x10005162, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5418 | `0x44fa48` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100051aa, 8), (unique, 0x100051a2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5419 | `0x44fa48` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9d46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x44fa48` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9d46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x44fa48` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9d46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5422 | `0x44fa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100051b2, 8), (const, 0x54, 4)` | Store value to memory address |
| 5423 | `0x44fa50` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x24eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5424 | `0x44fa50` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x24eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5425 | `0x44fa50` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x24eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5426 | `0x44fa50` | **PTRSUB** | `(unique, 0x100051b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5427 | `0x44fa50` | **PTRSUB** | `(unique, 0x100051ba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5428 | `0x44fa50` | **CALLOTHER** | `(unique, 0x100051fa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fa50, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5429 | `0x44fa50` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100051ba, 8), (unique, 0x100051fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5430 | `0x44fa5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5431 | `0x44fa60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5432 | `0x44fa64` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5433 | `0x44fa80` | **CBRANCH** | `` | `(ram, 0x44fadc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5434 | `0x44fa80` | **COPY** | `(unique, 0x1000611e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5435 | `0x44fa80` | **COPY** | `(unique, 0x1000627a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5436 | `0x44fa80` | **COPY** | `(unique, 0x1000697e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5437 | `0x44fa80` | **COPY** | `(unique, 0x10006c52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5438 | `0x44fa88` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5439 | `0x44fa98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5440 | `0x44fa98` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5441 | `0x44fa9c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5442 | `0x44fa9c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5443 | `0x44faa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5444 | `0x44faa0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x252f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x44faa0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000697e, 4), (const, 0x252f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x44faa0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x252f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x44faa0` | **COPY** | `(unique, 0x10005cc2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5448 | `0x44faac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5449 | `0x44faac` | **CBRANCH** | `` | `(ram, 0x44fad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5450 | `0x44faac` | **COPY** | `(unique, 0x10006122, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5451 | `0x44faac` | **COPY** | `(unique, 0x1000627e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5452 | `0x44faac` | **COPY** | `(unique, 0x10006c5a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5453 | `0x44fab4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5454 | `0x44fab4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5455 | `0x44fac0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5456 | `0x44fac0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x253e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x44fac0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x253e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5458 | `0x44fac0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x253e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5459 | `0x44fac8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cc2, 8)` | Direct function call |
| 5460 | `0x44fac8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5461 | `0x44fac8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x44fac8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x44facc` | **COPY** | `(unique, 0x10006126, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5464 | `0x44facc` | **COPY** | `(unique, 0x10006282, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5465 | `0x44facc` | **COPY** | `(unique, 0x10006c62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5466 | `0x44fae0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000611e, 4), (unique, 0x10006122, 4), (unique, 0x10006126...` | SSA phi-node: merge values from multiple control-flow paths |
| 5467 | `0x44fae0` | **MULTIEQUAL** | `(unique, 0x10006286, 4)` | `(unique, 0x1000627a, 4), (unique, 0x1000627e, 4), (unique, 0x10006282...` | SSA phi-node: merge values from multiple control-flow paths |
| 5468 | `0x44fae0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000697e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5469 | `0x44fae0` | **MULTIEQUAL** | `(unique, 0x10006c6a, 8)` | `(unique, 0x10006c52, 8), (unique, 0x10006c5a, 8), (unique, 0x10006c62...` | SSA phi-node: merge values from multiple control-flow paths |
| 5470 | `0x44fae0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006286, 4)` | Direct copy/assignment of a value |
| 5471 | `0x44fae0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006c6a, 8)` | Direct copy/assignment of a value |
| 5472 | `0x44fae8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5473 | `0x44fae8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5474 | `0x44faf0` | **PTRSUB** | `(unique, 0x10005202, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5475 | `0x44faf0` | **CALLOTHER** | `(unique, 0x10005242, 8)` | `(const, 0x10000000, 4), (const, 0x40ab2b770044faf0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5476 | `0x44faf0` | **PTRADD** | `(unique, 0x1000524a, 8)` | `(unique, 0x10005202, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5477 | `0x44faf0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000524a, 8), (unique, 0x10005242,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5478 | `0x44faf0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9d66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x44faf0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9d66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x44faf0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9d66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5481 | `0x44faf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005252, 8), (const, 0x55, 4)` | Store value to memory address |
| 5482 | `0x44faf8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x255a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5483 | `0x44faf8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x255a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5484 | `0x44faf8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x255a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5485 | `0x44faf8` | **PTRSUB** | `(unique, 0x10005252, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5486 | `0x44faf8` | **PTRSUB** | `(unique, 0x1000525a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5487 | `0x44faf8` | **CALLOTHER** | `(unique, 0x1000529a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044faf8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5488 | `0x44faf8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000525a, 8), (unique, 0x1000529a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5489 | `0x44fb04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5490 | `0x44fb08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5491 | `0x44fb0c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5492 | `0x44fb28` | **CBRANCH** | `` | `(ram, 0x44fb84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5493 | `0x44fb28` | **COPY** | `(unique, 0x1000612a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5494 | `0x44fb28` | **COPY** | `(unique, 0x1000626a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5495 | `0x44fb28` | **COPY** | `(unique, 0x1000697a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5496 | `0x44fb28` | **COPY** | `(unique, 0x10006c32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5497 | `0x44fb30` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5498 | `0x44fb40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5499 | `0x44fb40` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5500 | `0x44fb44` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5501 | `0x44fb44` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5502 | `0x44fb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5503 | `0x44fb48` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x259e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5504 | `0x44fb48` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000697a, 4), (const, 0x259e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5505 | `0x44fb48` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x259e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5506 | `0x44fb48` | **COPY** | `(unique, 0x10005cca, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5507 | `0x44fb54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5508 | `0x44fb54` | **CBRANCH** | `` | `(ram, 0x44fb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5509 | `0x44fb54` | **COPY** | `(unique, 0x1000612e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5510 | `0x44fb54` | **COPY** | `(unique, 0x1000626e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5511 | `0x44fb54` | **COPY** | `(unique, 0x10006c3a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5512 | `0x44fb5c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5513 | `0x44fb5c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5514 | `0x44fb68` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5515 | `0x44fb68` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x25ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5516 | `0x44fb68` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x25ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5517 | `0x44fb68` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x25ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5518 | `0x44fb70` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cca, 8)` | Direct function call |
| 5519 | `0x44fb70` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x25b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5520 | `0x44fb70` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x25b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5521 | `0x44fb70` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x25b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5522 | `0x44fb74` | **COPY** | `(unique, 0x10006132, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5523 | `0x44fb74` | **COPY** | `(unique, 0x10006272, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5524 | `0x44fb74` | **COPY** | `(unique, 0x10006c42, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5525 | `0x44fb88` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000612a, 4), (unique, 0x1000612e, 4), (unique, 0x10006132...` | SSA phi-node: merge values from multiple control-flow paths |
| 5526 | `0x44fb88` | **MULTIEQUAL** | `(unique, 0x10006276, 4)` | `(unique, 0x1000626a, 4), (unique, 0x1000626e, 4), (unique, 0x10006272...` | SSA phi-node: merge values from multiple control-flow paths |
| 5527 | `0x44fb88` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000697a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5528 | `0x44fb88` | **MULTIEQUAL** | `(unique, 0x10006c4a, 8)` | `(unique, 0x10006c32, 8), (unique, 0x10006c3a, 8), (unique, 0x10006c42...` | SSA phi-node: merge values from multiple control-flow paths |
| 5529 | `0x44fb88` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006276, 4)` | Direct copy/assignment of a value |
| 5530 | `0x44fb88` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006c4a, 8)` | Direct copy/assignment of a value |
| 5531 | `0x44fb90` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5532 | `0x44fb90` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5533 | `0x44fb98` | **PTRSUB** | `(unique, 0x100052a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5534 | `0x44fb98` | **CALLOTHER** | `(unique, 0x100052e2, 8)` | `(const, 0x10000000, 4), (const, 0xabeaeefa0044fb98, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5535 | `0x44fb98` | **PTRADD** | `(unique, 0x100052ea, 8)` | `(unique, 0x100052a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5536 | `0x44fb98` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100052ea, 8), (unique, 0x100052e2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5537 | `0x44fb98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9d86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5538 | `0x44fb98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9d86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5539 | `0x44fb98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9d86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5540 | `0x44fba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100052f2, 8), (const, 0x56, 4)` | Store value to memory address |
| 5541 | `0x44fba0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x25c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5542 | `0x44fba0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x25c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5543 | `0x44fba0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x25c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5544 | `0x44fba0` | **PTRSUB** | `(unique, 0x100052f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5545 | `0x44fba0` | **PTRSUB** | `(unique, 0x100052fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5546 | `0x44fba0` | **CALLOTHER** | `(unique, 0x1000533a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fba0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5547 | `0x44fba0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100052fa, 8), (unique, 0x1000533a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5548 | `0x44fbac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5549 | `0x44fbb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5550 | `0x44fbb4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5551 | `0x44fbd0` | **CBRANCH** | `` | `(ram, 0x44fc2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5552 | `0x44fbd0` | **COPY** | `(unique, 0x10006136, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5553 | `0x44fbd0` | **COPY** | `(unique, 0x1000625a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5554 | `0x44fbd0` | **COPY** | `(unique, 0x10006976, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5555 | `0x44fbd0` | **COPY** | `(unique, 0x10006c12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5556 | `0x44fbd8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5557 | `0x44fbe8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5558 | `0x44fbe8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5559 | `0x44fbec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5560 | `0x44fbec` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5561 | `0x44fbf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5562 | `0x44fbf0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5563 | `0x44fbf0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006976, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5564 | `0x44fbf0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x260d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5565 | `0x44fbf0` | **COPY** | `(unique, 0x10005cd2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5566 | `0x44fbfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5567 | `0x44fbfc` | **CBRANCH** | `` | `(ram, 0x44fc20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5568 | `0x44fbfc` | **COPY** | `(unique, 0x1000613a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5569 | `0x44fbfc` | **COPY** | `(unique, 0x1000625e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5570 | `0x44fbfc` | **COPY** | `(unique, 0x10006c1a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5571 | `0x44fc04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5572 | `0x44fc04` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5573 | `0x44fc10` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5574 | `0x44fc10` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x261c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x44fc10` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x261c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5576 | `0x44fc10` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x261c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x44fc18` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cd2, 8)` | Direct function call |
| 5578 | `0x44fc18` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5579 | `0x44fc18` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5580 | `0x44fc18` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x261f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5581 | `0x44fc1c` | **COPY** | `(unique, 0x1000613e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5582 | `0x44fc1c` | **COPY** | `(unique, 0x10006262, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5583 | `0x44fc1c` | **COPY** | `(unique, 0x10006c22, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5584 | `0x44fc30` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006136, 4), (unique, 0x1000613a, 4), (unique, 0x1000613e...` | SSA phi-node: merge values from multiple control-flow paths |
| 5585 | `0x44fc30` | **MULTIEQUAL** | `(unique, 0x10006266, 4)` | `(unique, 0x1000625a, 4), (unique, 0x1000625e, 4), (unique, 0x10006262...` | SSA phi-node: merge values from multiple control-flow paths |
| 5586 | `0x44fc30` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006976, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5587 | `0x44fc30` | **MULTIEQUAL** | `(unique, 0x10006c2a, 8)` | `(unique, 0x10006c12, 8), (unique, 0x10006c1a, 8), (unique, 0x10006c22...` | SSA phi-node: merge values from multiple control-flow paths |
| 5588 | `0x44fc30` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006266, 4)` | Direct copy/assignment of a value |
| 5589 | `0x44fc30` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006c2a, 8)` | Direct copy/assignment of a value |
| 5590 | `0x44fc38` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5591 | `0x44fc38` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5592 | `0x44fc40` | **PTRSUB** | `(unique, 0x10005342, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5593 | `0x44fc40` | **CALLOTHER** | `(unique, 0x10005382, 8)` | `(const, 0x10000000, 4), (const, 0x2c72f2350044fc40, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5594 | `0x44fc40` | **PTRADD** | `(unique, 0x1000538a, 8)` | `(unique, 0x10005342, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5595 | `0x44fc40` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000538a, 8), (unique, 0x10005382,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5596 | `0x44fc40` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5597 | `0x44fc40` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5598 | `0x44fc40` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9da6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5599 | `0x44fc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005392, 8), (const, 0x57, 4)` | Store value to memory address |
| 5600 | `0x44fc48` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5601 | `0x44fc48` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5602 | `0x44fc48` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5603 | `0x44fc48` | **PTRSUB** | `(unique, 0x10005392, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5604 | `0x44fc48` | **PTRSUB** | `(unique, 0x1000539a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5605 | `0x44fc48` | **CALLOTHER** | `(unique, 0x100053da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fc48, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5606 | `0x44fc48` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000539a, 8), (unique, 0x100053da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5607 | `0x44fc54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5608 | `0x44fc58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5609 | `0x44fc5c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5610 | `0x44fc78` | **CBRANCH** | `` | `(ram, 0x44fcd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5611 | `0x44fc78` | **COPY** | `(unique, 0x10006142, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5612 | `0x44fc78` | **COPY** | `(unique, 0x1000624a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5613 | `0x44fc78` | **COPY** | `(unique, 0x10006972, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5614 | `0x44fc78` | **COPY** | `(unique, 0x10006bf2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5615 | `0x44fc80` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5616 | `0x44fc90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5617 | `0x44fc90` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5618 | `0x44fc94` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5619 | `0x44fc94` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5620 | `0x44fc98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5621 | `0x44fc98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x267c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5622 | `0x44fc98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006972, 4), (const, 0x267c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5623 | `0x44fc98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x267c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5624 | `0x44fc98` | **COPY** | `(unique, 0x10005cda, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5625 | `0x44fca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5626 | `0x44fca4` | **CBRANCH** | `` | `(ram, 0x44fcc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5627 | `0x44fca4` | **COPY** | `(unique, 0x10006146, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5628 | `0x44fca4` | **COPY** | `(unique, 0x1000624e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5629 | `0x44fca4` | **COPY** | `(unique, 0x10006bfa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5630 | `0x44fcac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5631 | `0x44fcac` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5632 | `0x44fcb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5633 | `0x44fcb8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x268b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5634 | `0x44fcb8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x268b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5635 | `0x44fcb8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x268b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5636 | `0x44fcc0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cda, 8)` | Direct function call |
| 5637 | `0x44fcc0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x268e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5638 | `0x44fcc0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x268e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5639 | `0x44fcc0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x268e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5640 | `0x44fcc4` | **COPY** | `(unique, 0x1000614a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5641 | `0x44fcc4` | **COPY** | `(unique, 0x10006252, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5642 | `0x44fcc4` | **COPY** | `(unique, 0x10006c02, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5643 | `0x44fcd8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006142, 4), (unique, 0x10006146, 4), (unique, 0x1000614a...` | SSA phi-node: merge values from multiple control-flow paths |
| 5644 | `0x44fcd8` | **MULTIEQUAL** | `(unique, 0x10006256, 4)` | `(unique, 0x1000624a, 4), (unique, 0x1000624e, 4), (unique, 0x10006252...` | SSA phi-node: merge values from multiple control-flow paths |
| 5645 | `0x44fcd8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006972, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5646 | `0x44fcd8` | **MULTIEQUAL** | `(unique, 0x10006c0a, 8)` | `(unique, 0x10006bf2, 8), (unique, 0x10006bfa, 8), (unique, 0x10006c02...` | SSA phi-node: merge values from multiple control-flow paths |
| 5647 | `0x44fcd8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006256, 4)` | Direct copy/assignment of a value |
| 5648 | `0x44fcd8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006c0a, 8)` | Direct copy/assignment of a value |
| 5649 | `0x44fce0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5650 | `0x44fce0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5651 | `0x44fce8` | **PTRSUB** | `(unique, 0x100053e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5652 | `0x44fce8` | **CALLOTHER** | `(unique, 0x10005422, 8)` | `(const, 0x10000000, 4), (const, 0x3569c3740044fce8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5653 | `0x44fce8` | **PTRADD** | `(unique, 0x1000542a, 8)` | `(unique, 0x100053e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5654 | `0x44fce8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000542a, 8), (unique, 0x10005422,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5655 | `0x44fce8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x44fce8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x44fce8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9dc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x44fcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005432, 8), (const, 0x58, 4)` | Store value to memory address |
| 5659 | `0x44fcf0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x26a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5660 | `0x44fcf0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x26a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5661 | `0x44fcf0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x26a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5662 | `0x44fcf0` | **PTRSUB** | `(unique, 0x10005432, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5663 | `0x44fcf0` | **PTRSUB** | `(unique, 0x1000543a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5664 | `0x44fcf0` | **CALLOTHER** | `(unique, 0x1000547a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fcf0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5665 | `0x44fcf0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000543a, 8), (unique, 0x1000547a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5666 | `0x44fcfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5667 | `0x44fd00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5668 | `0x44fd04` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5669 | `0x44fd20` | **CBRANCH** | `` | `(ram, 0x44fd7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5670 | `0x44fd20` | **COPY** | `(unique, 0x1000614e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5671 | `0x44fd20` | **COPY** | `(unique, 0x1000623a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5672 | `0x44fd20` | **COPY** | `(unique, 0x1000696e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5673 | `0x44fd20` | **COPY** | `(unique, 0x10006bd2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5674 | `0x44fd28` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5675 | `0x44fd38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5676 | `0x44fd38` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5677 | `0x44fd3c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5678 | `0x44fd3c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5679 | `0x44fd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5680 | `0x44fd40` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x26eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5681 | `0x44fd40` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000696e, 4), (const, 0x26eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5682 | `0x44fd40` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x26eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5683 | `0x44fd40` | **COPY** | `(unique, 0x10005ce2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5684 | `0x44fd4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5685 | `0x44fd4c` | **CBRANCH** | `` | `(ram, 0x44fd70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5686 | `0x44fd4c` | **COPY** | `(unique, 0x10006152, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5687 | `0x44fd4c` | **COPY** | `(unique, 0x1000623e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5688 | `0x44fd4c` | **COPY** | `(unique, 0x10006bda, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5689 | `0x44fd54` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5690 | `0x44fd54` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5691 | `0x44fd60` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5692 | `0x44fd60` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x26fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x44fd60` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x26fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5694 | `0x44fd60` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x26fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x44fd68` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005ce2, 8)` | Direct function call |
| 5696 | `0x44fd68` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x26fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5697 | `0x44fd68` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x26fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5698 | `0x44fd68` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x26fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5699 | `0x44fd6c` | **COPY** | `(unique, 0x10006156, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5700 | `0x44fd6c` | **COPY** | `(unique, 0x10006242, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5701 | `0x44fd6c` | **COPY** | `(unique, 0x10006be2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5702 | `0x44fd80` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000614e, 4), (unique, 0x10006152, 4), (unique, 0x10006156...` | SSA phi-node: merge values from multiple control-flow paths |
| 5703 | `0x44fd80` | **MULTIEQUAL** | `(unique, 0x10006246, 4)` | `(unique, 0x1000623a, 4), (unique, 0x1000623e, 4), (unique, 0x10006242...` | SSA phi-node: merge values from multiple control-flow paths |
| 5704 | `0x44fd80` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000696e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5705 | `0x44fd80` | **MULTIEQUAL** | `(unique, 0x10006bea, 8)` | `(unique, 0x10006bd2, 8), (unique, 0x10006bda, 8), (unique, 0x10006be2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5706 | `0x44fd80` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006246, 4)` | Direct copy/assignment of a value |
| 5707 | `0x44fd80` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006bea, 8)` | Direct copy/assignment of a value |
| 5708 | `0x44fd88` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5709 | `0x44fd88` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5710 | `0x44fd90` | **PTRSUB** | `(unique, 0x10005482, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5711 | `0x44fd90` | **CALLOTHER** | `(unique, 0x100054c2, 8)` | `(const, 0x10000000, 4), (const, 0x1b7f0ac20044fd90, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5712 | `0x44fd90` | **PTRADD** | `(unique, 0x100054ca, 8)` | `(unique, 0x10005482, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5713 | `0x44fd90` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100054ca, 8), (unique, 0x100054c2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5714 | `0x44fd90` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x44fd90` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5716 | `0x44fd90` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x44fd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100054d2, 8), (const, 0x59, 4)` | Store value to memory address |
| 5718 | `0x44fd98` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x44fd98` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5720 | `0x44fd98` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x44fd98` | **PTRSUB** | `(unique, 0x100054d2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5722 | `0x44fd98` | **PTRSUB** | `(unique, 0x100054da, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5723 | `0x44fd98` | **CALLOTHER** | `(unique, 0x1000551a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fd98, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5724 | `0x44fd98` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100054da, 8), (unique, 0x1000551a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5725 | `0x44fda4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5726 | `0x44fda8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5727 | `0x44fdac` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5728 | `0x44fdc8` | **CBRANCH** | `` | `(ram, 0x44fe24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5729 | `0x44fdc8` | **COPY** | `(unique, 0x1000615a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5730 | `0x44fdc8` | **COPY** | `(unique, 0x1000622a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5731 | `0x44fdc8` | **COPY** | `(unique, 0x1000696a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5732 | `0x44fdc8` | **COPY** | `(unique, 0x10006bb2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5733 | `0x44fdd0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5734 | `0x44fde0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5735 | `0x44fde0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5736 | `0x44fde4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5737 | `0x44fde4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5738 | `0x44fde8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5739 | `0x44fde8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5740 | `0x44fde8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000696a, 4), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5741 | `0x44fde8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5742 | `0x44fde8` | **COPY** | `(unique, 0x10005cea, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5743 | `0x44fdf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5744 | `0x44fdf4` | **CBRANCH** | `` | `(ram, 0x44fe18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5745 | `0x44fdf4` | **COPY** | `(unique, 0x1000615e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5746 | `0x44fdf4` | **COPY** | `(unique, 0x1000622e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5747 | `0x44fdf4` | **COPY** | `(unique, 0x10006bba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5748 | `0x44fdfc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5749 | `0x44fdfc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5750 | `0x44fe08` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5751 | `0x44fe08` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5752 | `0x44fe08` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5753 | `0x44fe08` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5754 | `0x44fe10` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cea, 8)` | Direct function call |
| 5755 | `0x44fe10` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5756 | `0x44fe10` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5757 | `0x44fe10` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5758 | `0x44fe14` | **COPY** | `(unique, 0x10006162, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5759 | `0x44fe14` | **COPY** | `(unique, 0x10006232, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5760 | `0x44fe14` | **COPY** | `(unique, 0x10006bc2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5761 | `0x44fe28` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000615a, 4), (unique, 0x1000615e, 4), (unique, 0x10006162...` | SSA phi-node: merge values from multiple control-flow paths |
| 5762 | `0x44fe28` | **MULTIEQUAL** | `(unique, 0x10006236, 4)` | `(unique, 0x1000622a, 4), (unique, 0x1000622e, 4), (unique, 0x10006232...` | SSA phi-node: merge values from multiple control-flow paths |
| 5763 | `0x44fe28` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000696a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5764 | `0x44fe28` | **MULTIEQUAL** | `(unique, 0x10006bca, 8)` | `(unique, 0x10006bb2, 8), (unique, 0x10006bba, 8), (unique, 0x10006bc2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5765 | `0x44fe28` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006236, 4)` | Direct copy/assignment of a value |
| 5766 | `0x44fe28` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006bca, 8)` | Direct copy/assignment of a value |
| 5767 | `0x44fe30` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5768 | `0x44fe30` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5769 | `0x44fe38` | **PTRSUB** | `(unique, 0x10005522, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5770 | `0x44fe38` | **CALLOTHER** | `(unique, 0x10005562, 8)` | `(const, 0x10000000, 4), (const, 0x80c7bd390044fe38, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5771 | `0x44fe38` | **PTRADD** | `(unique, 0x1000556a, 8)` | `(unique, 0x10005522, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5772 | `0x44fe38` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000556a, 8), (unique, 0x10005562,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5773 | `0x44fe38` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5774 | `0x44fe38` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5775 | `0x44fe38` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9e06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5776 | `0x44fe40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005572, 8), (const, 0x5a, 4)` | Store value to memory address |
| 5777 | `0x44fe40` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5778 | `0x44fe40` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5779 | `0x44fe40` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5780 | `0x44fe40` | **PTRSUB** | `(unique, 0x10005572, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5781 | `0x44fe40` | **PTRSUB** | `(unique, 0x1000557a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5782 | `0x44fe40` | **CALLOTHER** | `(unique, 0x100055ba, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fe40, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5783 | `0x44fe40` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000557a, 8), (unique, 0x100055ba,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5784 | `0x44fe4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5785 | `0x44fe50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5786 | `0x44fe54` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5787 | `0x44fe70` | **CBRANCH** | `` | `(ram, 0x44fecc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5788 | `0x44fe70` | **COPY** | `(unique, 0x10006166, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5789 | `0x44fe70` | **COPY** | `(unique, 0x1000621a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5790 | `0x44fe70` | **COPY** | `(unique, 0x10006966, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5791 | `0x44fe70` | **COPY** | `(unique, 0x10006b92, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5792 | `0x44fe78` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5793 | `0x44fe88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5794 | `0x44fe88` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5795 | `0x44fe8c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5796 | `0x44fe8c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5797 | `0x44fe90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5798 | `0x44fe90` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5799 | `0x44fe90` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006966, 4), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5800 | `0x44fe90` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x27c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5801 | `0x44fe90` | **COPY** | `(unique, 0x10005cf2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5802 | `0x44fe9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5803 | `0x44fe9c` | **CBRANCH** | `` | `(ram, 0x44fec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5804 | `0x44fe9c` | **COPY** | `(unique, 0x1000616a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5805 | `0x44fe9c` | **COPY** | `(unique, 0x1000621e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5806 | `0x44fe9c` | **COPY** | `(unique, 0x10006b9a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5807 | `0x44fea4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5808 | `0x44fea4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5809 | `0x44feb0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5810 | `0x44feb0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5811 | `0x44feb0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5812 | `0x44feb0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x27d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5813 | `0x44feb8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cf2, 8)` | Direct function call |
| 5814 | `0x44feb8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5815 | `0x44feb8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5816 | `0x44feb8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x27db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5817 | `0x44febc` | **COPY** | `(unique, 0x1000616e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5818 | `0x44febc` | **COPY** | `(unique, 0x10006222, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5819 | `0x44febc` | **COPY** | `(unique, 0x10006ba2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5820 | `0x44fed0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006166, 4), (unique, 0x1000616a, 4), (unique, 0x1000616e...` | SSA phi-node: merge values from multiple control-flow paths |
| 5821 | `0x44fed0` | **MULTIEQUAL** | `(unique, 0x10006226, 4)` | `(unique, 0x1000621a, 4), (unique, 0x1000621e, 4), (unique, 0x10006222...` | SSA phi-node: merge values from multiple control-flow paths |
| 5822 | `0x44fed0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006966, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5823 | `0x44fed0` | **MULTIEQUAL** | `(unique, 0x10006baa, 8)` | `(unique, 0x10006b92, 8), (unique, 0x10006b9a, 8), (unique, 0x10006ba2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5824 | `0x44fed0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006226, 4)` | Direct copy/assignment of a value |
| 5825 | `0x44fed0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006baa, 8)` | Direct copy/assignment of a value |
| 5826 | `0x44fed8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5827 | `0x44fed8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5828 | `0x44fee0` | **PTRSUB** | `(unique, 0x100055c2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5829 | `0x44fee0` | **CALLOTHER** | `(unique, 0x10005602, 8)` | `(const, 0x10000000, 4), (const, 0x99dc8c780044fee0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5830 | `0x44fee0` | **PTRADD** | `(unique, 0x1000560a, 8)` | `(unique, 0x100055c2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5831 | `0x44fee0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000560a, 8), (unique, 0x10005602,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5832 | `0x44fee0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9e26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x44fee0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9e26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5834 | `0x44fee0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9e26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x44fee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005612, 8), (const, 0x5b, 4)` | Store value to memory address |
| 5836 | `0x44fee8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5837 | `0x44fee8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5838 | `0x44fee8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5839 | `0x44fee8` | **PTRSUB** | `(unique, 0x10005612, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5840 | `0x44fee8` | **PTRSUB** | `(unique, 0x1000561a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5841 | `0x44fee8` | **CALLOTHER** | `(unique, 0x1000565a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044fee8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5842 | `0x44fee8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000561a, 8), (unique, 0x1000565a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5843 | `0x44fef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5844 | `0x44fef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5845 | `0x44fefc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5846 | `0x44ff18` | **CBRANCH** | `` | `(ram, 0x44ff74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5847 | `0x44ff18` | **COPY** | `(unique, 0x10006172, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5848 | `0x44ff18` | **COPY** | `(unique, 0x1000620a, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5849 | `0x44ff18` | **COPY** | `(unique, 0x10006962, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5850 | `0x44ff18` | **COPY** | `(unique, 0x10006b72, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5851 | `0x44ff20` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5852 | `0x44ff30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5853 | `0x44ff30` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5854 | `0x44ff34` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5855 | `0x44ff34` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5856 | `0x44ff38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5857 | `0x44ff38` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5858 | `0x44ff38` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006962, 4), (const, 0x2838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5859 | `0x44ff38` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5860 | `0x44ff38` | **COPY** | `(unique, 0x10005cfa, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5861 | `0x44ff44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5862 | `0x44ff44` | **CBRANCH** | `` | `(ram, 0x44ff68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5863 | `0x44ff44` | **COPY** | `(unique, 0x10006176, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5864 | `0x44ff44` | **COPY** | `(unique, 0x1000620e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5865 | `0x44ff44` | **COPY** | `(unique, 0x10006b7a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5866 | `0x44ff4c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5867 | `0x44ff4c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5868 | `0x44ff58` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5869 | `0x44ff58` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5870 | `0x44ff58` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5871 | `0x44ff58` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x44ff60` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005cfa, 8)` | Direct function call |
| 5873 | `0x44ff60` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x284a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x44ff60` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x284a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5875 | `0x44ff60` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x284a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x44ff64` | **COPY** | `(unique, 0x1000617a, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5877 | `0x44ff64` | **COPY** | `(unique, 0x10006212, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5878 | `0x44ff64` | **COPY** | `(unique, 0x10006b82, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5879 | `0x44ff78` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006172, 4), (unique, 0x10006176, 4), (unique, 0x1000617a...` | SSA phi-node: merge values from multiple control-flow paths |
| 5880 | `0x44ff78` | **MULTIEQUAL** | `(unique, 0x10006216, 4)` | `(unique, 0x1000620a, 4), (unique, 0x1000620e, 4), (unique, 0x10006212...` | SSA phi-node: merge values from multiple control-flow paths |
| 5881 | `0x44ff78` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006962, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5882 | `0x44ff78` | **MULTIEQUAL** | `(unique, 0x10006b8a, 8)` | `(unique, 0x10006b72, 8), (unique, 0x10006b7a, 8), (unique, 0x10006b82...` | SSA phi-node: merge values from multiple control-flow paths |
| 5883 | `0x44ff78` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006216, 4)` | Direct copy/assignment of a value |
| 5884 | `0x44ff78` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006b8a, 8)` | Direct copy/assignment of a value |
| 5885 | `0x44ff80` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5886 | `0x44ff80` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5887 | `0x44ff88` | **PTRSUB** | `(unique, 0x10005662, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5888 | `0x44ff88` | **CALLOTHER** | `(unique, 0x100056a2, 8)` | `(const, 0x10000000, 4), (const, 0xb2f1dfbb0044ff88, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5889 | `0x44ff88` | **PTRADD** | `(unique, 0x100056aa, 8)` | `(unique, 0x10005662, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5890 | `0x44ff88` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100056aa, 8), (unique, 0x100056a2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5891 | `0x44ff88` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9e46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5892 | `0x44ff88` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9e46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5893 | `0x44ff88` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9e46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5894 | `0x44ff90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100056b2, 8), (const, 0x5c, 4)` | Store value to memory address |
| 5895 | `0x44ff90` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5896 | `0x44ff90` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5897 | `0x44ff90` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5898 | `0x44ff90` | **PTRSUB** | `(unique, 0x100056b2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5899 | `0x44ff90` | **PTRSUB** | `(unique, 0x100056ba, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5900 | `0x44ff90` | **CALLOTHER** | `(unique, 0x100056fa, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c0044ff90, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5901 | `0x44ff90` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100056ba, 8), (unique, 0x100056fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5902 | `0x44ff9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5903 | `0x44ffa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5904 | `0x44ffa4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5905 | `0x44ffc0` | **CBRANCH** | `` | `(ram, 0x45001c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5906 | `0x44ffc0` | **COPY** | `(unique, 0x1000617e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5907 | `0x44ffc0` | **COPY** | `(unique, 0x100061fa, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5908 | `0x44ffc0` | **COPY** | `(unique, 0x1000695e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5909 | `0x44ffc0` | **COPY** | `(unique, 0x10006b52, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5910 | `0x44ffc8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5911 | `0x44ffd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5912 | `0x44ffd8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5913 | `0x44ffdc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5914 | `0x44ffdc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5915 | `0x44ffe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5916 | `0x44ffe0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x28a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5917 | `0x44ffe0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000695e, 4), (const, 0x28a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5918 | `0x44ffe0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x28a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5919 | `0x44ffe0` | **COPY** | `(unique, 0x10005d02, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5920 | `0x44ffec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5921 | `0x44ffec` | **CBRANCH** | `` | `(ram, 0x450010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5922 | `0x44ffec` | **COPY** | `(unique, 0x10006182, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5923 | `0x44ffec` | **COPY** | `(unique, 0x100061fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5924 | `0x44ffec` | **COPY** | `(unique, 0x10006b5a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5925 | `0x44fff4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5926 | `0x44fff4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5927 | `0x450000` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5928 | `0x450000` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x28b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5929 | `0x450000` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x28b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5930 | `0x450000` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x28b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5931 | `0x450008` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005d02, 8)` | Direct function call |
| 5932 | `0x450008` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x28b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5933 | `0x450008` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x28b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5934 | `0x450008` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x28b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5935 | `0x45000c` | **COPY** | `(unique, 0x10006186, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5936 | `0x45000c` | **COPY** | `(unique, 0x10006202, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5937 | `0x45000c` | **COPY** | `(unique, 0x10006b62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5938 | `0x450020` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000617e, 4), (unique, 0x10006182, 4), (unique, 0x10006186...` | SSA phi-node: merge values from multiple control-flow paths |
| 5939 | `0x450020` | **MULTIEQUAL** | `(unique, 0x10006206, 4)` | `(unique, 0x100061fa, 4), (unique, 0x100061fe, 4), (unique, 0x10006202...` | SSA phi-node: merge values from multiple control-flow paths |
| 5940 | `0x450020` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000695e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5941 | `0x450020` | **MULTIEQUAL** | `(unique, 0x10006b6a, 8)` | `(unique, 0x10006b52, 8), (unique, 0x10006b5a, 8), (unique, 0x10006b62...` | SSA phi-node: merge values from multiple control-flow paths |
| 5942 | `0x450020` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x10006206, 4)` | Direct copy/assignment of a value |
| 5943 | `0x450020` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006b6a, 8)` | Direct copy/assignment of a value |
| 5944 | `0x450028` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 5945 | `0x450028` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5946 | `0x450030` | **PTRSUB** | `(unique, 0x10005702, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5947 | `0x450030` | **CALLOTHER** | `(unique, 0x10005742, 8)` | `(const, 0x10000000, 4), (const, 0xfdb0497c00450030, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5948 | `0x450030` | **PTRADD** | `(unique, 0x1000574a, 8)` | `(unique, 0x10005702, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5949 | `0x450030` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000574a, 8), (unique, 0x10005742,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5950 | `0x450030` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9e66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5951 | `0x450030` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9e66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5952 | `0x450030` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9e66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5953 | `0x450038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005752, 8), (const, 0x5d, 4)` | Store value to memory address |
| 5954 | `0x450038` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x28d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5955 | `0x450038` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x28d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5956 | `0x450038` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x28d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5957 | `0x450038` | **PTRSUB** | `(unique, 0x10005752, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5958 | `0x450038` | **PTRSUB** | `(unique, 0x1000575a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5959 | `0x450038` | **CALLOTHER** | `(unique, 0x1000579a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c00450038, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5960 | `0x450038` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000575a, 8), (unique, 0x1000579a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5961 | `0x450044` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 5962 | `0x450048` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 5963 | `0x45004c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 5964 | `0x450068` | **CBRANCH** | `` | `(ram, 0x4500c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5965 | `0x450068` | **COPY** | `(unique, 0x1000618a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5966 | `0x450068` | **COPY** | `(unique, 0x100061ea, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 5967 | `0x450068` | **COPY** | `(unique, 0x1000695a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5968 | `0x450068` | **COPY** | `(unique, 0x10006b32, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5969 | `0x450070` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 5970 | `0x450080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 5971 | `0x450080` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 5972 | `0x450084` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5973 | `0x450084` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5974 | `0x450088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 5975 | `0x450088` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x450088` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000695a, 4), (const, 0x2916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5977 | `0x450088` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5978 | `0x450088` | **COPY** | `(unique, 0x10005d0a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 5979 | `0x450094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5980 | `0x450094` | **CBRANCH** | `` | `(ram, 0x4500b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5981 | `0x450094` | **COPY** | `(unique, 0x1000618e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5982 | `0x450094` | **COPY** | `(unique, 0x100061ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5983 | `0x450094` | **COPY** | `(unique, 0x10006b3a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5984 | `0x45009c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5985 | `0x45009c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 5986 | `0x4500a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 5987 | `0x4500a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5988 | `0x4500a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5989 | `0x4500a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5990 | `0x4500b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005d0a, 8)` | Direct function call |
| 5991 | `0x4500b0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5992 | `0x4500b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5993 | `0x4500b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5994 | `0x4500b4` | **COPY** | `(unique, 0x10006192, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 5995 | `0x4500b4` | **COPY** | `(unique, 0x100061f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5996 | `0x4500b4` | **COPY** | `(unique, 0x10006b42, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5997 | `0x4500c8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000618a, 4), (unique, 0x1000618e, 4), (unique, 0x10006192...` | SSA phi-node: merge values from multiple control-flow paths |
| 5998 | `0x4500c8` | **MULTIEQUAL** | `(unique, 0x100061f6, 4)` | `(unique, 0x100061ea, 4), (unique, 0x100061ee, 4), (unique, 0x100061f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 5999 | `0x4500c8` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000695a, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6000 | `0x4500c8` | **MULTIEQUAL** | `(unique, 0x10006b4a, 8)` | `(unique, 0x10006b32, 8), (unique, 0x10006b3a, 8), (unique, 0x10006b42...` | SSA phi-node: merge values from multiple control-flow paths |
| 6001 | `0x4500c8` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100061f6, 4)` | Direct copy/assignment of a value |
| 6002 | `0x4500c8` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006b4a, 8)` | Direct copy/assignment of a value |
| 6003 | `0x4500d0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 6004 | `0x4500d0` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6005 | `0x4500d8` | **PTRSUB** | `(unique, 0x100057a2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6006 | `0x4500d8` | **CALLOTHER** | `(unique, 0x100057e2, 8)` | `(const, 0x10000000, 4), (const, 0xd69d1abf004500d8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6007 | `0x4500d8` | **PTRADD** | `(unique, 0x100057ea, 8)` | `(unique, 0x100057a2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6008 | `0x4500d8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100057ea, 8), (unique, 0x100057e2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6009 | `0x4500d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9e86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6010 | `0x4500d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9e86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6011 | `0x4500d8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9e86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6012 | `0x4500e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100057f2, 8), (const, 0x5e, 4)` | Store value to memory address |
| 6013 | `0x4500e0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6014 | `0x4500e0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6015 | `0x4500e0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6016 | `0x4500e0` | **PTRSUB** | `(unique, 0x100057f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6017 | `0x4500e0` | **PTRSUB** | `(unique, 0x100057fa, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6018 | `0x4500e0` | **CALLOTHER** | `(unique, 0x1000583a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c004500e0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6019 | `0x4500e0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100057fa, 8), (unique, 0x1000583a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6020 | `0x4500ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 6021 | `0x4500f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 6022 | `0x4500f4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 6023 | `0x450110` | **CBRANCH** | `` | `(ram, 0x45016c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6024 | `0x450110` | **COPY** | `(unique, 0x10006196, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6025 | `0x450110` | **COPY** | `(unique, 0x100061da, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 6026 | `0x450110` | **COPY** | `(unique, 0x10006956, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6027 | `0x450110` | **COPY** | `(unique, 0x10006b12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6028 | `0x450118` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 6029 | `0x450128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 6030 | `0x450128` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 6031 | `0x45012c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6032 | `0x45012c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 6033 | `0x450130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 6034 | `0x450130` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6035 | `0x450130` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006956, 4), (const, 0x2985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6036 | `0x450130` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6037 | `0x450130` | **COPY** | `(unique, 0x10005d12, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6038 | `0x45013c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6039 | `0x45013c` | **CBRANCH** | `` | `(ram, 0x450160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6040 | `0x45013c` | **COPY** | `(unique, 0x1000619a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6041 | `0x45013c` | **COPY** | `(unique, 0x100061de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6042 | `0x45013c` | **COPY** | `(unique, 0x10006b1a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6043 | `0x450144` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6044 | `0x450144` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 6045 | `0x450150` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 6046 | `0x450150` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6047 | `0x450150` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6048 | `0x450150` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6049 | `0x450158` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005d12, 8)` | Direct function call |
| 6050 | `0x450158` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6051 | `0x450158` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6052 | `0x450158` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6053 | `0x45015c` | **COPY** | `(unique, 0x1000619e, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 6054 | `0x45015c` | **COPY** | `(unique, 0x100061e2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6055 | `0x45015c` | **COPY** | `(unique, 0x10006b22, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6056 | `0x450170` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10006196, 4), (unique, 0x1000619a, 4), (unique, 0x1000619e...` | SSA phi-node: merge values from multiple control-flow paths |
| 6057 | `0x450170` | **MULTIEQUAL** | `(unique, 0x100061e6, 4)` | `(unique, 0x100061da, 4), (unique, 0x100061de, 4), (unique, 0x100061e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 6058 | `0x450170` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006956, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6059 | `0x450170` | **MULTIEQUAL** | `(unique, 0x10006b2a, 8)` | `(unique, 0x10006b12, 8), (unique, 0x10006b1a, 8), (unique, 0x10006b22...` | SSA phi-node: merge values from multiple control-flow paths |
| 6060 | `0x450170` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100061e6, 4)` | Direct copy/assignment of a value |
| 6061 | `0x450170` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006b2a, 8)` | Direct copy/assignment of a value |
| 6062 | `0x450178` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 6063 | `0x450178` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6064 | `0x450180` | **PTRSUB** | `(unique, 0x10005842, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6065 | `0x450180` | **CALLOTHER** | `(unique, 0x10005882, 8)` | `(const, 0x10000000, 4), (const, 0xcf862bfe00450180, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6066 | `0x450180` | **PTRADD** | `(unique, 0x1000588a, 8)` | `(unique, 0x10005842, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6067 | `0x450180` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000588a, 8), (unique, 0x10005882,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6068 | `0x450180` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6069 | `0x450180` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6070 | `0x450180` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6071 | `0x450188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005892, 8), (const, 0x5f, 4)` | Store value to memory address |
| 6072 | `0x450188` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x29b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6073 | `0x450188` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x29b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6074 | `0x450188` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x29b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6075 | `0x450188` | **PTRSUB** | `(unique, 0x10005892, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6076 | `0x450188` | **PTRSUB** | `(unique, 0x1000589a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6077 | `0x450188` | **CALLOTHER** | `(unique, 0x100058da, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c00450188, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6078 | `0x450188` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000589a, 8), (unique, 0x100058da,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6079 | `0x450194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 6080 | `0x450198` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 6081 | `0x45019c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 6082 | `0x4501b8` | **CBRANCH** | `` | `(ram, 0x450214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6083 | `0x4501b8` | **COPY** | `(unique, 0x100061a2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6084 | `0x4501b8` | **COPY** | `(unique, 0x100061ca, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 6085 | `0x4501b8` | **COPY** | `(unique, 0x10006952, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6086 | `0x4501b8` | **COPY** | `(unique, 0x10006af2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6087 | `0x4501c0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 6088 | `0x4501d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 6089 | `0x4501d0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 6090 | `0x4501d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6091 | `0x4501d4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 6092 | `0x4501d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 6093 | `0x4501d8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x29f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6094 | `0x4501d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x10006952, 4), (const, 0x29f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6095 | `0x4501d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x29f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6096 | `0x4501d8` | **COPY** | `(unique, 0x10005d1a, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6097 | `0x4501e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6098 | `0x4501e4` | **CBRANCH** | `` | `(ram, 0x450208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6099 | `0x4501e4` | **COPY** | `(unique, 0x100061a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6100 | `0x4501e4` | **COPY** | `(unique, 0x100061ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6101 | `0x4501e4` | **COPY** | `(unique, 0x10006afa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6102 | `0x4501ec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6103 | `0x4501ec` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 6104 | `0x4501f8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 6105 | `0x4501f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6106 | `0x4501f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2a05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6107 | `0x4501f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6108 | `0x450200` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005d1a, 8)` | Direct function call |
| 6109 | `0x450200` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6110 | `0x450200` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2a08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6111 | `0x450200` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6112 | `0x450204` | **COPY** | `(unique, 0x100061aa, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 6113 | `0x450204` | **COPY** | `(unique, 0x100061d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6114 | `0x450204` | **COPY** | `(unique, 0x10006b02, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6115 | `0x450218` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100061a2, 4), (unique, 0x100061a6, 4), (unique, 0x100061aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6116 | `0x450218` | **MULTIEQUAL** | `(unique, 0x100061d6, 4)` | `(unique, 0x100061ca, 4), (unique, 0x100061ce, 4), (unique, 0x100061d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 6117 | `0x450218` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x10006952, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6118 | `0x450218` | **MULTIEQUAL** | `(unique, 0x10006b0a, 8)` | `(unique, 0x10006af2, 8), (unique, 0x10006afa, 8), (unique, 0x10006b02...` | SSA phi-node: merge values from multiple control-flow paths |
| 6119 | `0x450218` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100061d6, 4)` | Direct copy/assignment of a value |
| 6120 | `0x450218` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006b0a, 8)` | Direct copy/assignment of a value |
| 6121 | `0x450220` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 6122 | `0x450220` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6123 | `0x450228` | **PTRSUB** | `(unique, 0x100058e2, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6124 | `0x450228` | **CALLOTHER** | `(unique, 0x10005922, 8)` | `(const, 0x10000000, 4), (const, 0xe4ab783d00450228, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6125 | `0x450228` | **PTRADD** | `(unique, 0x1000592a, 8)` | `(unique, 0x100058e2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6126 | `0x450228` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000592a, 8), (unique, 0x10005922,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6127 | `0x450228` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6128 | `0x450228` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6129 | `0x450228` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ec6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6130 | `0x450230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005932, 8), (const, 0x60, 4)` | Store value to memory address |
| 6131 | `0x450230` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6132 | `0x450230` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2a21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6133 | `0x450230` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6134 | `0x450230` | **PTRSUB** | `(unique, 0x10005932, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6135 | `0x450230` | **PTRSUB** | `(unique, 0x1000593a, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6136 | `0x450230` | **CALLOTHER** | `(unique, 0x1000597a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c00450230, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6137 | `0x450230` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000593a, 8), (unique, 0x1000597a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6138 | `0x45023c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 6139 | `0x450240` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x2, 4)` | Integer addition |
| 6140 | `0x450244` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be730, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 6141 | `0x450260` | **CBRANCH** | `` | `(ram, 0x4502bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6142 | `0x450260` | **COPY** | `(unique, 0x100061ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6143 | `0x450260` | **COPY** | `(unique, 0x100061ba, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 6144 | `0x450260` | **COPY** | `(unique, 0x1000694e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6145 | `0x450260` | **COPY** | `(unique, 0x10006ad2, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6146 | `0x450268` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 6147 | `0x450278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 6148 | `0x450278` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 6149 | `0x45027c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6150 | `0x45027c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 6151 | `0x450280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 6152 | `0x450280` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6153 | `0x450280` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x1000694e, 4), (const, 0x2a65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6154 | `0x450280` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6155 | `0x450280` | **COPY** | `(unique, 0x10005d22, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6156 | `0x45028c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6157 | `0x45028c` | **CBRANCH** | `` | `(ram, 0x4502b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6158 | `0x45028c` | **COPY** | `(unique, 0x100061b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6159 | `0x45028c` | **COPY** | `(unique, 0x100061be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6160 | `0x45028c` | **COPY** | `(unique, 0x10006ada, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6161 | `0x450294` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6162 | `0x450294` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 6163 | `0x4502a0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (regis...` | Direct function call |
| 6164 | `0x4502a0` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6165 | `0x4502a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2a74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6166 | `0x4502a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6167 | `0x4502a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10005d22, 8)` | Direct function call |
| 6168 | `0x4502a8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6169 | `0x4502a8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6170 | `0x4502a8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6171 | `0x4502ac` | **COPY** | `(unique, 0x100061b6, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 6172 | `0x4502ac` | **COPY** | `(unique, 0x100061c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6173 | `0x4502ac` | **COPY** | `(unique, 0x10006ae2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6174 | `0x4502c0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100061ae, 4), (unique, 0x100061b2, 4), (unique, 0x100061b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 6175 | `0x4502c0` | **MULTIEQUAL** | `(unique, 0x100061c6, 4)` | `(unique, 0x100061ba, 4), (unique, 0x100061be, 4), (unique, 0x100061c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 6176 | `0x4502c0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x1000694e, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6177 | `0x4502c0` | **MULTIEQUAL** | `(unique, 0x10006aea, 8)` | `(unique, 0x10006ad2, 8), (unique, 0x10006ada, 8), (unique, 0x10006ae2...` | SSA phi-node: merge values from multiple control-flow paths |
| 6178 | `0x4502c0` | **COPY** | `(ram, 0x9be730, 4)` | `(unique, 0x100061c6, 4)` | Direct copy/assignment of a value |
| 6179 | `0x4502c0` | **COPY** | `(ram, 0x9be738, 8)` | `(unique, 0x10006aea, 8)` | Direct copy/assignment of a value |
| 6180 | `0x4502c8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 6181 | `0x4502c8` | **PTRADD** | `(register, 0x4048, 8)` | `(ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6182 | `0x4502cc` | **PTRSUB** | `(unique, 0x10005982, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6183 | `0x4502cc` | **CALLOTHER** | `(unique, 0x100059c2, 8)` | `(const, 0x10000000, 4), (const, 0xa79e413b004502cc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6184 | `0x4502cc` | **PTRADD** | `(unique, 0x100059ca, 8)` | `(unique, 0x10005982, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6185 | `0x4502cc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100059ca, 8), (unique, 0x100059c2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6186 | `0x4502cc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6187 | `0x4502cc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6188 | `0x4502cc` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x9ee6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6189 | `0x4502d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100059d2, 8), (const, 0x61, 4)` | Store value to memory address |
| 6190 | `0x4502d4` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6191 | `0x4502d4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2a8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6192 | `0x4502d4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6193 | `0x4502d4` | **PTRSUB** | `(unique, 0x100059d2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6194 | `0x4502d4` | **PTRSUB** | `(unique, 0x100059da, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6195 | `0x4502d4` | **CALLOTHER** | `(unique, 0x10005a1a, 8)` | `(const, 0x10000000, 4), (const, 0x928d453c004502d4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6196 | `0x4502d4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100059da, 8), (unique, 0x10005a1a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6197 | `0x4502dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be734, 4), (const, 0x1, 4)` | Integer addition |
| 6198 | `0x4502e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6199 | `0x4502e4` | **CBRANCH** | `` | `(ram, 0x450304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6200 | `0x4502e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 6201 | `0x4502e8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2a9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6202 | `0x4502e8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x22f00, 4), (const, 0x2a9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6203 | `0x4502e8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2a9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6204 | `0x4502f8` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 6205 | `0x4502f8` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2aa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6206 | `0x4502f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2aa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6207 | `0x4502f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2aa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6208 | `0x450300` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 6209 | `0x450300` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2aa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6210 | `0x450300` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2aa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6211 | `0x450300` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2aa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6212 | `0x450304` | **INT_ADD** | `(unique, 0x10007722, 8)` | `(unique, 0x10000a83, 8), (const, 0x28, 8)` | Integer addition |
| 6213 | `0x450304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6214 | `0x450304` | **MULTIEQUAL** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (ram, 0x9be730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6215 | `0x450304` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x22f00, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6216 | `0x450304` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6217 | `0x450304` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10007722, 8)` | Type cast without changing bit representation |
| 6218 | `0x45030c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 6219 | `0x450310` | **CBRANCH** | `` | `(ram, 0x450330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6220 | `0x45032c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6221 | `0x45032c` | **COPY** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 6222 | `0x45032c` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 6223 | `0x45032c` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 6224 | `0x450330` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 6225 | `0x450330` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6226 | `0x450330` | **INDIRECT** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4), (const, 0x2adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6227 | `0x450330` | **COPY** | `(ram, 0x9be730, 4)` | `(ram, 0x9be730, 4)` | Direct copy/assignment of a value |
| 6228 | `0x450330` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x2adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6229 | `0x450330` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 6230 | `0x450330` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x2adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6231 | `0x450330` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 234 | 41472 | 41238 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 347 | 41468 | 41121 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 460 | 41464 | 41004 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 573 | 41460 | 40887 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 686 | 41456 | 40770 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 799 | 41452 | 40653 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 912 | 41448 | 40536 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1025 | 41444 | 40419 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1138 | 41440 | 40302 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1249 | 41436 | 40187 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1360 | 41432 | 40072 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1470 | 41428 | 39958 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1581 | 41424 | 39843 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1692 | 41420 | 39728 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1801 | 41416 | 39615 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1910 | 41412 | 39502 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2019 | 41408 | 39389 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2128 | 41404 | 39276 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2237 | 41400 | 39163 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2346 | 41396 | 39050 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2455 | 41392 | 38937 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2566 | 41388 | 38822 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2675 | 41384 | 38709 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2788 | 41380 | 38592 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2899 | 41376 | 38477 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3010 | 41372 | 38362 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3121 | 41368 | 38247 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3230 | 41364 | 38134 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3339 | 41360 | 38021 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3448 | 41356 | 37908 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3557 | 41352 | 37795 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3666 | 41348 | 37682 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3775 | 41344 | 37569 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3884 | 41340 | 37456 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 3993 | 41336 | 37343 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4102 | 41332 | 37230 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4211 | 41328 | 37117 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4322 | 41324 | 37002 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4433 | 41320 | 36887 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4544 | 41316 | 36772 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4655 | 41312 | 36657 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4764 | 41308 | 36544 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4873 | 41304 | 36431 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 4982 | 41300 | 36318 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5091 | 41296 | 36205 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5200 | 41292 | 36092 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5309 | 41288 | 35979 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5418 | 41284 | 35866 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5527 | 41280 | 35753 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5636 | 41276 | 35640 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5747 | 41272 | 35525 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5858 | 41268 | 35410 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 5969 | 41264 | 35295 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6080 | 41260 | 35180 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6189 | 41256 | 35067 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6298 | 41252 | 34954 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6407 | 41248 | 34841 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6516 | 41244 | 34728 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6625 | 41240 | 34615 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6734 | 41236 | 34502 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6843 | 41232 | 34389 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 6956 | 41228 | 34272 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7069 | 41224 | 34155 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7180 | 41220 | 34040 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7291 | 41216 | 33925 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7402 | 41212 | 33810 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7513 | 41208 | 33695 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7624 | 41204 | 33580 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7735 | 41200 | 33465 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7846 | 41196 | 33350 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 7957 | 41192 | 33235 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8068 | 41188 | 33120 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8179 | 41184 | 33005 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8290 | 41180 | 32890 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8401 | 41176 | 32775 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8512 | 41172 | 32660 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8623 | 41168 | 32545 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8734 | 41164 | 32430 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8845 | 41160 | 32315 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8956 | 41156 | 32200 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9067 | 41152 | 32085 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9178 | 41148 | 31970 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9289 | 41144 | 31855 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9400 | 41140 | 31740 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9511 | 41136 | 31625 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9622 | 41132 | 31510 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9733 | 41128 | 31395 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9844 | 41124 | 31280 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 9955 | 41120 | 31165 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10066 | 41116 | 31050 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10177 | 41112 | 30935 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10288 | 41108 | 30820 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10399 | 41104 | 30705 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10510 | 41100 | 30590 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10621 | 41096 | 30475 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10734 | 41092 | 30358 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 10845 | 41088 | 30243 |
| uVar2 | (unique, 0x100061ba, 4) | ? | — | 35810 | 41086 | 5276 |
| uVar2 | (unique, 0x100061be, 4) | ? | — | 35810 | 41087 | 5277 |
| uVar2 | (unique, 0x100061c2, 4) | ? | — | 35810 | 41088 | 5278 |
| uVar2 | (unique, 0x100061c6, 4) | ? | — | 35810 | 41089 | 5279 |
| uVar2 | (unique, 0x100061ca, 4) | ? | — | 35812 | 41090 | 5278 |
| uVar2 | (unique, 0x100061ce, 4) | ? | — | 35812 | 41091 | 5279 |
| uVar2 | (unique, 0x100061d2, 4) | ? | — | 35812 | 41092 | 5280 |
| uVar2 | (unique, 0x100061d6, 4) | ? | — | 35812 | 41093 | 5281 |
| uVar2 | (unique, 0x100061da, 4) | ? | — | 35814 | 41094 | 5280 |
| uVar2 | (unique, 0x100061de, 4) | ? | — | 35814 | 41095 | 5281 |
| uVar2 | (unique, 0x100061e2, 4) | ? | — | 35814 | 41096 | 5282 |
| uVar2 | (unique, 0x100061e6, 4) | ? | — | 35814 | 41097 | 5283 |
| uVar2 | (unique, 0x100061ea, 4) | ? | — | 35816 | 41098 | 5282 |
| uVar2 | (unique, 0x100061ee, 4) | ? | — | 35816 | 41099 | 5283 |
| uVar2 | (unique, 0x100061f2, 4) | ? | — | 35816 | 41100 | 5284 |
| uVar2 | (unique, 0x100061f6, 4) | ? | — | 35816 | 41101 | 5285 |
| uVar2 | (unique, 0x100061fa, 4) | ? | — | 35818 | 41102 | 5284 |
| uVar2 | (unique, 0x100061fe, 4) | ? | — | 35818 | 41103 | 5285 |
| uVar2 | (unique, 0x10006202, 4) | ? | — | 35818 | 41104 | 5286 |
| uVar2 | (unique, 0x10006206, 4) | ? | — | 35818 | 41105 | 5287 |
| uVar2 | (unique, 0x1000620a, 4) | ? | — | 35820 | 41106 | 5286 |
| uVar2 | (unique, 0x1000620e, 4) | ? | — | 35820 | 41107 | 5287 |
| uVar2 | (unique, 0x10006212, 4) | ? | — | 35820 | 41108 | 5288 |
| uVar2 | (unique, 0x10006216, 4) | ? | — | 35820 | 41109 | 5289 |
| uVar2 | (unique, 0x1000621a, 4) | ? | — | 35822 | 41110 | 5288 |
| uVar2 | (unique, 0x1000621e, 4) | ? | — | 35822 | 41111 | 5289 |
| uVar2 | (unique, 0x10006222, 4) | ? | — | 35822 | 41112 | 5290 |
| uVar2 | (unique, 0x10006226, 4) | ? | — | 35822 | 41113 | 5291 |
| uVar2 | (unique, 0x1000622a, 4) | ? | — | 35824 | 41114 | 5290 |
| uVar2 | (unique, 0x1000622e, 4) | ? | — | 35824 | 41115 | 5291 |
| uVar2 | (unique, 0x10006232, 4) | ? | — | 35824 | 41116 | 5292 |
| uVar2 | (unique, 0x10006236, 4) | ? | — | 35824 | 41117 | 5293 |
| uVar2 | (unique, 0x1000623a, 4) | ? | — | 35826 | 41118 | 5292 |
| uVar2 | (unique, 0x1000623e, 4) | ? | — | 35826 | 41119 | 5293 |
| uVar2 | (unique, 0x10006242, 4) | ? | — | 35826 | 41120 | 5294 |
| uVar2 | (unique, 0x10006246, 4) | ? | — | 35826 | 41121 | 5295 |
| uVar2 | (unique, 0x1000624a, 4) | ? | — | 35828 | 41122 | 5294 |
| uVar2 | (unique, 0x1000624e, 4) | ? | — | 35828 | 41123 | 5295 |
| uVar2 | (unique, 0x10006252, 4) | ? | — | 35828 | 41124 | 5296 |
| uVar2 | (unique, 0x10006256, 4) | ? | — | 35828 | 41125 | 5297 |
| uVar2 | (unique, 0x1000625a, 4) | ? | — | 35830 | 41126 | 5296 |
| uVar2 | (unique, 0x1000625e, 4) | ? | — | 35830 | 41127 | 5297 |
| uVar2 | (unique, 0x10006262, 4) | ? | — | 35830 | 41128 | 5298 |
| uVar2 | (unique, 0x10006266, 4) | ? | — | 35830 | 41129 | 5299 |
| uVar2 | (unique, 0x1000626a, 4) | ? | — | 35832 | 41130 | 5298 |
| uVar2 | (unique, 0x1000626e, 4) | ? | — | 35832 | 41131 | 5299 |
| uVar2 | (unique, 0x10006272, 4) | ? | — | 35832 | 41132 | 5300 |
| uVar2 | (unique, 0x10006276, 4) | ? | — | 35832 | 41133 | 5301 |
| uVar2 | (unique, 0x1000627a, 4) | ? | — | 35834 | 41134 | 5300 |
| uVar2 | (unique, 0x1000627e, 4) | ? | — | 35834 | 41135 | 5301 |
| uVar2 | (unique, 0x10006282, 4) | ? | — | 35834 | 41136 | 5302 |
| uVar2 | (unique, 0x10006286, 4) | ? | — | 35834 | 41137 | 5303 |
| uVar2 | (unique, 0x1000628a, 4) | ? | — | 35836 | 41138 | 5302 |
| uVar2 | (unique, 0x1000628e, 4) | ? | — | 35836 | 41139 | 5303 |
| uVar2 | (unique, 0x10006292, 4) | ? | — | 35836 | 41140 | 5304 |
| uVar2 | (unique, 0x10006296, 4) | ? | — | 35836 | 41141 | 5305 |
| uVar2 | (unique, 0x1000629a, 4) | ? | — | 35838 | 41142 | 5304 |
| uVar2 | (unique, 0x1000629e, 4) | ? | — | 35838 | 41143 | 5305 |
| uVar2 | (unique, 0x100062a2, 4) | ? | — | 35838 | 41144 | 5306 |
| uVar2 | (unique, 0x100062a6, 4) | ? | — | 35838 | 41145 | 5307 |
| uVar2 | (unique, 0x100062aa, 4) | ? | — | 35840 | 41146 | 5306 |
| uVar2 | (unique, 0x100062ae, 4) | ? | — | 35840 | 41147 | 5307 |
| uVar2 | (unique, 0x100062b2, 4) | ? | — | 35840 | 41148 | 5308 |
| uVar2 | (unique, 0x100062b6, 4) | ? | — | 35840 | 41149 | 5309 |
| uVar2 | (unique, 0x100062ba, 4) | ? | — | 35842 | 41150 | 5308 |
| uVar2 | (unique, 0x100062be, 4) | ? | — | 35842 | 41151 | 5309 |
| uVar2 | (unique, 0x100062c2, 4) | ? | — | 35842 | 41152 | 5310 |
| uVar2 | (unique, 0x100062c6, 4) | ? | — | 35842 | 41153 | 5311 |
| uVar2 | (unique, 0x100062ca, 4) | ? | — | 35844 | 41154 | 5310 |
| uVar2 | (unique, 0x100062ce, 4) | ? | — | 35844 | 41155 | 5311 |
| uVar2 | (unique, 0x100062d2, 4) | ? | — | 35844 | 41156 | 5312 |
| uVar2 | (unique, 0x100062d6, 4) | ? | — | 35844 | 41157 | 5313 |
| uVar2 | (unique, 0x100062da, 4) | ? | — | 35846 | 41158 | 5312 |
| uVar2 | (unique, 0x100062de, 4) | ? | — | 35846 | 41159 | 5313 |
| uVar2 | (unique, 0x100062e2, 4) | ? | — | 35846 | 41160 | 5314 |
| uVar2 | (unique, 0x100062e6, 4) | ? | — | 35846 | 41161 | 5315 |
| uVar2 | (unique, 0x100062ea, 4) | ? | — | 35848 | 41162 | 5314 |
| uVar2 | (unique, 0x100062ee, 4) | ? | — | 35848 | 41163 | 5315 |
| uVar2 | (unique, 0x100062f2, 4) | ? | — | 35848 | 41164 | 5316 |
| uVar2 | (unique, 0x100062f6, 4) | ? | — | 35848 | 41165 | 5317 |
| uVar2 | (unique, 0x100062fa, 4) | ? | — | 35850 | 41166 | 5316 |
| uVar2 | (unique, 0x100062fe, 4) | ? | — | 35850 | 41167 | 5317 |
| uVar2 | (unique, 0x10006302, 4) | ? | — | 35850 | 41168 | 5318 |
| uVar2 | (unique, 0x10006306, 4) | ? | — | 35850 | 41169 | 5319 |
| uVar2 | (unique, 0x1000630a, 4) | ? | — | 35852 | 41170 | 5318 |
| uVar2 | (unique, 0x1000630e, 4) | ? | — | 35852 | 41171 | 5319 |
| uVar2 | (unique, 0x10006312, 4) | ? | — | 35852 | 41172 | 5320 |
| uVar2 | (unique, 0x10006316, 4) | ? | — | 35852 | 41173 | 5321 |
| uVar2 | (unique, 0x1000631a, 4) | ? | — | 35854 | 41174 | 5320 |
| uVar2 | (unique, 0x1000631e, 4) | ? | — | 35854 | 41175 | 5321 |
| uVar2 | (unique, 0x10006322, 4) | ? | — | 35854 | 41176 | 5322 |
| uVar2 | (unique, 0x10006326, 4) | ? | — | 35854 | 41177 | 5323 |
| uVar2 | (unique, 0x1000632a, 4) | ? | — | 35856 | 41178 | 5322 |
| uVar2 | (unique, 0x1000632e, 4) | ? | — | 35856 | 41179 | 5323 |
| uVar2 | (unique, 0x10006332, 4) | ? | — | 35856 | 41180 | 5324 |
| uVar2 | (unique, 0x10006336, 4) | ? | — | 35856 | 41181 | 5325 |
| uVar2 | (unique, 0x1000633a, 4) | ? | — | 35858 | 41182 | 5324 |
| uVar2 | (unique, 0x1000633e, 4) | ? | — | 35858 | 41183 | 5325 |
| uVar2 | (unique, 0x10006342, 4) | ? | — | 35858 | 41184 | 5326 |
| uVar2 | (unique, 0x10006346, 4) | ? | — | 35858 | 41185 | 5327 |
| uVar2 | (unique, 0x1000634a, 4) | ? | — | 35860 | 41186 | 5326 |
| uVar2 | (unique, 0x1000634e, 4) | ? | — | 35860 | 41187 | 5327 |
| uVar2 | (unique, 0x10006352, 4) | ? | — | 35860 | 41188 | 5328 |
| uVar2 | (unique, 0x10006356, 4) | ? | — | 35860 | 41189 | 5329 |
| uVar2 | (unique, 0x1000635a, 4) | ? | — | 35862 | 41190 | 5328 |
| uVar2 | (unique, 0x1000635e, 4) | ? | — | 35862 | 41191 | 5329 |
| uVar2 | (unique, 0x10006362, 4) | ? | — | 35862 | 41192 | 5330 |
| uVar2 | (unique, 0x10006366, 4) | ? | — | 35862 | 41193 | 5331 |
| uVar2 | (unique, 0x1000636a, 4) | ? | — | 35864 | 41194 | 5330 |
| uVar2 | (unique, 0x1000636e, 4) | ? | — | 35864 | 41195 | 5331 |
| uVar2 | (unique, 0x10006372, 4) | ? | — | 35864 | 41196 | 5332 |
| uVar2 | (unique, 0x10006376, 4) | ? | — | 35864 | 41197 | 5333 |
| uVar2 | (unique, 0x1000637a, 4) | ? | — | 35866 | 41198 | 5332 |
| uVar2 | (unique, 0x1000637e, 4) | ? | — | 35866 | 41199 | 5333 |
| uVar2 | (unique, 0x10006382, 4) | ? | — | 35866 | 41200 | 5334 |
| uVar2 | (unique, 0x10006386, 4) | ? | — | 35866 | 41201 | 5335 |
| uVar2 | (unique, 0x1000638a, 4) | ? | — | 35868 | 41202 | 5334 |
| uVar2 | (unique, 0x1000638e, 4) | ? | — | 35868 | 41203 | 5335 |
| uVar2 | (unique, 0x10006392, 4) | ? | — | 35868 | 41204 | 5336 |
| uVar2 | (unique, 0x10006396, 4) | ? | — | 35868 | 41205 | 5337 |
| uVar2 | (unique, 0x1000639a, 4) | ? | — | 35870 | 41206 | 5336 |
| uVar2 | (unique, 0x1000639e, 4) | ? | — | 35870 | 41207 | 5337 |
| uVar2 | (unique, 0x100063a2, 4) | ? | — | 35870 | 41208 | 5338 |
| uVar2 | (unique, 0x100063a6, 4) | ? | — | 35870 | 41209 | 5339 |
| uVar2 | (unique, 0x100063aa, 4) | ? | — | 35872 | 41210 | 5338 |
| uVar2 | (unique, 0x100063ae, 4) | ? | — | 35872 | 41211 | 5339 |
| uVar2 | (unique, 0x100063b2, 4) | ? | — | 35872 | 41212 | 5340 |
| uVar2 | (unique, 0x100063b6, 4) | ? | — | 35872 | 41213 | 5341 |
| uVar2 | (unique, 0x100063ba, 4) | ? | — | 35874 | 41214 | 5340 |
| uVar2 | (unique, 0x100063be, 4) | ? | — | 35874 | 41215 | 5341 |
| uVar2 | (unique, 0x100063c2, 4) | ? | — | 35874 | 41216 | 5342 |
| uVar2 | (unique, 0x100063c6, 4) | ? | — | 35874 | 41217 | 5343 |
| uVar2 | (unique, 0x100063ca, 4) | ? | — | 35876 | 41218 | 5342 |
| uVar2 | (unique, 0x100063ce, 4) | ? | — | 35876 | 41219 | 5343 |
| uVar2 | (unique, 0x100063d2, 4) | ? | — | 35876 | 41220 | 5344 |
| uVar2 | (unique, 0x100063d6, 4) | ? | — | 35876 | 41221 | 5345 |
| uVar2 | (unique, 0x100063da, 4) | ? | — | 35878 | 41222 | 5344 |
| uVar2 | (unique, 0x100063de, 4) | ? | — | 35878 | 41223 | 5345 |
| uVar2 | (unique, 0x100063e2, 4) | ? | — | 35878 | 41224 | 5346 |
| uVar2 | (unique, 0x100063e6, 4) | ? | — | 35878 | 41225 | 5347 |
| uVar2 | (unique, 0x100063ea, 4) | ? | — | 35880 | 41226 | 5346 |
| uVar2 | (unique, 0x100063ee, 4) | ? | — | 35880 | 41227 | 5347 |
| uVar2 | (unique, 0x100063f2, 4) | ? | — | 35880 | 41228 | 5348 |
| uVar2 | (unique, 0x100063f6, 4) | ? | — | 35880 | 41229 | 5349 |
| uVar2 | (unique, 0x100063fa, 4) | ? | — | 35882 | 41230 | 5348 |
| uVar2 | (unique, 0x100063fe, 4) | ? | — | 35882 | 41231 | 5349 |
| uVar2 | (unique, 0x10006402, 4) | ? | — | 35882 | 41232 | 5350 |
| uVar2 | (unique, 0x10006406, 4) | ? | — | 35882 | 41233 | 5351 |
| uVar2 | (unique, 0x1000640a, 4) | ? | — | 35884 | 41234 | 5350 |
| uVar2 | (unique, 0x1000640e, 4) | ? | — | 35884 | 41235 | 5351 |
| uVar2 | (unique, 0x10006412, 4) | ? | — | 35884 | 41236 | 5352 |
| uVar2 | (unique, 0x10006416, 4) | ? | — | 35884 | 41237 | 5353 |
| uVar2 | (unique, 0x1000641a, 4) | ? | — | 35886 | 41238 | 5352 |
| uVar2 | (unique, 0x1000641e, 4) | ? | — | 35886 | 41239 | 5353 |
| uVar2 | (unique, 0x10006422, 4) | ? | — | 35886 | 41240 | 5354 |
| uVar2 | (unique, 0x10006426, 4) | ? | — | 35886 | 41241 | 5355 |
| uVar2 | (unique, 0x1000642a, 4) | ? | — | 35888 | 41242 | 5354 |
| uVar2 | (unique, 0x1000642e, 4) | ? | — | 35888 | 41243 | 5355 |
| uVar2 | (unique, 0x10006432, 4) | ? | — | 35888 | 41244 | 5356 |
| uVar2 | (unique, 0x10006436, 4) | ? | — | 35888 | 41245 | 5357 |
| uVar2 | (unique, 0x1000643a, 4) | ? | — | 35890 | 41246 | 5356 |
| uVar2 | (unique, 0x1000643e, 4) | ? | — | 35890 | 41247 | 5357 |
| uVar2 | (unique, 0x10006442, 4) | ? | — | 35890 | 41248 | 5358 |
| uVar2 | (unique, 0x10006446, 4) | ? | — | 35890 | 41249 | 5359 |
| uVar2 | (unique, 0x1000644a, 4) | ? | — | 35892 | 41250 | 5358 |
| uVar2 | (unique, 0x1000644e, 4) | ? | — | 35892 | 41251 | 5359 |
| uVar2 | (unique, 0x10006452, 4) | ? | — | 35892 | 41252 | 5360 |
| uVar2 | (unique, 0x10006456, 4) | ? | — | 35892 | 41253 | 5361 |
| uVar2 | (unique, 0x1000645a, 4) | ? | — | 35894 | 41254 | 5360 |
| uVar2 | (unique, 0x1000645e, 4) | ? | — | 35894 | 41255 | 5361 |
| uVar2 | (unique, 0x10006462, 4) | ? | — | 35894 | 41256 | 5362 |
| uVar2 | (unique, 0x10006466, 4) | ? | — | 35894 | 41257 | 5363 |
| uVar2 | (unique, 0x1000646a, 4) | ? | — | 35896 | 41258 | 5362 |
| uVar2 | (unique, 0x1000646e, 4) | ? | — | 35896 | 41259 | 5363 |
| uVar2 | (unique, 0x10006472, 4) | ? | — | 35896 | 41260 | 5364 |
| uVar2 | (unique, 0x10006476, 4) | ? | — | 35896 | 41261 | 5365 |
| uVar2 | (unique, 0x1000647a, 4) | ? | — | 35898 | 41262 | 5364 |
| uVar2 | (unique, 0x1000647e, 4) | ? | — | 35898 | 41263 | 5365 |
| uVar2 | (unique, 0x10006482, 4) | ? | — | 35898 | 41264 | 5366 |
| uVar2 | (unique, 0x10006486, 4) | ? | — | 35898 | 41265 | 5367 |
| uVar2 | (unique, 0x1000648a, 4) | ? | — | 35900 | 41266 | 5366 |
| uVar2 | (unique, 0x1000648e, 4) | ? | — | 35900 | 41267 | 5367 |
| uVar2 | (unique, 0x10006492, 4) | ? | — | 35900 | 41268 | 5368 |
| uVar2 | (unique, 0x10006496, 4) | ? | — | 35900 | 41269 | 5369 |
| uVar2 | (unique, 0x1000649a, 4) | ? | — | 35902 | 41270 | 5368 |
| uVar2 | (unique, 0x1000649e, 4) | ? | — | 35902 | 41271 | 5369 |
| uVar2 | (unique, 0x100064a2, 4) | ? | — | 35902 | 41272 | 5370 |
| uVar2 | (unique, 0x100064a6, 4) | ? | — | 35902 | 41273 | 5371 |
| uVar2 | (unique, 0x100064aa, 4) | ? | — | 35904 | 41274 | 5370 |
| uVar2 | (unique, 0x100064ae, 4) | ? | — | 35904 | 41275 | 5371 |
| uVar2 | (unique, 0x100064b2, 4) | ? | — | 35904 | 41276 | 5372 |
| uVar2 | (unique, 0x100064b6, 4) | ? | — | 35904 | 41277 | 5373 |
| uVar2 | (unique, 0x100064ba, 4) | ? | — | 35906 | 41278 | 5372 |
| uVar2 | (unique, 0x100064be, 4) | ? | — | 35906 | 41279 | 5373 |
| uVar2 | (unique, 0x100064c2, 4) | ? | — | 35906 | 41280 | 5374 |
| uVar2 | (unique, 0x100064c6, 4) | ? | — | 35906 | 41281 | 5375 |
| uVar2 | (unique, 0x100064ca, 4) | ? | — | 35908 | 41282 | 5374 |
| uVar2 | (unique, 0x100064ce, 4) | ? | — | 35908 | 41283 | 5375 |
| uVar2 | (unique, 0x100064d2, 4) | ? | — | 35908 | 41284 | 5376 |
| uVar2 | (unique, 0x100064d6, 4) | ? | — | 35908 | 41285 | 5377 |
| uVar2 | (unique, 0x100064da, 4) | ? | — | 35910 | 41286 | 5376 |
| uVar2 | (unique, 0x100064de, 4) | ? | — | 35910 | 41287 | 5377 |
| uVar2 | (unique, 0x100064e2, 4) | ? | — | 35910 | 41288 | 5378 |
| uVar2 | (unique, 0x100064e6, 4) | ? | — | 35910 | 41289 | 5379 |
| uVar2 | (unique, 0x100064ea, 4) | ? | — | 35912 | 41290 | 5378 |
| uVar2 | (unique, 0x100064ee, 4) | ? | — | 35912 | 41291 | 5379 |
| uVar2 | (unique, 0x100064f2, 4) | ? | — | 35912 | 41292 | 5380 |
| uVar2 | (unique, 0x100064f6, 4) | ? | — | 35912 | 41293 | 5381 |
| uVar2 | (unique, 0x100064fa, 4) | ? | — | 35914 | 41294 | 5380 |
| uVar2 | (unique, 0x100064fe, 4) | ? | — | 35914 | 41295 | 5381 |
| uVar2 | (unique, 0x10006502, 4) | ? | — | 35914 | 41296 | 5382 |
| uVar2 | (unique, 0x10006506, 4) | ? | — | 35914 | 41297 | 5383 |
| uVar2 | (unique, 0x1000650a, 4) | ? | — | 35916 | 41298 | 5382 |
| uVar2 | (unique, 0x1000650e, 4) | ? | — | 35916 | 41299 | 5383 |
| uVar2 | (unique, 0x10006512, 4) | ? | — | 35916 | 41300 | 5384 |
| uVar2 | (unique, 0x10006516, 4) | ? | — | 35916 | 41301 | 5385 |
| uVar2 | (unique, 0x1000651a, 4) | ? | — | 35918 | 41302 | 5384 |
| uVar2 | (unique, 0x1000651e, 4) | ? | — | 35918 | 41303 | 5385 |
| uVar2 | (unique, 0x10006522, 4) | ? | — | 35918 | 41304 | 5386 |
| uVar2 | (unique, 0x10006526, 4) | ? | — | 35918 | 41305 | 5387 |
| uVar2 | (unique, 0x1000652a, 4) | ? | — | 35920 | 41306 | 5386 |
| uVar2 | (unique, 0x1000652e, 4) | ? | — | 35920 | 41307 | 5387 |
| uVar2 | (unique, 0x10006532, 4) | ? | — | 35920 | 41308 | 5388 |
| uVar2 | (unique, 0x10006536, 4) | ? | — | 35920 | 41309 | 5389 |
| uVar2 | (unique, 0x1000653a, 4) | ? | — | 35922 | 41310 | 5388 |
| uVar2 | (unique, 0x1000653e, 4) | ? | — | 35922 | 41311 | 5389 |
| uVar2 | (unique, 0x10006542, 4) | ? | — | 35922 | 41312 | 5390 |
| uVar2 | (unique, 0x10006546, 4) | ? | — | 35922 | 41313 | 5391 |
| uVar2 | (unique, 0x1000654a, 4) | ? | — | 35924 | 41314 | 5390 |
| uVar2 | (unique, 0x1000654e, 4) | ? | — | 35924 | 41315 | 5391 |
| uVar2 | (unique, 0x10006552, 4) | ? | — | 35924 | 41316 | 5392 |
| uVar2 | (unique, 0x10006556, 4) | ? | — | 35924 | 41317 | 5393 |
| uVar2 | (unique, 0x1000655a, 4) | ? | — | 35926 | 41318 | 5392 |
| uVar2 | (unique, 0x1000655e, 4) | ? | — | 35926 | 41319 | 5393 |
| uVar2 | (unique, 0x10006562, 4) | ? | — | 35926 | 41320 | 5394 |
| uVar2 | (unique, 0x10006566, 4) | ? | — | 35926 | 41321 | 5395 |
| uVar2 | (unique, 0x1000656a, 4) | ? | — | 35928 | 41322 | 5394 |
| uVar2 | (unique, 0x1000656e, 4) | ? | — | 35928 | 41323 | 5395 |
| uVar2 | (unique, 0x10006572, 4) | ? | — | 35928 | 41324 | 5396 |
| uVar2 | (unique, 0x10006576, 4) | ? | — | 35928 | 41325 | 5397 |
| uVar2 | (unique, 0x1000657a, 4) | ? | — | 35930 | 41326 | 5396 |
| uVar2 | (unique, 0x1000657e, 4) | ? | — | 35930 | 41327 | 5397 |
| uVar2 | (unique, 0x10006582, 4) | ? | — | 35930 | 41328 | 5398 |
| uVar2 | (unique, 0x10006586, 4) | ? | — | 35930 | 41329 | 5399 |
| uVar2 | (unique, 0x1000658a, 4) | ? | — | 35932 | 41330 | 5398 |
| uVar2 | (unique, 0x1000658e, 4) | ? | — | 35932 | 41331 | 5399 |
| uVar2 | (unique, 0x10006592, 4) | ? | — | 35932 | 41332 | 5400 |
| uVar2 | (unique, 0x10006596, 4) | ? | — | 35932 | 41333 | 5401 |
| uVar2 | (unique, 0x1000659a, 4) | ? | — | 35934 | 41334 | 5400 |
| uVar2 | (unique, 0x1000659e, 4) | ? | — | 35934 | 41335 | 5401 |
| uVar2 | (unique, 0x100065a2, 4) | ? | — | 35934 | 41336 | 5402 |
| uVar2 | (unique, 0x100065a6, 4) | ? | — | 35934 | 41337 | 5403 |
| uVar2 | (unique, 0x100065aa, 4) | ? | — | 35936 | 41338 | 5402 |
| uVar2 | (unique, 0x100065ae, 4) | ? | — | 35936 | 41339 | 5403 |
| uVar2 | (unique, 0x100065b2, 4) | ? | — | 35936 | 41340 | 5404 |
| uVar2 | (unique, 0x100065b6, 4) | ? | — | 35936 | 41341 | 5405 |
| uVar2 | (unique, 0x100065ba, 4) | ? | — | 35938 | 41342 | 5404 |
| uVar2 | (unique, 0x100065be, 4) | ? | — | 35938 | 41343 | 5405 |
| uVar2 | (unique, 0x100065c2, 4) | ? | — | 35938 | 41344 | 5406 |
| uVar2 | (unique, 0x100065c6, 4) | ? | — | 35938 | 41345 | 5407 |
| uVar2 | (unique, 0x100065ca, 4) | ? | — | 35940 | 41346 | 5406 |
| uVar2 | (unique, 0x100065ce, 4) | ? | — | 35940 | 41347 | 5407 |
| uVar2 | (unique, 0x100065d2, 4) | ? | — | 35940 | 41348 | 5408 |
| uVar2 | (unique, 0x100065d6, 4) | ? | — | 35940 | 41349 | 5409 |
| uVar2 | (unique, 0x100065da, 4) | ? | — | 35942 | 41350 | 5408 |
| uVar2 | (unique, 0x100065de, 4) | ? | — | 35942 | 41351 | 5409 |
| uVar2 | (unique, 0x100065e2, 4) | ? | — | 35942 | 41352 | 5410 |
| uVar2 | (unique, 0x100065e6, 4) | ? | — | 35942 | 41353 | 5411 |
| uVar2 | (unique, 0x100065ea, 4) | ? | — | 35944 | 41354 | 5410 |
| uVar2 | (unique, 0x100065ee, 4) | ? | — | 35944 | 41355 | 5411 |
| uVar2 | (unique, 0x100065f2, 4) | ? | — | 35944 | 41356 | 5412 |
| uVar2 | (unique, 0x100065f6, 4) | ? | — | 35944 | 41357 | 5413 |
| uVar2 | (unique, 0x100065fa, 4) | ? | — | 35946 | 41358 | 5412 |
| uVar2 | (unique, 0x100065fe, 4) | ? | — | 35946 | 41359 | 5413 |
| uVar2 | (unique, 0x10006602, 4) | ? | — | 35946 | 41360 | 5414 |
| uVar2 | (unique, 0x10006606, 4) | ? | — | 35946 | 41361 | 5415 |
| uVar2 | (unique, 0x1000660a, 4) | ? | — | 35948 | 41362 | 5414 |
| uVar2 | (unique, 0x1000660e, 4) | ? | — | 35948 | 41363 | 5415 |
| uVar2 | (unique, 0x10006612, 4) | ? | — | 35948 | 41364 | 5416 |
| uVar2 | (unique, 0x10006616, 4) | ? | — | 35948 | 41365 | 5417 |
| uVar2 | (unique, 0x1000661a, 4) | ? | — | 35950 | 41366 | 5416 |
| uVar2 | (unique, 0x1000661e, 4) | ? | — | 35950 | 41367 | 5417 |
| uVar2 | (unique, 0x10006622, 4) | ? | — | 35950 | 41368 | 5418 |
| uVar2 | (unique, 0x10006626, 4) | ? | — | 35950 | 41369 | 5419 |
| uVar2 | (unique, 0x1000662a, 4) | ? | — | 35952 | 41370 | 5418 |
| uVar2 | (unique, 0x1000662e, 4) | ? | — | 35952 | 41371 | 5419 |
| uVar2 | (unique, 0x10006632, 4) | ? | — | 35952 | 41372 | 5420 |
| uVar2 | (unique, 0x10006636, 4) | ? | — | 35952 | 41373 | 5421 |
| uVar2 | (unique, 0x1000663a, 4) | ? | — | 35954 | 41374 | 5420 |
| uVar2 | (unique, 0x1000663e, 4) | ? | — | 35954 | 41375 | 5421 |
| uVar2 | (unique, 0x10006642, 4) | ? | — | 35954 | 41376 | 5422 |
| uVar2 | (unique, 0x10006646, 4) | ? | — | 35954 | 41377 | 5423 |
| uVar2 | (unique, 0x1000664a, 4) | ? | — | 35956 | 41378 | 5422 |
| uVar2 | (unique, 0x1000664e, 4) | ? | — | 35956 | 41379 | 5423 |
| uVar2 | (unique, 0x10006652, 4) | ? | — | 35956 | 41380 | 5424 |
| uVar2 | (unique, 0x10006656, 4) | ? | — | 35956 | 41381 | 5425 |
| uVar2 | (unique, 0x1000665a, 4) | ? | — | 35958 | 41382 | 5424 |
| uVar2 | (unique, 0x1000665e, 4) | ? | — | 35958 | 41383 | 5425 |
| uVar2 | (unique, 0x10006662, 4) | ? | — | 35958 | 41384 | 5426 |
| uVar2 | (unique, 0x10006666, 4) | ? | — | 35958 | 41385 | 5427 |
| uVar2 | (unique, 0x1000666a, 4) | ? | — | 35960 | 41386 | 5426 |
| uVar2 | (unique, 0x1000666e, 4) | ? | — | 35960 | 41387 | 5427 |
| uVar2 | (unique, 0x10006672, 4) | ? | — | 35960 | 41388 | 5428 |
| uVar2 | (unique, 0x10006676, 4) | ? | — | 35960 | 41389 | 5429 |
| uVar2 | (unique, 0x1000667a, 4) | ? | — | 35962 | 41390 | 5428 |
| uVar2 | (unique, 0x1000667e, 4) | ? | — | 35962 | 41391 | 5429 |
| uVar2 | (unique, 0x10006682, 4) | ? | — | 35962 | 41392 | 5430 |
| uVar2 | (unique, 0x10006686, 4) | ? | — | 35962 | 41393 | 5431 |
| uVar2 | (unique, 0x1000668a, 4) | ? | — | 35964 | 41394 | 5430 |
| uVar2 | (unique, 0x1000668e, 4) | ? | — | 35964 | 41395 | 5431 |
| uVar2 | (unique, 0x10006692, 4) | ? | — | 35964 | 41396 | 5432 |
| uVar2 | (unique, 0x10006696, 4) | ? | — | 35964 | 41397 | 5433 |
| uVar2 | (unique, 0x1000669a, 4) | ? | — | 35966 | 41398 | 5432 |
| uVar2 | (unique, 0x1000669e, 4) | ? | — | 35966 | 41399 | 5433 |
| uVar2 | (unique, 0x100066a2, 4) | ? | — | 35966 | 41400 | 5434 |
| uVar2 | (unique, 0x100066a6, 4) | ? | — | 35966 | 41401 | 5435 |
| uVar2 | (unique, 0x100066aa, 4) | ? | — | 35968 | 41402 | 5434 |
| uVar2 | (unique, 0x100066ae, 4) | ? | — | 35968 | 41403 | 5435 |
| uVar2 | (unique, 0x100066b2, 4) | ? | — | 35968 | 41404 | 5436 |
| uVar2 | (unique, 0x100066b6, 4) | ? | — | 35968 | 41405 | 5437 |
| uVar2 | (unique, 0x100066ba, 4) | ? | — | 35970 | 41406 | 5436 |
| uVar2 | (unique, 0x100066be, 4) | ? | — | 35970 | 41407 | 5437 |
| uVar2 | (unique, 0x100066c2, 4) | ? | — | 35970 | 41408 | 5438 |
| uVar2 | (unique, 0x100066c6, 4) | ? | — | 35970 | 41409 | 5439 |
| uVar2 | (unique, 0x100066ca, 4) | ? | — | 35972 | 41410 | 5438 |
| uVar2 | (unique, 0x100066ce, 4) | ? | — | 35972 | 41411 | 5439 |
| uVar2 | (unique, 0x100066d2, 4) | ? | — | 35972 | 41412 | 5440 |
| uVar2 | (unique, 0x100066d6, 4) | ? | — | 35972 | 41413 | 5441 |
| uVar2 | (unique, 0x100066da, 4) | ? | — | 35974 | 41414 | 5440 |
| uVar2 | (unique, 0x100066de, 4) | ? | — | 35974 | 41415 | 5441 |
| uVar2 | (unique, 0x100066e2, 4) | ? | — | 35974 | 41416 | 5442 |
| uVar2 | (unique, 0x100066e6, 4) | ? | — | 35974 | 41417 | 5443 |
| uVar2 | (unique, 0x100066ea, 4) | ? | — | 35976 | 41418 | 5442 |
| uVar2 | (unique, 0x100066ee, 4) | ? | — | 35976 | 41419 | 5443 |
| uVar2 | (unique, 0x100066f2, 4) | ? | — | 35976 | 41420 | 5444 |
| uVar2 | (unique, 0x100066f6, 4) | ? | — | 35976 | 41421 | 5445 |
| uVar2 | (unique, 0x100066fa, 4) | ? | — | 35978 | 41422 | 5444 |
| uVar2 | (unique, 0x100066fe, 4) | ? | — | 35978 | 41423 | 5445 |
| uVar2 | (unique, 0x10006702, 4) | ? | — | 35978 | 41424 | 5446 |
| uVar2 | (unique, 0x10006706, 4) | ? | — | 35978 | 41425 | 5447 |
| uVar2 | (unique, 0x1000670a, 4) | ? | — | 35980 | 41426 | 5446 |
| uVar2 | (unique, 0x1000670e, 4) | ? | — | 35980 | 41427 | 5447 |
| uVar2 | (unique, 0x10006712, 4) | ? | — | 35980 | 41428 | 5448 |
| uVar2 | (unique, 0x10006716, 4) | ? | — | 35980 | 41429 | 5449 |
| uVar2 | (unique, 0x1000671a, 4) | ? | — | 35982 | 41430 | 5448 |
| uVar2 | (unique, 0x1000671e, 4) | ? | — | 35982 | 41431 | 5449 |
| uVar2 | (unique, 0x10006722, 4) | ? | — | 35982 | 41432 | 5450 |
| uVar2 | (unique, 0x10006726, 4) | ? | — | 35982 | 41433 | 5451 |
| uVar2 | (unique, 0x1000672a, 4) | ? | — | 35984 | 41434 | 5450 |
| uVar2 | (unique, 0x1000672e, 4) | ? | — | 35984 | 41435 | 5451 |
| uVar2 | (unique, 0x10006732, 4) | ? | — | 35984 | 41436 | 5452 |
| uVar2 | (unique, 0x10006736, 4) | ? | — | 35984 | 41437 | 5453 |
| uVar2 | (unique, 0x1000673a, 4) | ? | — | 35986 | 41438 | 5452 |
| uVar2 | (unique, 0x1000673e, 4) | ? | — | 35986 | 41439 | 5453 |
| uVar2 | (unique, 0x10006742, 4) | ? | — | 35986 | 41440 | 5454 |
| uVar2 | (unique, 0x10006746, 4) | ? | — | 35986 | 41441 | 5455 |
| uVar2 | (unique, 0x1000674a, 4) | ? | — | 35988 | 41442 | 5454 |
| uVar2 | (unique, 0x1000674e, 4) | ? | — | 35988 | 41443 | 5455 |
| uVar2 | (unique, 0x10006752, 4) | ? | — | 35988 | 41444 | 5456 |
| uVar2 | (unique, 0x10006756, 4) | ? | — | 35988 | 41445 | 5457 |
| uVar2 | (unique, 0x1000675a, 4) | ? | — | 35990 | 41446 | 5456 |
| uVar2 | (unique, 0x1000675e, 4) | ? | — | 35990 | 41447 | 5457 |
| uVar2 | (unique, 0x10006762, 4) | ? | — | 35990 | 41448 | 5458 |
| uVar2 | (unique, 0x10006766, 4) | ? | — | 35990 | 41449 | 5459 |
| uVar2 | (unique, 0x1000676a, 4) | ? | — | 35992 | 41450 | 5458 |
| uVar2 | (unique, 0x1000676e, 4) | ? | — | 35992 | 41451 | 5459 |
| uVar2 | (unique, 0x10006772, 4) | ? | — | 35992 | 41452 | 5460 |
| uVar2 | (unique, 0x10006776, 4) | ? | — | 35992 | 41453 | 5461 |
| uVar2 | (unique, 0x1000677a, 4) | ? | — | 35994 | 41454 | 5460 |
| uVar2 | (unique, 0x1000677e, 4) | ? | — | 35994 | 41455 | 5461 |
| uVar2 | (unique, 0x10006782, 4) | ? | — | 35994 | 41456 | 5462 |
| uVar2 | (unique, 0x10006786, 4) | ? | — | 35994 | 41457 | 5463 |
| uVar2 | (unique, 0x1000678a, 4) | ? | — | 35996 | 41458 | 5462 |
| uVar2 | (unique, 0x1000678e, 4) | ? | — | 35996 | 41459 | 5463 |
| uVar2 | (unique, 0x10006792, 4) | ? | — | 35996 | 41460 | 5464 |
| uVar2 | (unique, 0x10006796, 4) | ? | — | 35996 | 41461 | 5465 |
| uVar2 | (unique, 0x1000679a, 4) | ? | — | 35998 | 41462 | 5464 |
| uVar2 | (unique, 0x1000679e, 4) | ? | — | 35998 | 41463 | 5465 |
| uVar2 | (unique, 0x100067a2, 4) | ? | — | 35998 | 41464 | 5466 |
| uVar2 | (unique, 0x100067a6, 4) | ? | — | 35998 | 41465 | 5467 |
| uVar2 | (unique, 0x100067aa, 4) | ? | — | 36000 | 41466 | 5466 |
| uVar2 | (unique, 0x100067ae, 4) | ? | — | 36000 | 41467 | 5467 |
| uVar2 | (unique, 0x100067b2, 4) | ? | — | 36000 | 41468 | 5468 |
| uVar2 | (unique, 0x100067b6, 4) | ? | — | 36000 | 41469 | 5469 |
| uVar2 | (unique, 0x100067ba, 4) | ? | — | 36002 | 41470 | 5468 |
| uVar2 | (unique, 0x100067be, 4) | ? | — | 36002 | 41471 | 5469 |
| uVar2 | (unique, 0x100067c2, 4) | ? | — | 36002 | 41472 | 5470 |
| uVar2 | (unique, 0x100067c6, 4) | ? | — | 36002 | 41473 | 5471 |
| lVar3 | (unique, 0x10000a83, 8) | ? | — | 39 | 11794 | 11755 |
| pKVar4 | (unique, 0x10005a22, 8) | ? | — | 260 | 40697 | 40437 |
| pKVar4 | (unique, 0x10005a2a, 8) | ? | — | 373 | 40698 | 40325 |
| pKVar4 | (unique, 0x10005a32, 8) | ? | — | 486 | 40699 | 40213 |
| pKVar4 | (unique, 0x10005a3a, 8) | ? | — | 599 | 40700 | 40101 |
| pKVar4 | (unique, 0x10005a42, 8) | ? | — | 712 | 40701 | 39989 |
| pKVar4 | (unique, 0x10005a4a, 8) | ? | — | 825 | 40702 | 39877 |
| pKVar4 | (unique, 0x10005a52, 8) | ? | — | 938 | 40703 | 39765 |
| pKVar4 | (unique, 0x10005a5a, 8) | ? | — | 1051 | 40704 | 39653 |
| pKVar4 | (unique, 0x10005a62, 8) | ? | — | 1164 | 40705 | 39541 |
| pKVar4 | (unique, 0x10005a6a, 8) | ? | — | 1275 | 40706 | 39431 |
| pKVar4 | (unique, 0x10005a72, 8) | ? | — | 1386 | 40707 | 39321 |
| pKVar4 | (unique, 0x10005a7a, 8) | ? | — | 1496 | 40708 | 39212 |
| pKVar4 | (unique, 0x10005a82, 8) | ? | — | 1607 | 40709 | 39102 |
| pKVar4 | (unique, 0x10005a8a, 8) | ? | — | 1718 | 40710 | 38992 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| pszIconSprite | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100061c6, 4) | 0x4502c0 | COPY@0x4502c0 |
| uVar2 | (unique, 0x100061d6, 4) | 0x450218 | COPY@0x450218 |
| uVar2 | (unique, 0x100061e6, 4) | 0x450170 | COPY@0x450170 |
| uVar2 | (unique, 0x100061f6, 4) | 0x4500c8 | COPY@0x4500c8 |
| uVar2 | (unique, 0x10006206, 4) | 0x450020 | COPY@0x450020 |
| uVar2 | (unique, 0x10006216, 4) | 0x44ff78 | COPY@0x44ff78 |
| uVar2 | (unique, 0x10006226, 4) | 0x44fed0 | COPY@0x44fed0 |
| uVar2 | (unique, 0x10006236, 4) | 0x44fe28 | COPY@0x44fe28 |
| uVar2 | (unique, 0x10006246, 4) | 0x44fd80 | COPY@0x44fd80 |
| uVar2 | (unique, 0x10006256, 4) | 0x44fcd8 | COPY@0x44fcd8 |
| uVar2 | (unique, 0x10006266, 4) | 0x44fc30 | COPY@0x44fc30 |
| uVar2 | (unique, 0x10006276, 4) | 0x44fb88 | COPY@0x44fb88 |
| uVar2 | (unique, 0x10006286, 4) | 0x44fae0 | COPY@0x44fae0 |
| uVar2 | (unique, 0x10006296, 4) | 0x44fa38 | COPY@0x44fa38 |
| uVar2 | (unique, 0x100062a6, 4) | 0x44f990 | COPY@0x44f990 |
| uVar2 | (unique, 0x100062b6, 4) | 0x44f8e8 | COPY@0x44f8e8 |
| uVar2 | (unique, 0x100062c6, 4) | 0x44f840 | COPY@0x44f840 |
| uVar2 | (unique, 0x100062d6, 4) | 0x44f798 | COPY@0x44f798 |
| uVar2 | (unique, 0x100062e6, 4) | 0x44f6f0 | COPY@0x44f6f0 |
| uVar2 | (unique, 0x100062f6, 4) | 0x44f648 | COPY@0x44f648 |
| uVar2 | (unique, 0x10006306, 4) | 0x44f5a0 | COPY@0x44f5a0 |
| uVar2 | (unique, 0x10006316, 4) | 0x44f4f8 | COPY@0x44f4f8 |
| uVar2 | (unique, 0x10006326, 4) | 0x44f450 | COPY@0x44f450 |
| uVar2 | (unique, 0x10006336, 4) | 0x44f3a8 | COPY@0x44f3a8 |
| uVar2 | (unique, 0x10006346, 4) | 0x44f300 | COPY@0x44f300 |
| uVar2 | (unique, 0x10006356, 4) | 0x44f258 | COPY@0x44f258 |
| uVar2 | (unique, 0x10006366, 4) | 0x44f1b0 | COPY@0x44f1b0 |
| uVar2 | (unique, 0x10006376, 4) | 0x44f108 | COPY@0x44f108 |
| uVar2 | (unique, 0x10006386, 4) | 0x44f060 | COPY@0x44f060 |
| uVar2 | (unique, 0x10006396, 4) | 0x44efb8 | COPY@0x44efb8 |
| uVar2 | (unique, 0x100063a6, 4) | 0x44ef10 | COPY@0x44ef10 |
| uVar2 | (unique, 0x100063b6, 4) | 0x44ee68 | COPY@0x44ee68 |
| uVar2 | (unique, 0x100063c6, 4) | 0x44edc0 | COPY@0x44edc0 |
| uVar2 | (unique, 0x100063d6, 4) | 0x44ed18 | COPY@0x44ed18 |
| uVar2 | (unique, 0x100063e6, 4) | 0x44ec70 | COPY@0x44ec70 |
| uVar2 | (unique, 0x100063f6, 4) | 0x44ebc8 | COPY@0x44ebc8 |
| uVar2 | (unique, 0x10006406, 4) | 0x44eb20 | COPY@0x44eb20 |
| uVar2 | (unique, 0x10006416, 4) | 0x44ea7c | COPY@0x44ea7c |
| uVar2 | (unique, 0x10006426, 4) | 0x44e9d8 | COPY@0x44e9d8 |
| uVar2 | (unique, 0x10006436, 4) | 0x44e934 | COPY@0x44e934 |
| uVar2 | (unique, 0x10006446, 4) | 0x44e890 | COPY@0x44e890 |
| uVar2 | (unique, 0x10006456, 4) | 0x44e7ec | COPY@0x44e7ec |
| uVar2 | (unique, 0x10006466, 4) | 0x44e748 | COPY@0x44e748 |
| uVar2 | (unique, 0x10006476, 4) | 0x44e6a4 | COPY@0x44e6a4 |
| uVar2 | (unique, 0x10006486, 4) | 0x44e5fc | COPY@0x44e5fc |
| uVar2 | (unique, 0x10006496, 4) | 0x44e554 | COPY@0x44e554 |
| uVar2 | (unique, 0x100064a6, 4) | 0x44e4ac | COPY@0x44e4ac |
| uVar2 | (unique, 0x100064b6, 4) | 0x44e404 | COPY@0x44e404 |
| uVar2 | (unique, 0x100064c6, 4) | 0x44e360 | COPY@0x44e360 |
| uVar2 | (unique, 0x100064d6, 4) | 0x44e2bc | COPY@0x44e2bc |
| uVar2 | (unique, 0x100064e6, 4) | 0x44e218 | COPY@0x44e218 |
| uVar2 | (unique, 0x100064f6, 4) | 0x44e174 | COPY@0x44e174 |
| uVar2 | (unique, 0x10006506, 4) | 0x44e0d0 | COPY@0x44e0d0 |
| uVar2 | (unique, 0x10006516, 4) | 0x44e02c | COPY@0x44e02c |
| uVar2 | (unique, 0x10006526, 4) | 0x44df88 | COPY@0x44df88 |
| uVar2 | (unique, 0x10006536, 4) | 0x44dee4 | COPY@0x44dee4 |
| uVar2 | (unique, 0x10006546, 4) | 0x44de40 | COPY@0x44de40 |
| uVar2 | (unique, 0x10006556, 4) | 0x44dd98 | COPY@0x44dd98 |
| uVar2 | (unique, 0x10006566, 4) | 0x44dcf0 | COPY@0x44dcf0 |
| uVar2 | (unique, 0x10006576, 4) | 0x44dc48 | COPY@0x44dc48 |
| uVar2 | (unique, 0x10006586, 4) | 0x44dba0 | COPY@0x44dba0 |
| uVar2 | (unique, 0x10006596, 4) | 0x44dafc | COPY@0x44dafc |
| uVar2 | (unique, 0x100065a6, 4) | 0x44da58 | COPY@0x44da58 |
| uVar2 | (unique, 0x100065b6, 4) | 0x44d9b4 | COPY@0x44d9b4 |
| uVar2 | (unique, 0x100065c6, 4) | 0x44d910 | COPY@0x44d910 |
| uVar2 | (unique, 0x100065d6, 4) | 0x44d86c | COPY@0x44d86c |
| uVar2 | (unique, 0x100065e6, 4) | 0x44d7c8 | COPY@0x44d7c8 |
| uVar2 | (unique, 0x100065f6, 4) | 0x44d724 | COPY@0x44d724 |
| uVar2 | (unique, 0x10006606, 4) | 0x44d680 | COPY@0x44d680 |
| uVar2 | (unique, 0x10006616, 4) | 0x44d5dc | COPY@0x44d5dc |
| uVar2 | (unique, 0x10006626, 4) | 0x44d538 | COPY@0x44d538 |
| uVar2 | (unique, 0x10006636, 4) | 0x44d490 | COPY@0x44d490 |
| uVar2 | (unique, 0x10006646, 4) | 0x44d3e8 | COPY@0x44d3e8 |
| uVar2 | (unique, 0x10006656, 4) | 0x44d340 | COPY@0x44d340 |
| uVar2 | (unique, 0x10006666, 4) | 0x44d298 | COPY@0x44d298 |
| uVar2 | (unique, 0x10006676, 4) | 0x44d1f4 | COPY@0x44d1f4 |
| uVar2 | (unique, 0x10006686, 4) | 0x44d150 | COPY@0x44d150 |
| uVar2 | (unique, 0x10006696, 4) | 0x44d0ac | COPY@0x44d0ac |
| uVar2 | (unique, 0x100066a6, 4) | 0x44d008 | COPY@0x44d008 |
| uVar2 | (unique, 0x100066b6, 4) | 0x44cf64 | COPY@0x44cf64 |
| uVar2 | (unique, 0x100066c6, 4) | 0x44cec0 | COPY@0x44cec0 |
| uVar2 | (unique, 0x100066d6, 4) | 0x44ce1c | COPY@0x44ce1c |
| uVar2 | (unique, 0x100066e6, 4) | 0x44cd78 | COPY@0x44cd78 |
| uVar2 | (unique, 0x100066f6, 4) | 0x44ccd4 | COPY@0x44ccd4 |
| uVar2 | (unique, 0x10006706, 4) | 0x44cc30 | COPY@0x44cc30 |
| uVar2 | (unique, 0x10006716, 4) | 0x44cb88 | COPY@0x44cb88 |
| uVar2 | (unique, 0x10006726, 4) | 0x44cae4 | COPY@0x44cae4 |
| uVar2 | (unique, 0x10006736, 4) | 0x44ca3c | COPY@0x44ca3c |
| uVar2 | (unique, 0x10006746, 4) | 0x44c994 | COPY@0x44c994 |
| uVar2 | (unique, 0x10006756, 4) | 0x44c8ec | COPY@0x44c8ec |
| uVar2 | (unique, 0x10006766, 4) | 0x44c844 | COPY@0x44c844 |
| uVar2 | (unique, 0x10006776, 4) | 0x44c79c | COPY@0x44c79c |
| uVar2 | (unique, 0x10006786, 4) | 0x44c6f4 | COPY@0x44c6f4 |
| uVar2 | (unique, 0x10006796, 4) | 0x44c64c | COPY@0x44c64c |
| uVar2 | (unique, 0x100067a6, 4) | 0x44c5a4 | COPY@0x44c5a4 |
| uVar2 | (unique, 0x100067b6, 4) | 0x44c4fc | COPY@0x44c4fc |
| uVar2 | (unique, 0x100067c6, 4) | 0x44c454 | COPY@0x44c454 |
| pKVar5 | (unique, 0x10006aea, 8) | 0x4502c0 | COPY@0x4502c0 |
| pKVar5 | (unique, 0x10006b0a, 8) | 0x450218 | COPY@0x450218 |
| pKVar5 | (unique, 0x10006b2a, 8) | 0x450170 | COPY@0x450170 |
| pKVar5 | (unique, 0x10006b4a, 8) | 0x4500c8 | COPY@0x4500c8 |
| pKVar5 | (unique, 0x10006b6a, 8) | 0x450020 | COPY@0x450020 |
| pKVar5 | (unique, 0x10006b8a, 8) | 0x44ff78 | COPY@0x44ff78 |
| pKVar5 | (unique, 0x10006baa, 8) | 0x44fed0 | COPY@0x44fed0 |
| pKVar5 | (unique, 0x10006bca, 8) | 0x44fe28 | COPY@0x44fe28 |
| pKVar5 | (unique, 0x10006bea, 8) | 0x44fd80 | COPY@0x44fd80 |
| pKVar5 | (unique, 0x10006c0a, 8) | 0x44fcd8 | COPY@0x44fcd8 |
| pKVar5 | (unique, 0x10006c2a, 8) | 0x44fc30 | COPY@0x44fc30 |
| pKVar5 | (unique, 0x10006c4a, 8) | 0x44fb88 | COPY@0x44fb88 |
| pKVar5 | (unique, 0x10006c6a, 8) | 0x44fae0 | COPY@0x44fae0 |
| pKVar5 | (unique, 0x10006c8a, 8) | 0x44fa38 | COPY@0x44fa38 |
| pKVar5 | (unique, 0x10006caa, 8) | 0x44f990 | COPY@0x44f990 |
| pKVar5 | (unique, 0x10006cca, 8) | 0x44f8e8 | COPY@0x44f8e8 |
| pKVar5 | (unique, 0x10006cea, 8) | 0x44f840 | COPY@0x44f840 |
| pKVar5 | (unique, 0x10006d0a, 8) | 0x44f798 | COPY@0x44f798 |
| pKVar5 | (unique, 0x10006d2a, 8) | 0x44f6f0 | COPY@0x44f6f0 |
| pKVar5 | (unique, 0x10006d4a, 8) | 0x44f648 | COPY@0x44f648 |
| pKVar5 | (unique, 0x10006d6a, 8) | 0x44f5a0 | COPY@0x44f5a0 |
| pKVar5 | (unique, 0x10006d8a, 8) | 0x44f4f8 | COPY@0x44f4f8 |
| pKVar5 | (unique, 0x10006daa, 8) | 0x44f450 | COPY@0x44f450 |
| pKVar5 | (unique, 0x10006dca, 8) | 0x44f3a8 | COPY@0x44f3a8 |
| pKVar5 | (unique, 0x10006dea, 8) | 0x44f300 | COPY@0x44f300 |
| pKVar5 | (unique, 0x10006e0a, 8) | 0x44f258 | COPY@0x44f258 |
| pKVar5 | (unique, 0x10006e2a, 8) | 0x44f1b0 | COPY@0x44f1b0 |
| pKVar5 | (unique, 0x10006e4a, 8) | 0x44f108 | COPY@0x44f108 |
| pKVar5 | (unique, 0x10006e6a, 8) | 0x44f060 | COPY@0x44f060 |
| pKVar5 | (unique, 0x10006e8a, 8) | 0x44efb8 | COPY@0x44efb8 |
| pKVar5 | (unique, 0x10006eaa, 8) | 0x44ef10 | COPY@0x44ef10 |
| pKVar5 | (unique, 0x10006eca, 8) | 0x44ee68 | COPY@0x44ee68 |
| pKVar5 | (unique, 0x10006eea, 8) | 0x44edc0 | COPY@0x44edc0 |
| pKVar5 | (unique, 0x10006f0a, 8) | 0x44ed18 | COPY@0x44ed18 |
| pKVar5 | (unique, 0x10006f2a, 8) | 0x44ec70 | COPY@0x44ec70 |
| pKVar5 | (unique, 0x10006f4a, 8) | 0x44ebc8 | COPY@0x44ebc8 |
| pKVar5 | (unique, 0x10006f6a, 8) | 0x44eb20 | COPY@0x44eb20 |
| pKVar5 | (unique, 0x10006f8a, 8) | 0x44ea7c | COPY@0x44ea7c |
| pKVar5 | (unique, 0x10006faa, 8) | 0x44e9d8 | COPY@0x44e9d8 |
| pKVar5 | (unique, 0x10006fca, 8) | 0x44e934 | COPY@0x44e934 |
| pKVar5 | (unique, 0x10006fea, 8) | 0x44e890 | COPY@0x44e890 |
| pKVar5 | (unique, 0x1000700a, 8) | 0x44e7ec | COPY@0x44e7ec |
| pKVar5 | (unique, 0x1000702a, 8) | 0x44e748 | COPY@0x44e748 |
| pKVar5 | (unique, 0x1000704a, 8) | 0x44e6a4 | COPY@0x44e6a4 |
| pKVar5 | (unique, 0x1000706a, 8) | 0x44e5fc | COPY@0x44e5fc |
| pKVar5 | (unique, 0x1000708a, 8) | 0x44e554 | COPY@0x44e554 |
| pKVar5 | (unique, 0x100070aa, 8) | 0x44e4ac | COPY@0x44e4ac |
| pKVar5 | (unique, 0x100070ca, 8) | 0x44e404 | COPY@0x44e404 |
| pKVar5 | (unique, 0x100070ea, 8) | 0x44e360 | COPY@0x44e360 |
| pKVar5 | (unique, 0x1000710a, 8) | 0x44e2bc | COPY@0x44e2bc |
| pKVar5 | (unique, 0x1000712a, 8) | 0x44e218 | COPY@0x44e218 |
| pKVar5 | (unique, 0x1000714a, 8) | 0x44e174 | COPY@0x44e174 |
| pKVar5 | (unique, 0x1000716a, 8) | 0x44e0d0 | COPY@0x44e0d0 |
| pKVar5 | (unique, 0x1000718a, 8) | 0x44e02c | COPY@0x44e02c |
| pKVar5 | (unique, 0x100071aa, 8) | 0x44df88 | COPY@0x44df88 |
| pKVar5 | (unique, 0x100071ca, 8) | 0x44dee4 | COPY@0x44dee4 |
| pKVar5 | (unique, 0x100071ea, 8) | 0x44de40 | COPY@0x44de40 |
| pKVar5 | (unique, 0x1000720a, 8) | 0x44dd98 | COPY@0x44dd98 |
| pKVar5 | (unique, 0x1000722a, 8) | 0x44dcf0 | COPY@0x44dcf0 |
| pKVar5 | (unique, 0x1000724a, 8) | 0x44dc48 | COPY@0x44dc48 |
| pKVar5 | (unique, 0x1000726a, 8) | 0x44dba0 | COPY@0x44dba0 |
| pKVar5 | (unique, 0x1000728a, 8) | 0x44dafc | COPY@0x44dafc |
| pKVar5 | (unique, 0x100072aa, 8) | 0x44da58 | COPY@0x44da58 |
| pKVar5 | (unique, 0x100072ca, 8) | 0x44d9b4 | COPY@0x44d9b4 |
| pKVar5 | (unique, 0x100072ea, 8) | 0x44d910 | COPY@0x44d910 |
| pKVar5 | (unique, 0x1000730a, 8) | 0x44d86c | COPY@0x44d86c |
| pKVar5 | (unique, 0x1000732a, 8) | 0x44d7c8 | COPY@0x44d7c8 |
| pKVar5 | (unique, 0x1000734a, 8) | 0x44d724 | COPY@0x44d724 |
| pKVar5 | (unique, 0x1000736a, 8) | 0x44d680 | COPY@0x44d680 |
| pKVar5 | (unique, 0x1000738a, 8) | 0x44d5dc | COPY@0x44d5dc |
| pKVar5 | (unique, 0x100073aa, 8) | 0x44d538 | COPY@0x44d538 |
| pKVar5 | (unique, 0x100073ca, 8) | 0x44d490 | COPY@0x44d490 |
| pKVar5 | (unique, 0x100073ea, 8) | 0x44d3e8 | COPY@0x44d3e8 |
| pKVar5 | (unique, 0x1000740a, 8) | 0x44d340 | COPY@0x44d340 |
| pKVar5 | (unique, 0x1000742a, 8) | 0x44d298 | COPY@0x44d298 |
| pKVar5 | (unique, 0x1000744a, 8) | 0x44d1f4 | COPY@0x44d1f4 |
| pKVar5 | (unique, 0x1000746a, 8) | 0x44d150 | COPY@0x44d150 |
| pKVar5 | (unique, 0x1000748a, 8) | 0x44d0ac | COPY@0x44d0ac |
| pKVar5 | (unique, 0x100074aa, 8) | 0x44d008 | COPY@0x44d008 |
| pKVar5 | (unique, 0x100074ca, 8) | 0x44cf64 | COPY@0x44cf64 |
| pKVar5 | (unique, 0x100074ea, 8) | 0x44cec0 | COPY@0x44cec0 |
| pKVar5 | (unique, 0x1000750a, 8) | 0x44ce1c | COPY@0x44ce1c |
| pKVar5 | (unique, 0x1000752a, 8) | 0x44cd78 | COPY@0x44cd78 |
| pKVar5 | (unique, 0x1000754a, 8) | 0x44ccd4 | COPY@0x44ccd4 |
| pKVar5 | (unique, 0x1000756a, 8) | 0x44cc30 | COPY@0x44cc30 |
| pKVar5 | (unique, 0x1000758a, 8) | 0x44cb88 | COPY@0x44cb88 |
| pKVar5 | (unique, 0x100075aa, 8) | 0x44cae4 | COPY@0x44cae4 |
| pKVar5 | (unique, 0x100075ca, 8) | 0x44ca3c | COPY@0x44ca3c |
| pKVar5 | (unique, 0x100075ea, 8) | 0x44c994 | COPY@0x44c994 |
| pKVar5 | (unique, 0x1000760a, 8) | 0x44c8ec | COPY@0x44c8ec |
| pKVar5 | (unique, 0x1000762a, 8) | 0x44c844 | COPY@0x44c844 |
| pKVar5 | (unique, 0x1000764a, 8) | 0x44c79c | COPY@0x44c79c |
| pKVar5 | (unique, 0x1000766a, 8) | 0x44c6f4 | COPY@0x44c6f4 |
| pKVar5 | (unique, 0x1000768a, 8) | 0x44c64c | COPY@0x44c64c |
| pKVar5 | (unique, 0x100076aa, 8) | 0x44c5a4 | COPY@0x44c5a4 |
| pKVar5 | (unique, 0x100076ca, 8) | 0x44c4fc | COPY@0x44c4fc |
| pKVar5 | (unique, 0x100076ea, 8) | 0x44c454 | COPY@0x44c454 |
| pQVar7 | (register, 0x4040, 8) | 0x44c320 | PTRSUB@0x44c320, PTRSUB@0x44c324, PTRSUB@0x44c328, PTRSUB@0x44c328, PTRSUB@0x44c32c, PT... |
| uVar8 | (register, 0x4048, 4) | 0x44c3ac | INT_ZEXT@0x44c3b4 |
| uVar8 | (register, 0x4048, 4) | 0x44c3a0 | MULTIEQUAL@0x44c3ac |
| uVar8 | (register, 0x40c8, 4) | 0x44c454 | INT_ZEXT@0x44c45c |
| uVar8 | (register, 0x40c8, 4) | 0x44c4fc | INT_ZEXT@0x44c504 |
| uVar8 | (register, 0x40c8, 4) | 0x44c5a4 | INT_ZEXT@0x44c5ac |
| uVar8 | (register, 0x40c8, 4) | 0x44c64c | INT_ZEXT@0x44c654 |
| uVar8 | (register, 0x40c8, 4) | 0x44c6f4 | INT_ZEXT@0x44c6fc |
| uVar8 | (register, 0x40c8, 4) | 0x44c79c | INT_ZEXT@0x44c7a4 |
| uVar8 | (register, 0x40c8, 4) | 0x44c844 | INT_ZEXT@0x44c84c |
| uVar8 | (register, 0x40c8, 4) | 0x44c8ec | INT_ZEXT@0x44c8f4 |
| uVar8 | (register, 0x40c8, 4) | 0x44c994 | INT_ZEXT@0x44c99c |
| uVar8 | (register, 0x40c8, 4) | 0x44ca3c | INT_ZEXT@0x44ca44 |
| uVar8 | (register, 0x40c8, 4) | 0x44cae4 | INT_ZEXT@0x44caec |
| uVar8 | (register, 0x40c8, 4) | 0x44cb88 | INT_ZEXT@0x44cb90 |
| uVar8 | (register, 0x40c8, 4) | 0x44cc30 | INT_ZEXT@0x44cc38 |
| uVar8 | (register, 0x40c8, 4) | 0x44ccd4 | INT_ZEXT@0x44ccdc |
| uVar8 | (register, 0x40c8, 4) | 0x44cd78 | INT_ZEXT@0x44cd80 |
| uVar8 | (register, 0x40c8, 4) | 0x44ce1c | INT_ZEXT@0x44ce24 |
| uVar8 | (register, 0x40c8, 4) | 0x44cec0 | INT_ZEXT@0x44cec8 |
| uVar8 | (register, 0x40c8, 4) | 0x44cf64 | INT_ZEXT@0x44cf6c |
| uVar8 | (register, 0x40c8, 4) | 0x44d008 | INT_ZEXT@0x44d010 |
| uVar8 | (register, 0x40c8, 4) | 0x44d0ac | INT_ZEXT@0x44d0b4 |
| uVar8 | (register, 0x40c8, 4) | 0x44d150 | INT_ZEXT@0x44d158 |
| uVar8 | (register, 0x40c8, 4) | 0x44d1f4 | INT_ZEXT@0x44d1fc |
| uVar8 | (register, 0x40c8, 4) | 0x44d298 | INT_ZEXT@0x44d2a0 |
| uVar8 | (register, 0x40c8, 4) | 0x44d340 | INT_ZEXT@0x44d348 |
| uVar8 | (register, 0x40c8, 4) | 0x44d3e8 | INT_ZEXT@0x44d3f0 |
| uVar8 | (register, 0x40c8, 4) | 0x44d490 | INT_ZEXT@0x44d498 |
| uVar8 | (register, 0x40c8, 4) | 0x44d538 | INT_ZEXT@0x44d540 |
| uVar8 | (register, 0x40c8, 4) | 0x44d5dc | INT_ZEXT@0x44d5e4 |
| uVar8 | (register, 0x40c8, 4) | 0x44d680 | INT_ZEXT@0x44d688 |
| uVar8 | (register, 0x40c8, 4) | 0x44d724 | INT_ZEXT@0x44d72c |
| uVar8 | (register, 0x40c8, 4) | 0x44d7c8 | INT_ZEXT@0x44d7d0 |
| uVar8 | (register, 0x40c8, 4) | 0x44d86c | INT_ZEXT@0x44d874 |
| uVar8 | (register, 0x40c8, 4) | 0x44d910 | INT_ZEXT@0x44d918 |
| uVar8 | (register, 0x40c8, 4) | 0x44d9b4 | INT_ZEXT@0x44d9bc |
| uVar8 | (register, 0x40c8, 4) | 0x44da58 | INT_ZEXT@0x44da60 |
| uVar8 | (register, 0x40c8, 4) | 0x44dafc | INT_ZEXT@0x44db04 |
| uVar8 | (register, 0x40c8, 4) | 0x44dba0 | INT_ZEXT@0x44dba8 |
| uVar8 | (register, 0x40c8, 4) | 0x44dc48 | INT_ZEXT@0x44dc50 |
| uVar8 | (register, 0x40c8, 4) | 0x44dcf0 | INT_ZEXT@0x44dcf8 |
| uVar8 | (register, 0x40c8, 4) | 0x44dd98 | INT_ZEXT@0x44dda0 |
| uVar8 | (register, 0x40c8, 4) | 0x44de40 | INT_ZEXT@0x44de48 |
| uVar8 | (register, 0x40c8, 4) | 0x44dee4 | INT_ZEXT@0x44deec |
| uVar8 | (register, 0x40c8, 4) | 0x44df88 | INT_ZEXT@0x44df90 |
| uVar8 | (register, 0x40c8, 4) | 0x44e02c | INT_ZEXT@0x44e034 |
| uVar8 | (register, 0x40c8, 4) | 0x44e0d0 | INT_ZEXT@0x44e0d8 |
| uVar8 | (register, 0x40c8, 4) | 0x44e174 | INT_ZEXT@0x44e17c |
| uVar8 | (register, 0x40c8, 4) | 0x44e218 | INT_ZEXT@0x44e220 |
| uVar8 | (register, 0x40c8, 4) | 0x44e2bc | INT_ZEXT@0x44e2c4 |
| uVar8 | (register, 0x40c8, 4) | 0x44e360 | INT_ZEXT@0x44e368 |
| uVar8 | (register, 0x40c8, 4) | 0x44e404 | INT_ZEXT@0x44e40c |
| uVar8 | (register, 0x40c8, 4) | 0x44e4ac | INT_ZEXT@0x44e4b4 |
| uVar8 | (register, 0x40c8, 4) | 0x44e554 | INT_ZEXT@0x44e55c |
| uVar8 | (register, 0x40c8, 4) | 0x44e5fc | INT_ZEXT@0x44e604 |
| uVar8 | (register, 0x40c8, 4) | 0x44e6a4 | INT_ZEXT@0x44e6ac |
| uVar8 | (register, 0x40c8, 4) | 0x44e748 | INT_ZEXT@0x44e750 |
| uVar8 | (register, 0x40c8, 4) | 0x44e7ec | INT_ZEXT@0x44e7f4 |
| uVar8 | (register, 0x40c8, 4) | 0x44e890 | INT_ZEXT@0x44e898 |
| uVar8 | (register, 0x40c8, 4) | 0x44e934 | INT_ZEXT@0x44e93c |
| uVar8 | (register, 0x40c8, 4) | 0x44e9d8 | INT_ZEXT@0x44e9e0 |
| uVar8 | (register, 0x40c8, 4) | 0x44ea7c | INT_ZEXT@0x44ea84 |
| uVar8 | (register, 0x40c8, 4) | 0x44eb20 | INT_ZEXT@0x44eb28 |
| uVar8 | (register, 0x40c8, 4) | 0x44ebc8 | INT_ZEXT@0x44ebd0 |
| uVar8 | (register, 0x40c8, 4) | 0x44ec70 | INT_ZEXT@0x44ec78 |
| uVar8 | (register, 0x40c8, 4) | 0x44ed18 | INT_ZEXT@0x44ed20 |
| uVar8 | (register, 0x40c8, 4) | 0x44edc0 | INT_ZEXT@0x44edc8 |
| uVar8 | (register, 0x40c8, 4) | 0x44ee68 | INT_ZEXT@0x44ee70 |
| uVar8 | (register, 0x40c8, 4) | 0x44ef10 | INT_ZEXT@0x44ef18 |
| uVar8 | (register, 0x40c8, 4) | 0x44efb8 | INT_ZEXT@0x44efc0 |
| uVar8 | (register, 0x40c8, 4) | 0x44f060 | INT_ZEXT@0x44f068 |
| uVar8 | (register, 0x40c8, 4) | 0x44f108 | INT_ZEXT@0x44f110 |
| uVar8 | (register, 0x40c8, 4) | 0x44f1b0 | INT_ZEXT@0x44f1b8 |
| uVar8 | (register, 0x40c8, 4) | 0x44f258 | INT_ZEXT@0x44f260 |
| uVar8 | (register, 0x40c8, 4) | 0x44f300 | INT_ZEXT@0x44f308 |
| uVar8 | (register, 0x40c8, 4) | 0x44f3a8 | INT_ZEXT@0x44f3b0 |
| uVar8 | (register, 0x40c8, 4) | 0x44f450 | INT_ZEXT@0x44f458 |
| uVar8 | (register, 0x40c8, 4) | 0x44f4f8 | INT_ZEXT@0x44f500 |
| uVar8 | (register, 0x40c8, 4) | 0x44f5a0 | INT_ZEXT@0x44f5a8 |
| uVar8 | (register, 0x40c8, 4) | 0x44f648 | INT_ZEXT@0x44f650 |
| uVar8 | (register, 0x40c8, 4) | 0x44f6f0 | INT_ZEXT@0x44f6f8 |
| uVar8 | (register, 0x40c8, 4) | 0x44f798 | INT_ZEXT@0x44f7a0 |
| uVar8 | (register, 0x40c8, 4) | 0x44f840 | INT_ZEXT@0x44f848 |
| uVar8 | (register, 0x40c8, 4) | 0x44f8e8 | INT_ZEXT@0x44f8f0 |
| uVar8 | (register, 0x40c8, 4) | 0x44f990 | INT_ZEXT@0x44f998 |
| uVar8 | (register, 0x40c8, 4) | 0x44fa38 | INT_ZEXT@0x44fa40 |
| uVar8 | (register, 0x40c8, 4) | 0x44fae0 | INT_ZEXT@0x44fae8 |
| uVar8 | (register, 0x40c8, 4) | 0x44fb88 | INT_ZEXT@0x44fb90 |
| uVar8 | (register, 0x40c8, 4) | 0x44fc30 | INT_ZEXT@0x44fc38 |
| uVar8 | (register, 0x40c8, 4) | 0x44fcd8 | INT_ZEXT@0x44fce0 |
| uVar8 | (register, 0x40c8, 4) | 0x44fd80 | INT_ZEXT@0x44fd88 |
| uVar8 | (register, 0x40c8, 4) | 0x44fe28 | INT_ZEXT@0x44fe30 |
| uVar8 | (register, 0x40c8, 4) | 0x44fed0 | INT_ZEXT@0x44fed8 |
| uVar8 | (register, 0x40c8, 4) | 0x44ff78 | INT_ZEXT@0x44ff80 |
| uVar8 | (register, 0x40c8, 4) | 0x450020 | INT_ZEXT@0x450028 |
| uVar8 | (register, 0x40c8, 4) | 0x4500c8 | INT_ZEXT@0x4500d0 |
| uVar8 | (register, 0x40c8, 4) | 0x450170 | INT_ZEXT@0x450178 |
| uVar8 | (register, 0x40c8, 4) | 0x450218 | INT_ZEXT@0x450220 |
| uVar8 | (register, 0x40c8, 4) | 0x4502c0 | INT_ZEXT@0x4502c8 |

### SSA Def-Use Graph

Nodes: 1761 | Edges: 4644

## Decompiler AST

Nodes: 12769 | Edges: 12768

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44c2c0 | — |
| block_1 | BlockNode | B1 | 0x44c320 | — |
| block_2 | BlockNode | B2 | 0x44c33c | — |
| block_3 | BlockNode | B3 | 0x44c378 | — |
| block_4 | BlockNode | B4 | 0x44c39c | — |
| block_5 | BlockNode | B5 | 0x44c38c | — |
| block_6 | BlockNode | B6 | 0x44c3a0 | — |
| block_7 | BlockNode | B7 | 0x44c36c | — |
| block_8 | BlockNode | B8 | 0x44c3ac | — |
| block_9 | BlockNode | B9 | 0x44c3f8 | — |
| block_10 | BlockNode | B10 | 0x44c424 | — |
| block_11 | BlockNode | B11 | 0x44c454 | — |
| block_12 | BlockNode | B12 | 0x44c4a0 | — |
| block_13 | BlockNode | B13 | 0x44c4cc | — |
| block_14 | BlockNode | B14 | 0x44c4fc | — |
| block_15 | BlockNode | B15 | 0x44c548 | — |
| block_16 | BlockNode | B16 | 0x44c574 | — |
| block_17 | BlockNode | B17 | 0x44c5a4 | — |
| block_18 | BlockNode | B18 | 0x44c5f0 | — |
| block_19 | BlockNode | B19 | 0x44c61c | — |
| block_20 | BlockNode | B20 | 0x44c64c | — |
| block_21 | BlockNode | B21 | 0x44c698 | — |
| block_22 | BlockNode | B22 | 0x44c6c4 | — |
| block_23 | BlockNode | B23 | 0x44c6f4 | — |
| block_24 | BlockNode | B24 | 0x44c740 | — |
| block_25 | BlockNode | B25 | 0x44c76c | — |
| block_26 | BlockNode | B26 | 0x44c79c | — |
| block_27 | BlockNode | B27 | 0x44c7e8 | — |
| block_28 | BlockNode | B28 | 0x44c814 | — |
| block_29 | BlockNode | B29 | 0x44c844 | — |
| block_30 | BlockNode | B30 | 0x44c890 | — |
| block_31 | BlockNode | B31 | 0x44c8bc | — |
| block_32 | BlockNode | B32 | 0x44c8ec | — |
| block_33 | BlockNode | B33 | 0x44c938 | — |
| block_34 | BlockNode | B34 | 0x44c964 | — |
| block_35 | BlockNode | B35 | 0x44c994 | — |
| block_36 | BlockNode | B36 | 0x44c9e0 | — |
| block_37 | BlockNode | B37 | 0x44ca0c | — |
| block_38 | BlockNode | B38 | 0x44ca3c | — |
| block_39 | BlockNode | B39 | 0x44ca88 | — |
| block_40 | BlockNode | B40 | 0x44cab4 | — |
| block_41 | BlockNode | B41 | 0x44cae4 | — |
| block_42 | BlockNode | B42 | 0x44cb2c | — |
| block_43 | BlockNode | B43 | 0x44cb58 | — |
| block_44 | BlockNode | B44 | 0x44cb88 | — |
| block_45 | BlockNode | B45 | 0x44cbd4 | — |
| block_46 | BlockNode | B46 | 0x44cc00 | — |
| block_47 | BlockNode | B47 | 0x44cc30 | — |
| block_48 | BlockNode | B48 | 0x44cc78 | — |
| block_49 | BlockNode | B49 | 0x44cca4 | — |
| block_50 | BlockNode | B50 | 0x44ccd4 | — |
| block_51 | BlockNode | B51 | 0x44cd1c | — |
| block_52 | BlockNode | B52 | 0x44cd48 | — |
| block_53 | BlockNode | B53 | 0x44cd78 | — |
| block_54 | BlockNode | B54 | 0x44cdc0 | — |
| block_55 | BlockNode | B55 | 0x44cdec | — |
| block_56 | BlockNode | B56 | 0x44ce1c | — |
| block_57 | BlockNode | B57 | 0x44ce64 | — |
| block_58 | BlockNode | B58 | 0x44ce90 | — |
| block_59 | BlockNode | B59 | 0x44cec0 | — |
| block_60 | BlockNode | B60 | 0x44cf08 | — |
| block_61 | BlockNode | B61 | 0x44cf34 | — |
| block_62 | BlockNode | B62 | 0x44cf64 | — |
| block_63 | BlockNode | B63 | 0x44cfac | — |
| block_64 | BlockNode | B64 | 0x44cfd8 | — |
| block_65 | BlockNode | B65 | 0x44d008 | — |
| block_66 | BlockNode | B66 | 0x44d050 | — |
| block_67 | BlockNode | B67 | 0x44d07c | — |
| block_68 | BlockNode | B68 | 0x44d0ac | — |
| block_69 | BlockNode | B69 | 0x44d0f4 | — |
| block_70 | BlockNode | B70 | 0x44d120 | — |
| block_71 | BlockNode | B71 | 0x44d150 | — |
| block_72 | BlockNode | B72 | 0x44d198 | — |
| block_73 | BlockNode | B73 | 0x44d1c4 | — |
| block_74 | BlockNode | B74 | 0x44d1f4 | — |
| block_75 | BlockNode | B75 | 0x44d23c | — |
| block_76 | BlockNode | B76 | 0x44d268 | — |
| block_77 | BlockNode | B77 | 0x44d298 | — |
| block_78 | BlockNode | B78 | 0x44d2e4 | — |
| block_79 | BlockNode | B79 | 0x44d310 | — |
| block_80 | BlockNode | B80 | 0x44d340 | — |
| block_81 | BlockNode | B81 | 0x44d38c | — |
| block_82 | BlockNode | B82 | 0x44d3b8 | — |
| block_83 | BlockNode | B83 | 0x44d3e8 | — |
| block_84 | BlockNode | B84 | 0x44d434 | — |
| block_85 | BlockNode | B85 | 0x44d460 | — |
| block_86 | BlockNode | B86 | 0x44d490 | — |
| block_87 | BlockNode | B87 | 0x44d4dc | — |
| block_88 | BlockNode | B88 | 0x44d508 | — |
| block_89 | BlockNode | B89 | 0x44d538 | — |
| block_90 | BlockNode | B90 | 0x44d580 | — |
| block_91 | BlockNode | B91 | 0x44d5ac | — |
| block_92 | BlockNode | B92 | 0x44d5dc | — |
| block_93 | BlockNode | B93 | 0x44d624 | — |
| block_94 | BlockNode | B94 | 0x44d650 | — |
| block_95 | BlockNode | B95 | 0x44d680 | — |
| block_96 | BlockNode | B96 | 0x44d6c8 | — |
| block_97 | BlockNode | B97 | 0x44d6f4 | — |
| block_98 | BlockNode | B98 | 0x44d724 | — |
| block_99 | BlockNode | B99 | 0x44d76c | — |
| block_100 | BlockNode | B100 | 0x44d798 | — |
| block_101 | BlockNode | B101 | 0x44d7c8 | — |
| block_102 | BlockNode | B102 | 0x44d810 | — |
| block_103 | BlockNode | B103 | 0x44d83c | — |
| block_104 | BlockNode | B104 | 0x44d86c | — |
| block_105 | BlockNode | B105 | 0x44d8b4 | — |
| block_106 | BlockNode | B106 | 0x44d8e0 | — |
| block_107 | BlockNode | B107 | 0x44d910 | — |
| block_108 | BlockNode | B108 | 0x44d958 | — |
| block_109 | BlockNode | B109 | 0x44d984 | — |
| block_110 | BlockNode | B110 | 0x44d9b4 | — |
| block_111 | BlockNode | B111 | 0x44d9fc | — |
| block_112 | BlockNode | B112 | 0x44da28 | — |
| block_113 | BlockNode | B113 | 0x44da58 | — |
| block_114 | BlockNode | B114 | 0x44daa0 | — |
| block_115 | BlockNode | B115 | 0x44dacc | — |
| block_116 | BlockNode | B116 | 0x44dafc | — |
| block_117 | BlockNode | B117 | 0x44db44 | — |
| block_118 | BlockNode | B118 | 0x44db70 | — |
| block_119 | BlockNode | B119 | 0x44dba0 | — |
| block_120 | BlockNode | B120 | 0x44dbec | — |
| block_121 | BlockNode | B121 | 0x44dc18 | — |
| block_122 | BlockNode | B122 | 0x44dc48 | — |
| block_123 | BlockNode | B123 | 0x44dc94 | — |
| block_124 | BlockNode | B124 | 0x44dcc0 | — |
| block_125 | BlockNode | B125 | 0x44dcf0 | — |
| block_126 | BlockNode | B126 | 0x44dd3c | — |
| block_127 | BlockNode | B127 | 0x44dd68 | — |
| block_128 | BlockNode | B128 | 0x44dd98 | — |
| block_129 | BlockNode | B129 | 0x44dde4 | — |
| block_130 | BlockNode | B130 | 0x44de10 | — |
| block_131 | BlockNode | B131 | 0x44de40 | — |
| block_132 | BlockNode | B132 | 0x44de88 | — |
| block_133 | BlockNode | B133 | 0x44deb4 | — |
| block_134 | BlockNode | B134 | 0x44dee4 | — |
| block_135 | BlockNode | B135 | 0x44df2c | — |
| block_136 | BlockNode | B136 | 0x44df58 | — |
| block_137 | BlockNode | B137 | 0x44df88 | — |
| block_138 | BlockNode | B138 | 0x44dfd0 | — |
| block_139 | BlockNode | B139 | 0x44dffc | — |
| block_140 | BlockNode | B140 | 0x44e02c | — |
| block_141 | BlockNode | B141 | 0x44e074 | — |
| block_142 | BlockNode | B142 | 0x44e0a0 | — |
| block_143 | BlockNode | B143 | 0x44e0d0 | — |
| block_144 | BlockNode | B144 | 0x44e118 | — |
| block_145 | BlockNode | B145 | 0x44e144 | — |
| block_146 | BlockNode | B146 | 0x44e174 | — |
| block_147 | BlockNode | B147 | 0x44e1bc | — |
| block_148 | BlockNode | B148 | 0x44e1e8 | — |
| block_149 | BlockNode | B149 | 0x44e218 | — |
| block_150 | BlockNode | B150 | 0x44e260 | — |
| block_151 | BlockNode | B151 | 0x44e28c | — |
| block_152 | BlockNode | B152 | 0x44e2bc | — |
| block_153 | BlockNode | B153 | 0x44e304 | — |
| block_154 | BlockNode | B154 | 0x44e330 | — |
| block_155 | BlockNode | B155 | 0x44e360 | — |
| block_156 | BlockNode | B156 | 0x44e3a8 | — |
| block_157 | BlockNode | B157 | 0x44e3d4 | — |
| block_158 | BlockNode | B158 | 0x44e404 | — |
| block_159 | BlockNode | B159 | 0x44e450 | — |
| block_160 | BlockNode | B160 | 0x44e47c | — |
| block_161 | BlockNode | B161 | 0x44e4ac | — |
| block_162 | BlockNode | B162 | 0x44e4f8 | — |
| block_163 | BlockNode | B163 | 0x44e524 | — |
| block_164 | BlockNode | B164 | 0x44e554 | — |
| block_165 | BlockNode | B165 | 0x44e5a0 | — |
| block_166 | BlockNode | B166 | 0x44e5cc | — |
| block_167 | BlockNode | B167 | 0x44e5fc | — |
| block_168 | BlockNode | B168 | 0x44e648 | — |
| block_169 | BlockNode | B169 | 0x44e674 | — |
| block_170 | BlockNode | B170 | 0x44e6a4 | — |
| block_171 | BlockNode | B171 | 0x44e6ec | — |
| block_172 | BlockNode | B172 | 0x44e718 | — |
| block_173 | BlockNode | B173 | 0x44e748 | — |
| block_174 | BlockNode | B174 | 0x44e790 | — |
| block_175 | BlockNode | B175 | 0x44e7bc | — |
| block_176 | BlockNode | B176 | 0x44e7ec | — |
| block_177 | BlockNode | B177 | 0x44e834 | — |
| block_178 | BlockNode | B178 | 0x44e860 | — |
| block_179 | BlockNode | B179 | 0x44e890 | — |
| block_180 | BlockNode | B180 | 0x44e8d8 | — |
| block_181 | BlockNode | B181 | 0x44e904 | — |
| block_182 | BlockNode | B182 | 0x44e934 | — |
| block_183 | BlockNode | B183 | 0x44e97c | — |
| block_184 | BlockNode | B184 | 0x44e9a8 | — |
| block_185 | BlockNode | B185 | 0x44e9d8 | — |
| block_186 | BlockNode | B186 | 0x44ea20 | — |
| block_187 | BlockNode | B187 | 0x44ea4c | — |
| block_188 | BlockNode | B188 | 0x44ea7c | — |
| block_189 | BlockNode | B189 | 0x44eac4 | — |
| block_190 | BlockNode | B190 | 0x44eaf0 | — |
| block_191 | BlockNode | B191 | 0x44eb20 | — |
| block_192 | BlockNode | B192 | 0x44eb6c | — |
| block_193 | BlockNode | B193 | 0x44eb98 | — |
| block_194 | BlockNode | B194 | 0x44ebc8 | — |
| block_195 | BlockNode | B195 | 0x44ec14 | — |
| block_196 | BlockNode | B196 | 0x44ec40 | — |
| block_197 | BlockNode | B197 | 0x44ec70 | — |
| block_198 | BlockNode | B198 | 0x44ecbc | — |
| block_199 | BlockNode | B199 | 0x44ece8 | — |
| block_200 | BlockNode | B200 | 0x44ed18 | — |
| block_201 | BlockNode | B201 | 0x44ed64 | — |
| block_202 | BlockNode | B202 | 0x44ed90 | — |
| block_203 | BlockNode | B203 | 0x44edc0 | — |
| block_204 | BlockNode | B204 | 0x44ee0c | — |
| block_205 | BlockNode | B205 | 0x44ee38 | — |
| block_206 | BlockNode | B206 | 0x44ee68 | — |
| block_207 | BlockNode | B207 | 0x44eeb4 | — |
| block_208 | BlockNode | B208 | 0x44eee0 | — |
| block_209 | BlockNode | B209 | 0x44ef10 | — |
| block_210 | BlockNode | B210 | 0x44ef5c | — |
| block_211 | BlockNode | B211 | 0x44ef88 | — |
| block_212 | BlockNode | B212 | 0x44efb8 | — |
| block_213 | BlockNode | B213 | 0x44f004 | — |
| block_214 | BlockNode | B214 | 0x44f030 | — |
| block_215 | BlockNode | B215 | 0x44f060 | — |
| block_216 | BlockNode | B216 | 0x44f0ac | — |
| block_217 | BlockNode | B217 | 0x44f0d8 | — |
| block_218 | BlockNode | B218 | 0x44f108 | — |
| block_219 | BlockNode | B219 | 0x44f154 | — |
| block_220 | BlockNode | B220 | 0x44f180 | — |
| block_221 | BlockNode | B221 | 0x44f1b0 | — |
| block_222 | BlockNode | B222 | 0x44f1fc | — |
| block_223 | BlockNode | B223 | 0x44f228 | — |
| block_224 | BlockNode | B224 | 0x44f258 | — |
| block_225 | BlockNode | B225 | 0x44f2a4 | — |
| block_226 | BlockNode | B226 | 0x44f2d0 | — |
| block_227 | BlockNode | B227 | 0x44f300 | — |
| block_228 | BlockNode | B228 | 0x44f34c | — |
| block_229 | BlockNode | B229 | 0x44f378 | — |
| block_230 | BlockNode | B230 | 0x44f3a8 | — |
| block_231 | BlockNode | B231 | 0x44f3f4 | — |
| block_232 | BlockNode | B232 | 0x44f420 | — |
| block_233 | BlockNode | B233 | 0x44f450 | — |
| block_234 | BlockNode | B234 | 0x44f49c | — |
| block_235 | BlockNode | B235 | 0x44f4c8 | — |
| block_236 | BlockNode | B236 | 0x44f4f8 | — |
| block_237 | BlockNode | B237 | 0x44f544 | — |
| block_238 | BlockNode | B238 | 0x44f570 | — |
| block_239 | BlockNode | B239 | 0x44f5a0 | — |
| block_240 | BlockNode | B240 | 0x44f5ec | — |
| block_241 | BlockNode | B241 | 0x44f618 | — |
| block_242 | BlockNode | B242 | 0x44f648 | — |
| block_243 | BlockNode | B243 | 0x44f694 | — |
| block_244 | BlockNode | B244 | 0x44f6c0 | — |
| block_245 | BlockNode | B245 | 0x44f6f0 | — |
| block_246 | BlockNode | B246 | 0x44f73c | — |
| block_247 | BlockNode | B247 | 0x44f768 | — |
| block_248 | BlockNode | B248 | 0x44f798 | — |
| block_249 | BlockNode | B249 | 0x44f7e4 | — |
| block_250 | BlockNode | B250 | 0x44f810 | — |
| block_251 | BlockNode | B251 | 0x44f840 | — |
| block_252 | BlockNode | B252 | 0x44f88c | — |
| block_253 | BlockNode | B253 | 0x44f8b8 | — |
| block_254 | BlockNode | B254 | 0x44f8e8 | — |
| block_255 | BlockNode | B255 | 0x44f934 | — |
| block_256 | BlockNode | B256 | 0x44f960 | — |
| block_257 | BlockNode | B257 | 0x44f990 | — |
| block_258 | BlockNode | B258 | 0x44f9dc | — |
| block_259 | BlockNode | B259 | 0x44fa08 | — |
| block_260 | BlockNode | B260 | 0x44fa38 | — |
| block_261 | BlockNode | B261 | 0x44fa84 | — |
| block_262 | BlockNode | B262 | 0x44fab0 | — |
| block_263 | BlockNode | B263 | 0x44fae0 | — |
| block_264 | BlockNode | B264 | 0x44fb2c | — |
| block_265 | BlockNode | B265 | 0x44fb58 | — |
| block_266 | BlockNode | B266 | 0x44fb88 | — |
| block_267 | BlockNode | B267 | 0x44fbd4 | — |
| block_268 | BlockNode | B268 | 0x44fc00 | — |
| block_269 | BlockNode | B269 | 0x44fc30 | — |
| block_270 | BlockNode | B270 | 0x44fc7c | — |
| block_271 | BlockNode | B271 | 0x44fca8 | — |
| block_272 | BlockNode | B272 | 0x44fcd8 | — |
| block_273 | BlockNode | B273 | 0x44fd24 | — |
| block_274 | BlockNode | B274 | 0x44fd50 | — |
| block_275 | BlockNode | B275 | 0x44fd80 | — |
| block_276 | BlockNode | B276 | 0x44fdcc | — |
| block_277 | BlockNode | B277 | 0x44fdf8 | — |
| block_278 | BlockNode | B278 | 0x44fe28 | — |
| block_279 | BlockNode | B279 | 0x44fe74 | — |
| block_280 | BlockNode | B280 | 0x44fea0 | — |
| block_281 | BlockNode | B281 | 0x44fed0 | — |
| block_282 | BlockNode | B282 | 0x44ff1c | — |
| block_283 | BlockNode | B283 | 0x44ff48 | — |
| block_284 | BlockNode | B284 | 0x44ff78 | — |
| block_285 | BlockNode | B285 | 0x44ffc4 | — |
| block_286 | BlockNode | B286 | 0x44fff0 | — |
| block_287 | BlockNode | B287 | 0x450020 | — |
| block_288 | BlockNode | B288 | 0x45006c | — |
| block_289 | BlockNode | B289 | 0x450098 | — |
| block_290 | BlockNode | B290 | 0x4500c8 | — |
| block_291 | BlockNode | B291 | 0x450114 | — |
| block_292 | BlockNode | B292 | 0x450140 | — |
| block_293 | BlockNode | B293 | 0x450170 | — |
| block_294 | BlockNode | B294 | 0x4501bc | — |
| block_295 | BlockNode | B295 | 0x4501e8 | — |
| block_296 | BlockNode | B296 | 0x450218 | — |
| block_297 | BlockNode | B297 | 0x450264 | — |
| block_298 | BlockNode | B298 | 0x450290 | — |
| block_299 | BlockNode | B299 | 0x4502c0 | — |
| block_300 | BlockNode | B300 | 0x4502e8 | — |
| block_301 | BlockNode | B301 | 0x450304 | — |
| block_302 | BlockNode | B302 | 0x450314 | — |
| block_303 | BlockNode | B303 | 0x450330 | — |
| stmt_0 | StmtNode | call | 0x44c2dc | 0 |
| expr_1 | ExprNode | (unique, 0x10000a83, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x44c2e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10007702, 8) (unique, 0x10000a83, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x44c2e0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x44c2e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10007702, 8) | — | — |
| stmt_8 | StmtNode | call | 0x44c2f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3227f0, 8), (unique, 0x1000770a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x44c2f0 | 5 |
| expr_11 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x44c2f0 | 6 |
| expr_13 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x44c2f0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x44c2f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000770a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x44c2fc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x44c304 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001f7a, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x44c304 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x44c304 | 12 |
| expr_25 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44c304 | 13 |
| expr_27 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x44c304 | 14 |
| expr_29 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x44c304 | 15 |
| expr_31 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x44c304 | 16 |
| expr_33 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x44c304 | 17 |
| expr_35 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x44c304 | 18 |
| expr_37 | ExprNode | (unique, 0x10001578, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x44c304 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (unique, 0x10001578, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x44c304 | 20 |
| expr_41 | ExprNode | (unique, 0x10001f72, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x44c304 | 21 |
| expr_43 | ExprNode | (unique, 0x10001f7a, 8) (unique, 0x10001f72, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x44c304 | 22 |
| expr_45 | ExprNode | (unique, 0x10001f82, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x44c304 | 23 |
| expr_47 | ExprNode | (unique, 0x10001f8a, 8) (unique, 0x10001f82, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x44c304 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001f8a, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x44c30c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001f6a, 8), (unique, 0x10007712, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x44c30c | 26 |
| expr_53 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x44c30c | 27 |
| expr_55 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44c30c | 28 |
| expr_57 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x44c30c | 29 |
| expr_59 | ExprNode | (unique, 0x10001560, 8) (const, 0x0, 8), (const, 0x925880, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x44c30c | 30 |
| expr_61 | ExprNode | (unique, 0x10001588, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x44c30c | 31 |
| expr_63 | ExprNode | (unique, 0x10001f6a, 8) (unique, 0x10001588, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x44c30c | 32 |
| expr_65 | ExprNode | (unique, 0x10007712, 8) (unique, 0x10001560, 8) | — | — |
| stmt_66 | StmtNode | call | 0x44c310 | 33 |
| expr_67 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x44c310 | 34 |
| expr_69 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x44c310 | 35 |
| expr_71 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x44c310 | 36 |
| expr_73 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x44c314 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x44c318 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x984, 8) | — | — |
| stmt_78 | StmtNode | store | 0x44c320 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x44c320 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x44c320 | 41 |
| expr_83 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x44c320 | 42 |
| expr_85 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (ram, 0x9be730, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x44c320 | 43 |
| expr_87 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x44c320 | 44 |
| expr_89 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x44c320 | 45 |
| expr_91 | ExprNode | (unique, 0x100015a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x44c324 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x44c324 | 47 |
| expr_95 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x61, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x44c324 | 48 |
| expr_97 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x44c324 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | store | 0x44c328 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001f92, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x44c328 | 51 |
| expr_103 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x44c328 | 52 |
| expr_105 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x44c328 | 53 |
| expr_107 | ExprNode | (unique, 0x10001f92, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x44c328 | 54 |
| expr_109 | ExprNode | (unique, 0x10001f9a, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | store | 0x44c328 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001f9a, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x44c32c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001fa2, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x44c32c | 57 |
| expr_115 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x44c32c | 58 |
| expr_117 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x44c32c | 59 |
| expr_119 | ExprNode | (unique, 0x10001fa2, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x44c32c | 60 |
| expr_121 | ExprNode | (unique, 0x10001faa, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x44c32c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001faa, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x44c330 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x44c334 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x1000771a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x44c334 | 64 |
| expr_129 | ExprNode | (unique, 0x1000771a, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x44c338 | 65 |
| expr_131 | ExprNode | None (ram, 0x44c320, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | store | 0x44c33c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x44c33c | 67 |
| expr_135 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x7e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x44c33c | 68 |
| expr_137 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x44c33c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x44c35c | 70 |
| expr_141 | ExprNode | (ram, 0x9be734, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x44c368 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be730, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x44c368 | 72 |
| expr_145 | ExprNode | None (ram, 0x44c378, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x44c370 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x44c374 | 74 |
| expr_149 | ExprNode | None (ram, 0x44c3ac, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x44c374 | 75 |
| expr_151 | ExprNode | (unique, 0x100076f2, 8) (ram, 0x9be738, 8) | — | — |
| stmt_152 | StmtNode | call | 0x44c37c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x44c37c | 77 |
| expr_155 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x2ba8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x44c37c | 78 |
| expr_157 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x2ba8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x44c37c | 79 |
| expr_159 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x2ba8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x44c388 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be738, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x44c388 | 81 |
| expr_163 | ExprNode | None (ram, 0x44c39c, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x44c390 | 82 |
| expr_165 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9be738, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x44c390 | 83 |
| expr_167 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (const, 0x2bb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x44c390 | 84 |
| expr_169 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x2bb0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x44c390 | 85 |
| expr_171 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x2bb0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x44c398 | 86 |
| expr_173 | ExprNode | None (ram, 0x44c3a0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x44c398 | 87 |
| expr_175 | ExprNode | (unique, 0x10005d2a, 4) (ram, 0x9be734, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x44c39c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x44c3a0 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (unique, 0x10005d2a, 4), (register, 0x4048, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x44c3a0 | 90 |
| expr_181 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x44c3a4 | 91 |
| expr_183 | ExprNode | (ram, 0x9be730, 4) (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x44c3a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100076fa, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x44c3ac | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x44c3ac | 94 |
| expr_189 | ExprNode | (ram, 0x9be730, 4) (ram, 0x9be730, 4), (ram, 0x9be730, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x44c3ac | 95 |
| expr_191 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x44c3ac | 96 |
| expr_193 | ExprNode | (ram, 0x9be738, 8) (unique, 0x100076f2, 8), (unique, 0x100076fa, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x44c3b4 | 97 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44c2dc | (unique, 0x10000a83, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000a83, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x44c2e0 | (unique, 0x10007702, 8) = (unique, 0x10000a83, 8) + (const, 0x28, 8) | (unique, 0x10007702, 8) | (unique, 0x10000a83, 8), (const, 0x28, 8) | exact |
| 2 | 0x44c2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x44c2e0 | (unique, 0xc200, 8) = cast((unique, 0x10007702, 8)) | (unique, 0xc200, 8) | (unique, 0x10007702, 8) | inferred |
| 4 | 0x44c2f0 | (ram, 0x3227f0, 8)((unique, 0x1000770a, 8)) |  | (ram, 0x3227f0, 8), (unique, 0x1000770a, 8) | inferred |
| 5 | 0x44c2f0 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2e, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x44c2f0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2e, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x44c2f0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2e, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x44c2f0 | (unique, 0x1000770a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000770a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x44c2fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x44c304 | *((unique, 0x10001f7a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f7a, 8), (const, 0x0, 4) | exact |
| 11 | 0x44c304 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 12 | 0x44c304 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x3f, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x3f, 4) | inferred |
| 13 | 0x44c304 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x41, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x41, 4) | inferred |
| 14 | 0x44c304 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x3f, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x44c304 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x41, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x41, 4) | inferred |
| 16 | 0x44c304 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x3f, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x3f, 4) | inferred |
| 17 | 0x44c304 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x41, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x41, 4) | inferred |
| 18 | 0x44c304 | (unique, 0x10001578, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10001578, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x44c304 | (unique, 0x74100, 8) = ptrsub((unique, 0x10001578, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10001578, 8), (const, 0x8, 8) | inferred |
| 20 | 0x44c304 | (unique, 0x10001f72, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10001f72, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x44c304 | (unique, 0x10001f7a, 8) = ptrsub((unique, 0x10001f72, 8), (const, 0x0, 8)) | (unique, 0x10001f7a, 8) | (unique, 0x10001f72, 8), (const, 0x0, 8) | inferred |
| 22 | 0x44c304 | (unique, 0x10001f82, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10001f82, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x44c304 | (unique, 0x10001f8a, 8) = ptrsub((unique, 0x10001f82, 8), (const, 0x4, 8)) | (unique, 0x10001f8a, 8) | (unique, 0x10001f82, 8), (const, 0x4, 8) | inferred |
| 24 | 0x44c304 | *((unique, 0x10001f8a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f8a, 8), (const, 0x0, 4) | exact |
| 25 | 0x44c30c | *((unique, 0x10001f6a, 8)) = (unique, 0x10007712, 8) |  | (const, 0x1b1, 4), (unique, 0x10001f6a, 8), (unique, 0x10007712, 8) | exact |
| 26 | 0x44c30c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x4a, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x44c30c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x4a, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x44c30c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x4a, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x44c30c | (unique, 0x10001560, 8) = ptrsub((const, 0x0, 8), (const, 0x925880, 8)) | (unique, 0x10001560, 8) | (const, 0x0, 8), (const, 0x925880, 8) | inferred |
| 30 | 0x44c30c | (unique, 0x10001588, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001588, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x44c30c | (unique, 0x10001f6a, 8) = ptrsub((unique, 0x10001588, 8), (const, 0x0, 8)) | (unique, 0x10001f6a, 8) | (unique, 0x10001588, 8), (const, 0x0, 8) | inferred |
| 32 | 0x44c30c | (unique, 0x10007712, 8) = cast((unique, 0x10001560, 8)) | (unique, 0x10007712, 8) | (unique, 0x10001560, 8) | inferred |
| 33 | 0x44c310 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x44c310 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x4c, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x4c, 4) | inferred |
| 35 | 0x44c310 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x4c, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x4c, 4) | inferred |
| 36 | 0x44c310 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x4c, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x4c, 4) | inferred |
| 37 | 0x44c314 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 38 | 0x44c318 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x984, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x984, 8) | inferred |
| 39 | 0x44c320 | *((unique, 0x100015a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100015a0, 8), (const, 0xffffffff, 4) | exact |
| 40 | 0x44c320 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x44c320 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x5d, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x5d, 4) | inferred |
| 42 | 0x44c320 | (ram, 0x9be730, 4) = phi((ram, 0x9be730, 4), (ram, 0x9be730, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (ram, 0x9be730, 4) | inferred |
| 43 | 0x44c320 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x5d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x5d, 4) | inferred |
| 44 | 0x44c320 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 45 | 0x44c320 | (unique, 0x100015a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100015a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x44c324 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x44c324 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x61, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x61, 4) | inferred |
| 48 | 0x44c324 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x61, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x61, 4) | inferred |
| 49 | 0x44c324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 50 | 0x44c328 | *((unique, 0x10001f92, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f92, 8), (const, 0x0, 4) | exact |
| 51 | 0x44c328 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x65, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x65, 4) | inferred |
| 52 | 0x44c328 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x65, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x65, 4) | inferred |
| 53 | 0x44c328 | (unique, 0x10001f92, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10001f92, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 54 | 0x44c328 | (unique, 0x10001f9a, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10001f9a, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 55 | 0x44c328 | *((unique, 0x10001f9a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f9a, 8), (const, 0x0, 4) | exact |
| 56 | 0x44c32c | *((unique, 0x10001fa2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001fa2, 8), (const, 0x0, 4) | exact |
| 57 | 0x44c32c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x69, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x69, 4) | inferred |
| 58 | 0x44c32c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x69, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x69, 4) | inferred |
| 59 | 0x44c32c | (unique, 0x10001fa2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10001fa2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 60 | 0x44c32c | (unique, 0x10001faa, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10001faa, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x44c32c | *((unique, 0x10001faa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001faa, 8), (const, 0x0, 4) | exact |
| 62 | 0x44c330 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 63 | 0x44c334 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x1000771a, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x1000771a, 8) | inferred |
| 64 | 0x44c334 | (unique, 0x1000771a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000771a, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x44c338 | if ((register, 0x108, 1)) goto (ram, 0x44c320, 1) |  | (ram, 0x44c320, 1), (register, 0x108, 1) | inferred |
| 66 | 0x44c33c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x44c33c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x7e, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x7e, 4) | inferred |
| 68 | 0x44c33c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x7e, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x7e, 4) | inferred |
| 69 | 0x44c33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x44c35c | (ram, 0x9be734, 4) = copy((const, 0x0, 4)) | (ram, 0x9be734, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x44c368 | (unique, 0x31500, 1) = int_equal((ram, 0x9be730, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be730, 4), (const, 0x0, 4) | inferred |
| 72 | 0x44c368 | if ((unique, 0x31500, 1)) goto (ram, 0x44c378, 1) |  | (ram, 0x44c378, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x44c370 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x44c374 | branch((ram, 0x44c3ac, 1)) |  | (ram, 0x44c3ac, 1) | inferred |
| 75 | 0x44c374 | (unique, 0x100076f2, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x100076f2, 8) | (ram, 0x9be738, 8) | inferred |
| 76 | 0x44c37c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x30, 8) | inferred |
| 77 | 0x44c37c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2ba8, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2ba8, 4) | inferred |
| 78 | 0x44c37c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2ba8, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2ba8, 4) | inferred |
| 79 | 0x44c37c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2ba8, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2ba8, 4) | inferred |
| 80 | 0x44c388 | (unique, 0x31600, 1) = int_equal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 81 | 0x44c388 | if ((unique, 0x31600, 1)) goto (ram, 0x44c39c, 1) |  | (ram, 0x44c39c, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x44c390 | (ram, 0x32dd10, 8)((ram, 0x9be738, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9be738, 8) | inferred |
| 83 | 0x44c390 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2bb0, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2bb0, 4) | inferred |
| 84 | 0x44c390 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2bb0, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2bb0, 4) | inferred |
| 85 | 0x44c390 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2bb0, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2bb0, 4) | inferred |
| 86 | 0x44c398 | branch((ram, 0x44c3a0, 1)) |  | (ram, 0x44c3a0, 1) | inferred |
| 87 | 0x44c398 | (unique, 0x10005d2a, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d2a, 4) | (ram, 0x9be734, 4) | inferred |
| 88 | 0x44c39c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x44c3a0 | (register, 0x4048, 4) = phi((unique, 0x10005d2a, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x10005d2a, 4), (register, 0x4048, 4) | inferred |
| 90 | 0x44c3a0 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 91 | 0x44c3a4 | (ram, 0x9be730, 4) = copy((const, 0x4, 4)) | (ram, 0x9be730, 4) | (const, 0x4, 4) | inferred |
| 92 | 0x44c3a8 | (unique, 0x100076fa, 8) = copy((register, 0x4000, 8)) | (unique, 0x100076fa, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x44c3ac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 94 | 0x44c3ac | (ram, 0x9be730, 4) = phi((ram, 0x9be730, 4), (ram, 0x9be730, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (ram, 0x9be730, 4) | inferred |
| 95 | 0x44c3ac | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 96 | 0x44c3ac | (ram, 0x9be738, 8) = phi((unique, 0x100076f2, 8), (unique, 0x100076fa, 8)) | (ram, 0x9be738, 8) | (unique, 0x100076f2, 8), (unique, 0x100076fa, 8) | inferred |
| 97 | 0x44c3b4 | (unique, 0x83300, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x83300, 8) | (register, 0x4048, 4) | inferred |
| 98 | 0x44c3b4 | (register, 0x4048, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 99 | 0x44c3bc | (unique, 0x10001fb2, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10001fb2, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 100 | 0x44c3bc | (unique, 0x10001ff2, 8) = (const, 0x10000000, 4)((const, 0x21005b730044c3bc, 8)) | (unique, 0x10001ff2, 8) | (const, 0x10000000, 4), (const, 0x21005b730044c3bc, 8) | inferred |
| 101 | 0x44c3bc | (unique, 0x10001ffa, 8) = ptradd((unique, 0x10001fb2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10001ffa, 8) | (unique, 0x10001fb2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 102 | 0x44c3bc | (const, 0x10000004, 4)((unique, 0x10001ffa, 8), (unique, 0x10001ff2, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x10001ffa, 8), (unique, 0x10001ff... | inferred |
| 103 | 0x44c3bc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x93d4, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x93d4, 4) | inferred |
| 104 | 0x44c3bc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x93d4, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x93d4, 4) | inferred |
| 105 | 0x44c3bc | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x93d4, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x93d4, 4) | inferred |
| 106 | 0x44c3cc | *((unique, 0x10002002, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10002002, 8), (const, 0x0, 4) | exact |
| 107 | 0x44c3cc | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0xb0, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0xb0, 4) | inferred |
| 108 | 0x44c3cc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xb0, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xb0, 4) | inferred |
| 109 | 0x44c3cc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xb0, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xb0, 4) | inferred |
| 110 | 0x44c3cc | (unique, 0x10002002, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10002002, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 111 | 0x44c3cc | (unique, 0x1000200a, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000200a, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 112 | 0x44c3cc | (unique, 0x1000204a, 8) = (const, 0x10000000, 4)((const, 0x928d453c0044c3cc, 8)) | (unique, 0x1000204a, 8) | (const, 0x10000000, 4), (const, 0x928d453c0044c3cc, 8) | inferred |
| 113 | 0x44c3cc | (const, 0x10000004, 4)((unique, 0x1000200a, 8), (unique, 0x1000204a, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000200a, 8), (unique, 0x1000204... | inferred |
| 114 | 0x44c3dc | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x1, 4) | exact |
| 115 | 0x44c3e0 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x2, 4) | exact |
| 116 | 0x44c3e4 | (register, 0x105, 1) = int_less((ram, 0x9be730, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be730, 4), (unique, 0x22f00, 4) | inferred |
| 117 | 0x44c3f4 | if ((register, 0x105, 1)) goto (ram, 0x44c450, 1) |  | (ram, 0x44c450, 1), (register, 0x105, 1) | inferred |
| 118 | 0x44c3f4 | (unique, 0x10005d2e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d2e, 4) | (unique, 0x22f00, 4) | inferred |
| 119 | 0x44c3f4 | (unique, 0x100067ba, 4) = copy((ram, 0x9be730, 4)) | (unique, 0x100067ba, 4) | (ram, 0x9be730, 4) | inferred |
| 120 | 0x44c3f4 | (unique, 0x10006ace, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006ace, 4) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x44c3f4 | (unique, 0x100076d2, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x100076d2, 8) | (ram, 0x9be738, 8) | inferred |
| 122 | 0x44c3fc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 123 | 0x44c40c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 124 | 0x44c40c | (register, 0x4048, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 125 | 0x44c410 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x44c410 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 127 | 0x44c414 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x44c414 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0xf2, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0xf2, 4) | inferred |
| 129 | 0x44c414 | (ram, 0x9be734, 4) = indirect((unique, 0x10006ace, 4), (const, 0xf2, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006ace, 4), (const, 0xf2, 4) | inferred |
| 130 | 0x44c414 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xf2, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xf2, 4) | inferred |
| 131 | 0x44c414 | (unique, 0x10005a22, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10005a22, 8) | (ram, 0x9be738, 8) | inferred |
| 132 | 0x44c420 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 133 | 0x44c420 | if ((unique, 0x31600, 1)) goto (ram, 0x44c444, 1) |  | (ram, 0x44c444, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x44c420 | (unique, 0x10005d32, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d32, 4) | (unique, 0x22f00, 4) | inferred |
| 135 | 0x44c420 | (unique, 0x100067be, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100067be, 4) | (unique, 0x22f00, 4) | inferred |
| 136 | 0x44c420 | (unique, 0x100076da, 8) = copy((register, 0x4000, 8)) | (unique, 0x100076da, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x44c428 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 138 | 0x44c428 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 139 | 0x44c434 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be738, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (reg... | inferred |
| 140 | 0x44c434 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x101, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x101, 4) | inferred |
| 141 | 0x44c434 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x101, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x101, 4) | inferred |
| 142 | 0x44c434 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x101, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x101, 4) | inferred |
| 143 | 0x44c43c | (ram, 0x32dd10, 8)((unique, 0x10005a22, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10005a22, 8) | inferred |
| 144 | 0x44c43c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x104, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x104, 4) | inferred |
| 145 | 0x44c43c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x104, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x104, 4) | inferred |
| 146 | 0x44c43c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x104, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x104, 4) | inferred |
| 147 | 0x44c440 | (unique, 0x10005d36, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d36, 4) | (ram, 0x9be734, 4) | inferred |
| 148 | 0x44c440 | (unique, 0x100067c2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100067c2, 4) | (unique, 0x22f00, 4) | inferred |
| 149 | 0x44c440 | (unique, 0x100076e2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100076e2, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x44c454 | (register, 0x40c8, 4) = phi((unique, 0x10005d2e, 4), (unique, 0x10005d32, 4), (unique, 0x10005d36, 4)) | (register, 0x40c8, 4) | (unique, 0x10005d2e, 4), (unique, 0x10005d32, 4), (unique, 0x10005d... | inferred |
| 151 | 0x44c454 | (unique, 0x100067c6, 4) = phi((unique, 0x100067ba, 4), (unique, 0x100067be, 4), (unique, 0x100067c2, 4)) | (unique, 0x100067c6, 4) | (unique, 0x100067ba, 4), (unique, 0x100067be, 4), (unique, 0x100067... | inferred |
| 152 | 0x44c454 | (ram, 0x9be734, 4) = phi((unique, 0x10006ace, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006ace, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 153 | 0x44c454 | (unique, 0x100076ea, 8) = phi((unique, 0x100076d2, 8), (unique, 0x100076da, 8), (unique, 0x100076e2, 8)) | (unique, 0x100076ea, 8) | (unique, 0x100076d2, 8), (unique, 0x100076da, 8), (unique, 0x100076... | inferred |
| 154 | 0x44c454 | (ram, 0x9be730, 4) = copy((unique, 0x100067c6, 4)) | (ram, 0x9be730, 4) | (unique, 0x100067c6, 4) | inferred |
| 155 | 0x44c454 | (ram, 0x9be738, 8) = copy((unique, 0x100076ea, 8)) | (ram, 0x9be738, 8) | (unique, 0x100076ea, 8) | inferred |
| 156 | 0x44c45c | (unique, 0x83300, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x83300, 8) | (register, 0x40c8, 4) | inferred |
| 157 | 0x44c45c | (register, 0x4050, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 158 | 0x44c464 | *((unique, 0x1000205a, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x1000205a, 8), (const, 0x46, 1) | exact |
| 159 | 0x44c464 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x119, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x119, 4) | inferred |
| 160 | 0x44c464 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x119, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x119, 4) | inferred |
| 161 | 0x44c464 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x119, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x119, 4) | inferred |
| 162 | 0x44c464 | (unique, 0x10002052, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002052, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 163 | 0x44c464 | (unique, 0x1000205a, 8) = ptradd((unique, 0x10002052, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000205a, 8) | (unique, 0x10002052, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 164 | 0x44c464 | (unique, 0x10002062, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002062, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 165 | 0x44c464 | (unique, 0x1000206a, 8) = ptradd((unique, 0x10002062, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000206a, 8) | (unique, 0x10002062, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 166 | 0x44c464 | (unique, 0x10002072, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002072, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 167 | 0x44c464 | (unique, 0x1000207a, 8) = ptradd((unique, 0x10002072, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000207a, 8) | (unique, 0x10002072, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 168 | 0x44c464 | (unique, 0x10002082, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002082, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 169 | 0x44c464 | (unique, 0x1000208a, 8) = ptradd((unique, 0x10002082, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000208a, 8) | (unique, 0x10002082, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 170 | 0x44c464 | *((unique, 0x1000206a, 8)) = (const, 0x31, 1) |  | (const, 0x1b1, 4), (unique, 0x1000206a, 8), (const, 0x31, 1) | exact |
| 171 | 0x44c464 | *((unique, 0x1000207a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000207a, 8), (const, 0x0, 1) | exact |
| 172 | 0x44c464 | *((unique, 0x1000208a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000208a, 8), (const, 0x0, 1) | exact |
| 173 | 0x44c474 | *((unique, 0x10002092, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10002092, 8), (const, 0x1, 4) | exact |
| 174 | 0x44c474 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x121, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x121, 4) | inferred |
| 175 | 0x44c474 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x121, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x121, 4) | inferred |
| 176 | 0x44c474 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x121, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x121, 4) | inferred |
| 177 | 0x44c474 | (unique, 0x10002092, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10002092, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 178 | 0x44c474 | (unique, 0x1000209a, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000209a, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 179 | 0x44c474 | (unique, 0x100020da, 8) = (const, 0x10000000, 4)((const, 0x928d453c0044c474, 8)) | (unique, 0x100020da, 8) | (const, 0x10000000, 4), (const, 0x928d453c0044c474, 8) | inferred |
| 180 | 0x44c474 | (const, 0x10000004, 4)((unique, 0x1000209a, 8), (unique, 0x100020da, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000209a, 8), (unique, 0x100020d... | inferred |
| 181 | 0x44c484 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x1, 4) | exact |
| 182 | 0x44c488 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x2, 4) | exact |
| 183 | 0x44c48c | (register, 0x105, 1) = int_less((ram, 0x9be730, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be730, 4), (unique, 0x22f00, 4) | inferred |
| 184 | 0x44c49c | if ((register, 0x105, 1)) goto (ram, 0x44c4f8, 1) |  | (ram, 0x44c4f8, 1), (register, 0x105, 1) | inferred |
| 185 | 0x44c49c | (unique, 0x10005d3a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d3a, 4) | (unique, 0x22f00, 4) | inferred |
| 186 | 0x44c49c | (unique, 0x100067aa, 4) = copy((ram, 0x9be730, 4)) | (unique, 0x100067aa, 4) | (ram, 0x9be730, 4) | inferred |
| 187 | 0x44c49c | (unique, 0x10006aca, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006aca, 4) | (unique, 0x22f00, 4) | inferred |
| 188 | 0x44c49c | (unique, 0x100076b2, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x100076b2, 8) | (ram, 0x9be738, 8) | inferred |
| 189 | 0x44c4a4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 190 | 0x44c4b4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 191 | 0x44c4b4 | (register, 0x4048, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 192 | 0x44c4b8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 193 | 0x44c4b8 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 194 | 0x44c4bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x44c4bc | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x163, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x163, 4) | inferred |
| 196 | 0x44c4bc | (ram, 0x9be734, 4) = indirect((unique, 0x10006aca, 4), (const, 0x163, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006aca, 4), (const, 0x163, 4) | inferred |
| 197 | 0x44c4bc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x163, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x163, 4) | inferred |
| 198 | 0x44c4bc | (unique, 0x10005a2a, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10005a2a, 8) | (ram, 0x9be738, 8) | inferred |
| 199 | 0x44c4c8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 200 | 0x44c4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x44c4ec, 1) |  | (ram, 0x44c4ec, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x44c4c8 | (unique, 0x10005d3e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d3e, 4) | (unique, 0x22f00, 4) | inferred |
| 202 | 0x44c4c8 | (unique, 0x100067ae, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100067ae, 4) | (unique, 0x22f00, 4) | inferred |
| 203 | 0x44c4c8 | (unique, 0x100076ba, 8) = copy((register, 0x4000, 8)) | (unique, 0x100076ba, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x44c4d0 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 205 | 0x44c4d0 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 206 | 0x44c4dc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be738, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (reg... | inferred |
| 207 | 0x44c4dc | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x172, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x172, 4) | inferred |
| 208 | 0x44c4dc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x172, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x172, 4) | inferred |
| 209 | 0x44c4dc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x172, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x172, 4) | inferred |
| 210 | 0x44c4e4 | (ram, 0x32dd10, 8)((unique, 0x10005a2a, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10005a2a, 8) | inferred |
| 211 | 0x44c4e4 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x175, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x175, 4) | inferred |
| 212 | 0x44c4e4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x175, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x175, 4) | inferred |
| 213 | 0x44c4e4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x175, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x175, 4) | inferred |
| 214 | 0x44c4e8 | (unique, 0x10005d42, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d42, 4) | (ram, 0x9be734, 4) | inferred |
| 215 | 0x44c4e8 | (unique, 0x100067b2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100067b2, 4) | (unique, 0x22f00, 4) | inferred |
| 216 | 0x44c4e8 | (unique, 0x100076c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100076c2, 8) | (register, 0x4000, 8) | inferred |
| 217 | 0x44c4fc | (register, 0x40c8, 4) = phi((unique, 0x10005d3a, 4), (unique, 0x10005d3e, 4), (unique, 0x10005d42, 4)) | (register, 0x40c8, 4) | (unique, 0x10005d3a, 4), (unique, 0x10005d3e, 4), (unique, 0x10005d... | inferred |
| 218 | 0x44c4fc | (unique, 0x100067b6, 4) = phi((unique, 0x100067aa, 4), (unique, 0x100067ae, 4), (unique, 0x100067b2, 4)) | (unique, 0x100067b6, 4) | (unique, 0x100067aa, 4), (unique, 0x100067ae, 4), (unique, 0x100067... | inferred |
| 219 | 0x44c4fc | (ram, 0x9be734, 4) = phi((unique, 0x10006aca, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006aca, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 220 | 0x44c4fc | (unique, 0x100076ca, 8) = phi((unique, 0x100076b2, 8), (unique, 0x100076ba, 8), (unique, 0x100076c2, 8)) | (unique, 0x100076ca, 8) | (unique, 0x100076b2, 8), (unique, 0x100076ba, 8), (unique, 0x100076... | inferred |
| 221 | 0x44c4fc | (ram, 0x9be730, 4) = copy((unique, 0x100067b6, 4)) | (ram, 0x9be730, 4) | (unique, 0x100067b6, 4) | inferred |
| 222 | 0x44c4fc | (ram, 0x9be738, 8) = copy((unique, 0x100076ca, 8)) | (ram, 0x9be738, 8) | (unique, 0x100076ca, 8) | inferred |
| 223 | 0x44c504 | (unique, 0x83300, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x83300, 8) | (register, 0x40c8, 4) | inferred |
| 224 | 0x44c504 | (register, 0x4050, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 225 | 0x44c50c | *((unique, 0x100020ea, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x100020ea, 8), (const, 0x46, 1) | exact |
| 226 | 0x44c50c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x18a, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x18a, 4) | inferred |
| 227 | 0x44c50c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x18a, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x18a, 4) | inferred |
| 228 | 0x44c50c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x18a, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x18a, 4) | inferred |
| 229 | 0x44c50c | (unique, 0x100020e2, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100020e2, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 230 | 0x44c50c | (unique, 0x100020ea, 8) = ptradd((unique, 0x100020e2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100020ea, 8) | (unique, 0x100020e2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 231 | 0x44c50c | (unique, 0x100020f2, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100020f2, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 232 | 0x44c50c | (unique, 0x100020fa, 8) = ptradd((unique, 0x100020f2, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100020fa, 8) | (unique, 0x100020f2, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 233 | 0x44c50c | (unique, 0x10002102, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002102, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 234 | 0x44c50c | (unique, 0x1000210a, 8) = ptradd((unique, 0x10002102, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000210a, 8) | (unique, 0x10002102, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 235 | 0x44c50c | (unique, 0x10002112, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002112, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 236 | 0x44c50c | (unique, 0x1000211a, 8) = ptradd((unique, 0x10002112, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000211a, 8) | (unique, 0x10002112, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 237 | 0x44c50c | *((unique, 0x100020fa, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0x100020fa, 8), (const, 0x32, 1) | exact |
| 238 | 0x44c50c | *((unique, 0x1000210a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000210a, 8), (const, 0x0, 1) | exact |
| 239 | 0x44c50c | *((unique, 0x1000211a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000211a, 8), (const, 0x0, 1) | exact |
| 240 | 0x44c51c | *((unique, 0x10002122, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10002122, 8), (const, 0x2, 4) | exact |
| 241 | 0x44c51c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x192, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x192, 4) | inferred |
| 242 | 0x44c51c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x192, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x192, 4) | inferred |
| 243 | 0x44c51c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x192, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x192, 4) | inferred |
| 244 | 0x44c51c | (unique, 0x10002122, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10002122, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 245 | 0x44c51c | (unique, 0x1000212a, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000212a, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 246 | 0x44c51c | (unique, 0x1000216a, 8) = (const, 0x10000000, 4)((const, 0x928d453c0044c51c, 8)) | (unique, 0x1000216a, 8) | (const, 0x10000000, 4), (const, 0x928d453c0044c51c, 8) | inferred |
| 247 | 0x44c51c | (const, 0x10000004, 4)((unique, 0x1000212a, 8), (unique, 0x1000216a, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000212a, 8), (unique, 0x1000216... | inferred |
| 248 | 0x44c52c | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x1, 4) | exact |
| 249 | 0x44c530 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x2, 4) | exact |
| 250 | 0x44c534 | (register, 0x105, 1) = int_less((ram, 0x9be730, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be730, 4), (unique, 0x22f00, 4) | inferred |
| 251 | 0x44c544 | if ((register, 0x105, 1)) goto (ram, 0x44c5a0, 1) |  | (ram, 0x44c5a0, 1), (register, 0x105, 1) | inferred |
| 252 | 0x44c544 | (unique, 0x10005d46, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d46, 4) | (unique, 0x22f00, 4) | inferred |
| 253 | 0x44c544 | (unique, 0x1000679a, 4) = copy((ram, 0x9be730, 4)) | (unique, 0x1000679a, 4) | (ram, 0x9be730, 4) | inferred |
| 254 | 0x44c544 | (unique, 0x10006ac6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006ac6, 4) | (unique, 0x22f00, 4) | inferred |
| 255 | 0x44c544 | (unique, 0x10007692, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10007692, 8) | (ram, 0x9be738, 8) | inferred |
| 256 | 0x44c54c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 257 | 0x44c55c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 258 | 0x44c55c | (register, 0x4048, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 259 | 0x44c560 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 260 | 0x44c560 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 261 | 0x44c564 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x44c564 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x1d4, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x1d4, 4) | inferred |
| 263 | 0x44c564 | (ram, 0x9be734, 4) = indirect((unique, 0x10006ac6, 4), (const, 0x1d4, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006ac6, 4), (const, 0x1d4, 4) | inferred |
| 264 | 0x44c564 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1d4, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1d4, 4) | inferred |
| 265 | 0x44c564 | (unique, 0x10005a32, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10005a32, 8) | (ram, 0x9be738, 8) | inferred |
| 266 | 0x44c570 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 267 | 0x44c570 | if ((unique, 0x31600, 1)) goto (ram, 0x44c594, 1) |  | (ram, 0x44c594, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x44c570 | (unique, 0x10005d4a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d4a, 4) | (unique, 0x22f00, 4) | inferred |
| 269 | 0x44c570 | (unique, 0x1000679e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000679e, 4) | (unique, 0x22f00, 4) | inferred |
| 270 | 0x44c570 | (unique, 0x1000769a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000769a, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x44c578 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 272 | 0x44c578 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 273 | 0x44c584 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be738, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (reg... | inferred |
| 274 | 0x44c584 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x1e3, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x1e3, 4) | inferred |
| 275 | 0x44c584 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1e3, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1e3, 4) | inferred |
| 276 | 0x44c584 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1e3, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1e3, 4) | inferred |
| 277 | 0x44c58c | (ram, 0x32dd10, 8)((unique, 0x10005a32, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10005a32, 8) | inferred |
| 278 | 0x44c58c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x1e6, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x1e6, 4) | inferred |
| 279 | 0x44c58c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1e6, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1e6, 4) | inferred |
| 280 | 0x44c58c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1e6, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1e6, 4) | inferred |
| 281 | 0x44c590 | (unique, 0x10005d4e, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d4e, 4) | (ram, 0x9be734, 4) | inferred |
| 282 | 0x44c590 | (unique, 0x100067a2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100067a2, 4) | (unique, 0x22f00, 4) | inferred |
| 283 | 0x44c590 | (unique, 0x100076a2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100076a2, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x44c5a4 | (register, 0x40c8, 4) = phi((unique, 0x10005d46, 4), (unique, 0x10005d4a, 4), (unique, 0x10005d4e, 4)) | (register, 0x40c8, 4) | (unique, 0x10005d46, 4), (unique, 0x10005d4a, 4), (unique, 0x10005d... | inferred |
| 285 | 0x44c5a4 | (unique, 0x100067a6, 4) = phi((unique, 0x1000679a, 4), (unique, 0x1000679e, 4), (unique, 0x100067a2, 4)) | (unique, 0x100067a6, 4) | (unique, 0x1000679a, 4), (unique, 0x1000679e, 4), (unique, 0x100067... | inferred |
| 286 | 0x44c5a4 | (ram, 0x9be734, 4) = phi((unique, 0x10006ac6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006ac6, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 287 | 0x44c5a4 | (unique, 0x100076aa, 8) = phi((unique, 0x10007692, 8), (unique, 0x1000769a, 8), (unique, 0x100076a2, 8)) | (unique, 0x100076aa, 8) | (unique, 0x10007692, 8), (unique, 0x1000769a, 8), (unique, 0x100076... | inferred |
| 288 | 0x44c5a4 | (ram, 0x9be730, 4) = copy((unique, 0x100067a6, 4)) | (ram, 0x9be730, 4) | (unique, 0x100067a6, 4) | inferred |
| 289 | 0x44c5a4 | (ram, 0x9be738, 8) = copy((unique, 0x100076aa, 8)) | (ram, 0x9be738, 8) | (unique, 0x100076aa, 8) | inferred |
| 290 | 0x44c5ac | (unique, 0x83300, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x83300, 8) | (register, 0x40c8, 4) | inferred |
| 291 | 0x44c5ac | (register, 0x4050, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 292 | 0x44c5b4 | *((unique, 0x1000217a, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x1000217a, 8), (const, 0x46, 1) | exact |
| 293 | 0x44c5b4 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x1fb, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x1fb, 4) | inferred |
| 294 | 0x44c5b4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1fb, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1fb, 4) | inferred |
| 295 | 0x44c5b4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1fb, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1fb, 4) | inferred |
| 296 | 0x44c5b4 | (unique, 0x10002172, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002172, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 297 | 0x44c5b4 | (unique, 0x1000217a, 8) = ptradd((unique, 0x10002172, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000217a, 8) | (unique, 0x10002172, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 298 | 0x44c5b4 | (unique, 0x10002182, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002182, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 299 | 0x44c5b4 | (unique, 0x1000218a, 8) = ptradd((unique, 0x10002182, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000218a, 8) | (unique, 0x10002182, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 300 | 0x44c5b4 | (unique, 0x10002192, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002192, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 301 | 0x44c5b4 | (unique, 0x1000219a, 8) = ptradd((unique, 0x10002192, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000219a, 8) | (unique, 0x10002192, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 302 | 0x44c5b4 | (unique, 0x100021a2, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100021a2, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 303 | 0x44c5b4 | (unique, 0x100021aa, 8) = ptradd((unique, 0x100021a2, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100021aa, 8) | (unique, 0x100021a2, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 304 | 0x44c5b4 | *((unique, 0x1000218a, 8)) = (const, 0x33, 1) |  | (const, 0x1b1, 4), (unique, 0x1000218a, 8), (const, 0x33, 1) | exact |
| 305 | 0x44c5b4 | *((unique, 0x1000219a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000219a, 8), (const, 0x0, 1) | exact |
| 306 | 0x44c5b4 | *((unique, 0x100021aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100021aa, 8), (const, 0x0, 1) | exact |
| 307 | 0x44c5c4 | *((unique, 0x100021b2, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100021b2, 8), (const, 0x3, 4) | exact |
| 308 | 0x44c5c4 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x203, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x203, 4) | inferred |
| 309 | 0x44c5c4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x203, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x203, 4) | inferred |
| 310 | 0x44c5c4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x203, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x203, 4) | inferred |
| 311 | 0x44c5c4 | (unique, 0x100021b2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100021b2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 312 | 0x44c5c4 | (unique, 0x100021ba, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100021ba, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 313 | 0x44c5c4 | (unique, 0x100021fa, 8) = (const, 0x10000000, 4)((const, 0x928d453c0044c5c4, 8)) | (unique, 0x100021fa, 8) | (const, 0x10000000, 4), (const, 0x928d453c0044c5c4, 8) | inferred |
| 314 | 0x44c5c4 | (const, 0x10000004, 4)((unique, 0x100021ba, 8), (unique, 0x100021fa, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x100021ba, 8), (unique, 0x100021f... | inferred |
| 315 | 0x44c5d4 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x1, 4) | exact |
| 316 | 0x44c5d8 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x2, 4) | exact |
| 317 | 0x44c5dc | (register, 0x105, 1) = int_less((ram, 0x9be730, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be730, 4), (unique, 0x22f00, 4) | inferred |
| 318 | 0x44c5ec | if ((register, 0x105, 1)) goto (ram, 0x44c648, 1) |  | (ram, 0x44c648, 1), (register, 0x105, 1) | inferred |
| 319 | 0x44c5ec | (unique, 0x10005d52, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d52, 4) | (unique, 0x22f00, 4) | inferred |
| 320 | 0x44c5ec | (unique, 0x1000678a, 4) = copy((ram, 0x9be730, 4)) | (unique, 0x1000678a, 4) | (ram, 0x9be730, 4) | inferred |
| 321 | 0x44c5ec | (unique, 0x10006ac2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006ac2, 4) | (unique, 0x22f00, 4) | inferred |
| 322 | 0x44c5ec | (unique, 0x10007672, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10007672, 8) | (ram, 0x9be738, 8) | inferred |
| 323 | 0x44c5f4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 324 | 0x44c604 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 325 | 0x44c604 | (register, 0x4048, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 326 | 0x44c608 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 327 | 0x44c608 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 328 | 0x44c60c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x44c60c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x245, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x245, 4) | inferred |
| 330 | 0x44c60c | (ram, 0x9be734, 4) = indirect((unique, 0x10006ac2, 4), (const, 0x245, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006ac2, 4), (const, 0x245, 4) | inferred |
| 331 | 0x44c60c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x245, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x245, 4) | inferred |
| 332 | 0x44c60c | (unique, 0x10005a3a, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10005a3a, 8) | (ram, 0x9be738, 8) | inferred |
| 333 | 0x44c618 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 334 | 0x44c618 | if ((unique, 0x31600, 1)) goto (ram, 0x44c63c, 1) |  | (ram, 0x44c63c, 1), (unique, 0x31600, 1) | inferred |
| 335 | 0x44c618 | (unique, 0x10005d56, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d56, 4) | (unique, 0x22f00, 4) | inferred |
| 336 | 0x44c618 | (unique, 0x1000678e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000678e, 4) | (unique, 0x22f00, 4) | inferred |
| 337 | 0x44c618 | (unique, 0x1000767a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000767a, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x44c620 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 339 | 0x44c620 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 340 | 0x44c62c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be738, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (reg... | inferred |
| 341 | 0x44c62c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x254, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x254, 4) | inferred |
| 342 | 0x44c62c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x254, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x254, 4) | inferred |
| 343 | 0x44c62c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x254, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x254, 4) | inferred |
| 344 | 0x44c634 | (ram, 0x32dd10, 8)((unique, 0x10005a3a, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10005a3a, 8) | inferred |
| 345 | 0x44c634 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x257, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x257, 4) | inferred |
| 346 | 0x44c634 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x257, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x257, 4) | inferred |
| 347 | 0x44c634 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x257, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x257, 4) | inferred |
| 348 | 0x44c638 | (unique, 0x10005d5a, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d5a, 4) | (ram, 0x9be734, 4) | inferred |
| 349 | 0x44c638 | (unique, 0x10006792, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006792, 4) | (unique, 0x22f00, 4) | inferred |
| 350 | 0x44c638 | (unique, 0x10007682, 8) = copy((register, 0x4000, 8)) | (unique, 0x10007682, 8) | (register, 0x4000, 8) | inferred |
| 351 | 0x44c64c | (register, 0x40c8, 4) = phi((unique, 0x10005d52, 4), (unique, 0x10005d56, 4), (unique, 0x10005d5a, 4)) | (register, 0x40c8, 4) | (unique, 0x10005d52, 4), (unique, 0x10005d56, 4), (unique, 0x10005d... | inferred |
| 352 | 0x44c64c | (unique, 0x10006796, 4) = phi((unique, 0x1000678a, 4), (unique, 0x1000678e, 4), (unique, 0x10006792, 4)) | (unique, 0x10006796, 4) | (unique, 0x1000678a, 4), (unique, 0x1000678e, 4), (unique, 0x100067... | inferred |
| 353 | 0x44c64c | (ram, 0x9be734, 4) = phi((unique, 0x10006ac2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006ac2, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 354 | 0x44c64c | (unique, 0x1000768a, 8) = phi((unique, 0x10007672, 8), (unique, 0x1000767a, 8), (unique, 0x10007682, 8)) | (unique, 0x1000768a, 8) | (unique, 0x10007672, 8), (unique, 0x1000767a, 8), (unique, 0x100076... | inferred |
| 355 | 0x44c64c | (ram, 0x9be730, 4) = copy((unique, 0x10006796, 4)) | (ram, 0x9be730, 4) | (unique, 0x10006796, 4) | inferred |
| 356 | 0x44c64c | (ram, 0x9be738, 8) = copy((unique, 0x1000768a, 8)) | (ram, 0x9be738, 8) | (unique, 0x1000768a, 8) | inferred |
| 357 | 0x44c654 | (unique, 0x83300, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x83300, 8) | (register, 0x40c8, 4) | inferred |
| 358 | 0x44c654 | (register, 0x4050, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 359 | 0x44c65c | *((unique, 0x1000220a, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x1000220a, 8), (const, 0x46, 1) | exact |
| 360 | 0x44c65c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x26c, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x26c, 4) | inferred |
| 361 | 0x44c65c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x26c, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x26c, 4) | inferred |
| 362 | 0x44c65c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x26c, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x26c, 4) | inferred |
| 363 | 0x44c65c | (unique, 0x10002202, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002202, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 364 | 0x44c65c | (unique, 0x1000220a, 8) = ptradd((unique, 0x10002202, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000220a, 8) | (unique, 0x10002202, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 365 | 0x44c65c | (unique, 0x10002212, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002212, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 366 | 0x44c65c | (unique, 0x1000221a, 8) = ptradd((unique, 0x10002212, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000221a, 8) | (unique, 0x10002212, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 367 | 0x44c65c | (unique, 0x10002222, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002222, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 368 | 0x44c65c | (unique, 0x1000222a, 8) = ptradd((unique, 0x10002222, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000222a, 8) | (unique, 0x10002222, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 369 | 0x44c65c | (unique, 0x10002232, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002232, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 370 | 0x44c65c | (unique, 0x1000223a, 8) = ptradd((unique, 0x10002232, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000223a, 8) | (unique, 0x10002232, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 371 | 0x44c65c | *((unique, 0x1000221a, 8)) = (const, 0x34, 1) |  | (const, 0x1b1, 4), (unique, 0x1000221a, 8), (const, 0x34, 1) | exact |
| 372 | 0x44c65c | *((unique, 0x1000222a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000222a, 8), (const, 0x0, 1) | exact |
| 373 | 0x44c65c | *((unique, 0x1000223a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000223a, 8), (const, 0x0, 1) | exact |
| 374 | 0x44c66c | *((unique, 0x10002242, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10002242, 8), (const, 0x4, 4) | exact |
| 375 | 0x44c66c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x274, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x274, 4) | inferred |
| 376 | 0x44c66c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x274, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x274, 4) | inferred |
| 377 | 0x44c66c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x274, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x274, 4) | inferred |
| 378 | 0x44c66c | (unique, 0x10002242, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10002242, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 379 | 0x44c66c | (unique, 0x1000224a, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000224a, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 380 | 0x44c66c | (unique, 0x1000228a, 8) = (const, 0x10000000, 4)((const, 0x928d453c0044c66c, 8)) | (unique, 0x1000228a, 8) | (const, 0x10000000, 4), (const, 0x928d453c0044c66c, 8) | inferred |
| 381 | 0x44c66c | (const, 0x10000004, 4)((unique, 0x1000224a, 8), (unique, 0x1000228a, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000224a, 8), (unique, 0x1000228... | inferred |
| 382 | 0x44c67c | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x1, 4) | exact |
| 383 | 0x44c680 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x2, 4) | exact |
| 384 | 0x44c684 | (register, 0x105, 1) = int_less((ram, 0x9be730, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be730, 4), (unique, 0x22f00, 4) | inferred |
| 385 | 0x44c694 | if ((register, 0x105, 1)) goto (ram, 0x44c6f0, 1) |  | (ram, 0x44c6f0, 1), (register, 0x105, 1) | inferred |
| 386 | 0x44c694 | (unique, 0x10005d5e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d5e, 4) | (unique, 0x22f00, 4) | inferred |
| 387 | 0x44c694 | (unique, 0x1000677a, 4) = copy((ram, 0x9be730, 4)) | (unique, 0x1000677a, 4) | (ram, 0x9be730, 4) | inferred |
| 388 | 0x44c694 | (unique, 0x10006abe, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006abe, 4) | (unique, 0x22f00, 4) | inferred |
| 389 | 0x44c694 | (unique, 0x10007652, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10007652, 8) | (ram, 0x9be738, 8) | inferred |
| 390 | 0x44c69c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 391 | 0x44c6ac | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 392 | 0x44c6ac | (register, 0x4048, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 393 | 0x44c6b0 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 394 | 0x44c6b0 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 395 | 0x44c6b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 396 | 0x44c6b4 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2b6, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2b6, 4) | inferred |
| 397 | 0x44c6b4 | (ram, 0x9be734, 4) = indirect((unique, 0x10006abe, 4), (const, 0x2b6, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006abe, 4), (const, 0x2b6, 4) | inferred |
| 398 | 0x44c6b4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2b6, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2b6, 4) | inferred |
| 399 | 0x44c6b4 | (unique, 0x10005a42, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10005a42, 8) | (ram, 0x9be738, 8) | inferred |
| 400 | 0x44c6c0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 401 | 0x44c6c0 | if ((unique, 0x31600, 1)) goto (ram, 0x44c6e4, 1) |  | (ram, 0x44c6e4, 1), (unique, 0x31600, 1) | inferred |
| 402 | 0x44c6c0 | (unique, 0x10005d62, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d62, 4) | (unique, 0x22f00, 4) | inferred |
| 403 | 0x44c6c0 | (unique, 0x1000677e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000677e, 4) | (unique, 0x22f00, 4) | inferred |
| 404 | 0x44c6c0 | (unique, 0x1000765a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000765a, 8) | (register, 0x4000, 8) | inferred |
| 405 | 0x44c6c8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 406 | 0x44c6c8 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 407 | 0x44c6d4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be738, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (reg... | inferred |
| 408 | 0x44c6d4 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2c5, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2c5, 4) | inferred |
| 409 | 0x44c6d4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2c5, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2c5, 4) | inferred |
| 410 | 0x44c6d4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2c5, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2c5, 4) | inferred |
| 411 | 0x44c6dc | (ram, 0x32dd10, 8)((unique, 0x10005a42, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10005a42, 8) | inferred |
| 412 | 0x44c6dc | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2c8, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2c8, 4) | inferred |
| 413 | 0x44c6dc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2c8, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2c8, 4) | inferred |
| 414 | 0x44c6dc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2c8, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2c8, 4) | inferred |
| 415 | 0x44c6e0 | (unique, 0x10005d66, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d66, 4) | (ram, 0x9be734, 4) | inferred |
| 416 | 0x44c6e0 | (unique, 0x10006782, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006782, 4) | (unique, 0x22f00, 4) | inferred |
| 417 | 0x44c6e0 | (unique, 0x10007662, 8) = copy((register, 0x4000, 8)) | (unique, 0x10007662, 8) | (register, 0x4000, 8) | inferred |
| 418 | 0x44c6f4 | (register, 0x40c8, 4) = phi((unique, 0x10005d5e, 4), (unique, 0x10005d62, 4), (unique, 0x10005d66, 4)) | (register, 0x40c8, 4) | (unique, 0x10005d5e, 4), (unique, 0x10005d62, 4), (unique, 0x10005d... | inferred |
| 419 | 0x44c6f4 | (unique, 0x10006786, 4) = phi((unique, 0x1000677a, 4), (unique, 0x1000677e, 4), (unique, 0x10006782, 4)) | (unique, 0x10006786, 4) | (unique, 0x1000677a, 4), (unique, 0x1000677e, 4), (unique, 0x100067... | inferred |
| 420 | 0x44c6f4 | (ram, 0x9be734, 4) = phi((unique, 0x10006abe, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006abe, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 421 | 0x44c6f4 | (unique, 0x1000766a, 8) = phi((unique, 0x10007652, 8), (unique, 0x1000765a, 8), (unique, 0x10007662, 8)) | (unique, 0x1000766a, 8) | (unique, 0x10007652, 8), (unique, 0x1000765a, 8), (unique, 0x100076... | inferred |
| 422 | 0x44c6f4 | (ram, 0x9be730, 4) = copy((unique, 0x10006786, 4)) | (ram, 0x9be730, 4) | (unique, 0x10006786, 4) | inferred |
| 423 | 0x44c6f4 | (ram, 0x9be738, 8) = copy((unique, 0x1000766a, 8)) | (ram, 0x9be738, 8) | (unique, 0x1000766a, 8) | inferred |
| 424 | 0x44c6fc | (unique, 0x83300, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x83300, 8) | (register, 0x40c8, 4) | inferred |
| 425 | 0x44c6fc | (register, 0x4050, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 426 | 0x44c704 | *((unique, 0x1000229a, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x1000229a, 8), (const, 0x46, 1) | exact |
| 427 | 0x44c704 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2dd, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2dd, 4) | inferred |
| 428 | 0x44c704 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2dd, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2dd, 4) | inferred |
| 429 | 0x44c704 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2dd, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2dd, 4) | inferred |
| 430 | 0x44c704 | (unique, 0x10002292, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002292, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 431 | 0x44c704 | (unique, 0x1000229a, 8) = ptradd((unique, 0x10002292, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000229a, 8) | (unique, 0x10002292, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 432 | 0x44c704 | (unique, 0x100022a2, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100022a2, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 433 | 0x44c704 | (unique, 0x100022aa, 8) = ptradd((unique, 0x100022a2, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100022aa, 8) | (unique, 0x100022a2, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 434 | 0x44c704 | (unique, 0x100022b2, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100022b2, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 435 | 0x44c704 | (unique, 0x100022ba, 8) = ptradd((unique, 0x100022b2, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100022ba, 8) | (unique, 0x100022b2, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 436 | 0x44c704 | (unique, 0x100022c2, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100022c2, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 437 | 0x44c704 | (unique, 0x100022ca, 8) = ptradd((unique, 0x100022c2, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100022ca, 8) | (unique, 0x100022c2, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 438 | 0x44c704 | *((unique, 0x100022aa, 8)) = (const, 0x35, 1) |  | (const, 0x1b1, 4), (unique, 0x100022aa, 8), (const, 0x35, 1) | exact |
| 439 | 0x44c704 | *((unique, 0x100022ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100022ba, 8), (const, 0x0, 1) | exact |
| 440 | 0x44c704 | *((unique, 0x100022ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100022ca, 8), (const, 0x0, 1) | exact |
| 441 | 0x44c714 | *((unique, 0x100022d2, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100022d2, 8), (const, 0x5, 4) | exact |
| 442 | 0x44c714 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x2e5, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x2e5, 4) | inferred |
| 443 | 0x44c714 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x2e5, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x2e5, 4) | inferred |
| 444 | 0x44c714 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x2e5, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x2e5, 4) | inferred |
| 445 | 0x44c714 | (unique, 0x100022d2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100022d2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 446 | 0x44c714 | (unique, 0x100022da, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100022da, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 447 | 0x44c714 | (unique, 0x1000231a, 8) = (const, 0x10000000, 4)((const, 0x928d453c0044c714, 8)) | (unique, 0x1000231a, 8) | (const, 0x10000000, 4), (const, 0x928d453c0044c714, 8) | inferred |
| 448 | 0x44c714 | (const, 0x10000004, 4)((unique, 0x100022da, 8), (unique, 0x1000231a, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (unique, 0x100022da, 8), (unique, 0x1000231... | inferred |
| 449 | 0x44c724 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x1, 4) | exact |
| 450 | 0x44c728 | (unique, 0x22f00, 4) = (ram, 0x9be734, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9be734, 4), (const, 0x2, 4) | exact |
| 451 | 0x44c72c | (register, 0x105, 1) = int_less((ram, 0x9be730, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be730, 4), (unique, 0x22f00, 4) | inferred |
| 452 | 0x44c73c | if ((register, 0x105, 1)) goto (ram, 0x44c798, 1) |  | (ram, 0x44c798, 1), (register, 0x105, 1) | inferred |
| 453 | 0x44c73c | (unique, 0x10005d6a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d6a, 4) | (unique, 0x22f00, 4) | inferred |
| 454 | 0x44c73c | (unique, 0x1000676a, 4) = copy((ram, 0x9be730, 4)) | (unique, 0x1000676a, 4) | (ram, 0x9be730, 4) | inferred |
| 455 | 0x44c73c | (unique, 0x10006aba, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006aba, 4) | (unique, 0x22f00, 4) | inferred |
| 456 | 0x44c73c | (unique, 0x10007632, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10007632, 8) | (ram, 0x9be738, 8) | inferred |
| 457 | 0x44c744 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 458 | 0x44c754 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 459 | 0x44c754 | (register, 0x4048, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 460 | 0x44c758 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 461 | 0x44c758 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 462 | 0x44c75c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x44c75c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x327, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x327, 4) | inferred |
| 464 | 0x44c75c | (ram, 0x9be734, 4) = indirect((unique, 0x10006aba, 4), (const, 0x327, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006aba, 4), (const, 0x327, 4) | inferred |
| 465 | 0x44c75c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x327, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x327, 4) | inferred |
| 466 | 0x44c75c | (unique, 0x10005a4a, 8) = copy((ram, 0x9be738, 8)) | (unique, 0x10005a4a, 8) | (ram, 0x9be738, 8) | inferred |
| 467 | 0x44c768 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be738, 8), (const, 0x0, 8) | inferred |
| 468 | 0x44c768 | if ((unique, 0x31600, 1)) goto (ram, 0x44c78c, 1) |  | (ram, 0x44c78c, 1), (unique, 0x31600, 1) | inferred |
| 469 | 0x44c768 | (unique, 0x10005d6e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10005d6e, 4) | (unique, 0x22f00, 4) | inferred |
| 470 | 0x44c768 | (unique, 0x1000676e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000676e, 4) | (unique, 0x22f00, 4) | inferred |
| 471 | 0x44c768 | (unique, 0x1000763a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000763a, 8) | (register, 0x4000, 8) | inferred |
| 472 | 0x44c770 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 473 | 0x44c770 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 474 | 0x44c77c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be738, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be738, 8), (reg... | inferred |
| 475 | 0x44c77c | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x336, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x336, 4) | inferred |
| 476 | 0x44c77c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x336, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x336, 4) | inferred |
| 477 | 0x44c77c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x336, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x336, 4) | inferred |
| 478 | 0x44c784 | (ram, 0x32dd10, 8)((unique, 0x10005a4a, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10005a4a, 8) | inferred |
| 479 | 0x44c784 | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x339, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x339, 4) | inferred |
| 480 | 0x44c784 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x339, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x339, 4) | inferred |
| 481 | 0x44c784 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x339, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x339, 4) | inferred |
| 482 | 0x44c788 | (unique, 0x10005d72, 4) = copy((ram, 0x9be734, 4)) | (unique, 0x10005d72, 4) | (ram, 0x9be734, 4) | inferred |
| 483 | 0x44c788 | (unique, 0x10006772, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10006772, 4) | (unique, 0x22f00, 4) | inferred |
| 484 | 0x44c788 | (unique, 0x10007642, 8) = copy((register, 0x4000, 8)) | (unique, 0x10007642, 8) | (register, 0x4000, 8) | inferred |
| 485 | 0x44c79c | (register, 0x40c8, 4) = phi((unique, 0x10005d6a, 4), (unique, 0x10005d6e, 4), (unique, 0x10005d72, 4)) | (register, 0x40c8, 4) | (unique, 0x10005d6a, 4), (unique, 0x10005d6e, 4), (unique, 0x10005d... | inferred |
| 486 | 0x44c79c | (unique, 0x10006776, 4) = phi((unique, 0x1000676a, 4), (unique, 0x1000676e, 4), (unique, 0x10006772, 4)) | (unique, 0x10006776, 4) | (unique, 0x1000676a, 4), (unique, 0x1000676e, 4), (unique, 0x100067... | inferred |
| 487 | 0x44c79c | (ram, 0x9be734, 4) = phi((unique, 0x10006aba, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x10006aba, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 488 | 0x44c79c | (unique, 0x1000764a, 8) = phi((unique, 0x10007632, 8), (unique, 0x1000763a, 8), (unique, 0x10007642, 8)) | (unique, 0x1000764a, 8) | (unique, 0x10007632, 8), (unique, 0x1000763a, 8), (unique, 0x100076... | inferred |
| 489 | 0x44c79c | (ram, 0x9be730, 4) = copy((unique, 0x10006776, 4)) | (ram, 0x9be730, 4) | (unique, 0x10006776, 4) | inferred |
| 490 | 0x44c79c | (ram, 0x9be738, 8) = copy((unique, 0x1000764a, 8)) | (ram, 0x9be738, 8) | (unique, 0x1000764a, 8) | inferred |
| 491 | 0x44c7a4 | (unique, 0x83300, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x83300, 8) | (register, 0x40c8, 4) | inferred |
| 492 | 0x44c7a4 | (register, 0x4050, 8) = ptradd((ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (ram, 0x9be738, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 493 | 0x44c7ac | *((unique, 0x1000232a, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (unique, 0x1000232a, 8), (const, 0x46, 1) | exact |
| 494 | 0x44c7ac | (ram, 0x9be730, 4) = indirect((ram, 0x9be730, 4), (const, 0x34e, 4)) | (ram, 0x9be730, 4) | (ram, 0x9be730, 4), (const, 0x34e, 4) | inferred |
| 495 | 0x44c7ac | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x34e, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x34e, 4) | inferred |
| 496 | 0x44c7ac | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x34e, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x34e, 4) | inferred |
| 497 | 0x44c7ac | (unique, 0x10002322, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002322, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 498 | 0x44c7ac | (unique, 0x1000232a, 8) = ptradd((unique, 0x10002322, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000232a, 8) | (unique, 0x10002322, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 499 | 0x44c7ac | (unique, 0x10002332, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10002332, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1[12] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 304 | **Edges:** 501

```mermaid
flowchart TD
    BB0["Block 0\n0x44c2c0\n0x44c31c"]
    BB1["Block 1\n0x44c320\n0x44c338"]
    BB2["Block 2\n0x44c33c\n0x44c368"]
    BB3["Block 3\n0x44c378\n0x44c388"]
    BB4["Block 4\n0x44c39c\n0x44c39c"]
    BB5["Block 5\n0x44c38c\n0x44c398"]
    BB6["Block 6\n0x44c3a0\n0x44c3a8"]
    BB7["Block 7\n0x44c36c\n0x44c374"]
    BB8["Block 8\n0x44c3ac\n0x44c3f4"]
    BB9["Block 9\n0x44c3f8\n0x44c420"]
    BB10["Block 10\n0x44c424\n0x44c440"]
    BB11["Block 11\n0x44c454\n0x44c49c"]
    BB12["Block 12\n0x44c4a0\n0x44c4c8"]
    BB13["Block 13\n0x44c4cc\n0x44c4e8"]
    BB14["Block 14\n0x44c4fc\n0x44c544"]
    BB15["Block 15\n0x44c548\n0x44c570"]
    BB16["Block 16\n0x44c574\n0x44c590"]
    BB17["Block 17\n0x44c5a4\n0x44c5ec"]
    BB18["Block 18\n0x44c5f0\n0x44c618"]
    BB19["Block 19\n0x44c61c\n0x44c638"]
    BB20["Block 20\n0x44c64c\n0x44c694"]
    BB21["Block 21\n0x44c698\n0x44c6c0"]
    BB22["Block 22\n0x44c6c4\n0x44c6e0"]
    BB23["Block 23\n0x44c6f4\n0x44c73c"]
    BB24["Block 24\n0x44c740\n0x44c768"]
    BB25["Block 25\n0x44c76c\n0x44c788"]
    BB26["Block 26\n0x44c79c\n0x44c7e4"]
    BB27["Block 27\n0x44c7e8\n0x44c810"]
    BB28["Block 28\n0x44c814\n0x44c830"]
    BB29["Block 29\n0x44c844\n0x44c88c"]
    BB30["Block 30\n0x44c890\n0x44c8b8"]
    BB31["Block 31\n0x44c8bc\n0x44c8d8"]
    BB32["Block 32\n0x44c8ec\n0x44c934"]
    BB33["Block 33\n0x44c938\n0x44c960"]
    BB34["Block 34\n0x44c964\n0x44c980"]
    BB35["Block 35\n0x44c994\n0x44c9dc"]
    BB36["Block 36\n0x44c9e0\n0x44ca08"]
    BB37["Block 37\n0x44ca0c\n0x44ca28"]
    BB38["Block 38\n0x44ca3c\n0x44ca84"]
    BB39["Block 39\n0x44ca88\n0x44cab0"]
    BB40["Block 40\n0x44cab4\n0x44cad0"]
    BB41["Block 41\n0x44cae4\n0x44cb28"]
    BB42["Block 42\n0x44cb2c\n0x44cb54"]
    BB43["Block 43\n0x44cb58\n0x44cb74"]
    BB44["Block 44\n0x44cb88\n0x44cbd0"]
    BB45["Block 45\n0x44cbd4\n0x44cbfc"]
    BB46["Block 46\n0x44cc00\n0x44cc1c"]
    BB47["Block 47\n0x44cc30\n0x44cc74"]
    BB48["Block 48\n0x44cc78\n0x44cca0"]
    BB49["Block 49\n0x44cca4\n0x44ccc0"]
    BB50["Block 50\n0x44ccd4\n0x44cd18"]
    BB51["Block 51\n0x44cd1c\n0x44cd44"]
    BB52["Block 52\n0x44cd48\n0x44cd64"]
    BB53["Block 53\n0x44cd78\n0x44cdbc"]
    BB54["Block 54\n0x44cdc0\n0x44cde8"]
    BB55["Block 55\n0x44cdec\n0x44ce08"]
    BB56["Block 56\n0x44ce1c\n0x44ce60"]
    BB57["Block 57\n0x44ce64\n0x44ce8c"]
    BB58["Block 58\n0x44ce90\n0x44ceac"]
    BB59["Block 59\n0x44cec0\n0x44cf04"]
    BB60["Block 60\n0x44cf08\n0x44cf30"]
    BB61["Block 61\n0x44cf34\n0x44cf50"]
    BB62["Block 62\n0x44cf64\n0x44cfa8"]
    BB63["Block 63\n0x44cfac\n0x44cfd4"]
    BB64["Block 64\n0x44cfd8\n0x44cff4"]
    BB65["Block 65\n0x44d008\n0x44d04c"]
    BB66["Block 66\n0x44d050\n0x44d078"]
    BB67["Block 67\n0x44d07c\n0x44d098"]
    BB68["Block 68\n0x44d0ac\n0x44d0f0"]
    BB69["Block 69\n0x44d0f4\n0x44d11c"]
    BB70["Block 70\n0x44d120\n0x44d13c"]
    BB71["Block 71\n0x44d150\n0x44d194"]
    BB72["Block 72\n0x44d198\n0x44d1c0"]
    BB73["Block 73\n0x44d1c4\n0x44d1e0"]
    BB74["Block 74\n0x44d1f4\n0x44d238"]
    BB75["Block 75\n0x44d23c\n0x44d264"]
    BB76["Block 76\n0x44d268\n0x44d284"]
    BB77["Block 77\n0x44d298\n0x44d2e0"]
    BB78["Block 78\n0x44d2e4\n0x44d30c"]
    BB79["Block 79\n0x44d310\n0x44d32c"]
    BB80["Block 80\n0x44d340\n0x44d388"]
    BB81["Block 81\n0x44d38c\n0x44d3b4"]
    BB82["Block 82\n0x44d3b8\n0x44d3d4"]
    BB83["Block 83\n0x44d3e8\n0x44d430"]
    BB84["Block 84\n0x44d434\n0x44d45c"]
    BB85["Block 85\n0x44d460\n0x44d47c"]
    BB86["Block 86\n0x44d490\n0x44d4d8"]
    BB87["Block 87\n0x44d4dc\n0x44d504"]
    BB88["Block 88\n0x44d508\n0x44d524"]
    BB89["Block 89\n0x44d538\n0x44d57c"]
    BB90["Block 90\n0x44d580\n0x44d5a8"]
    BB91["Block 91\n0x44d5ac\n0x44d5c8"]
    BB92["Block 92\n0x44d5dc\n0x44d620"]
    BB93["Block 93\n0x44d624\n0x44d64c"]
    BB94["Block 94\n0x44d650\n0x44d66c"]
    BB95["Block 95\n0x44d680\n0x44d6c4"]
    BB96["Block 96\n0x44d6c8\n0x44d6f0"]
    BB97["Block 97\n0x44d6f4\n0x44d710"]
    BB98["Block 98\n0x44d724\n0x44d768"]
    BB99["Block 99\n0x44d76c\n0x44d794"]
    BB100["Block 100\n0x44d798\n0x44d7b4"]
    BB101["Block 101\n0x44d7c8\n0x44d80c"]
    BB102["Block 102\n0x44d810\n0x44d838"]
    BB103["Block 103\n0x44d83c\n0x44d858"]
    BB104["Block 104\n0x44d86c\n0x44d8b0"]
    BB105["Block 105\n0x44d8b4\n0x44d8dc"]
    BB106["Block 106\n0x44d8e0\n0x44d8fc"]
    BB107["Block 107\n0x44d910\n0x44d954"]
    BB108["Block 108\n0x44d958\n0x44d980"]
    BB109["Block 109\n0x44d984\n0x44d9a0"]
    BB110["Block 110\n0x44d9b4\n0x44d9f8"]
    BB111["Block 111\n0x44d9fc\n0x44da24"]
    BB112["Block 112\n0x44da28\n0x44da44"]
    BB113["Block 113\n0x44da58\n0x44da9c"]
    BB114["Block 114\n0x44daa0\n0x44dac8"]
    BB115["Block 115\n0x44dacc\n0x44dae8"]
    BB116["Block 116\n0x44dafc\n0x44db40"]
    BB117["Block 117\n0x44db44\n0x44db6c"]
    BB118["Block 118\n0x44db70\n0x44db8c"]
    BB119["Block 119\n0x44dba0\n0x44dbe8"]
    BB120["Block 120\n0x44dbec\n0x44dc14"]
    BB121["Block 121\n0x44dc18\n0x44dc34"]
    BB122["Block 122\n0x44dc48\n0x44dc90"]
    BB123["Block 123\n0x44dc94\n0x44dcbc"]
    BB124["Block 124\n0x44dcc0\n0x44dcdc"]
    BB125["Block 125\n0x44dcf0\n0x44dd38"]
    BB126["Block 126\n0x44dd3c\n0x44dd64"]
    BB127["Block 127\n0x44dd68\n0x44dd84"]
    BB128["Block 128\n0x44dd98\n0x44dde0"]
    BB129["Block 129\n0x44dde4\n0x44de0c"]
    BB130["Block 130\n0x44de10\n0x44de2c"]
    BB131["Block 131\n0x44de40\n0x44de84"]
    BB132["Block 132\n0x44de88\n0x44deb0"]
    BB133["Block 133\n0x44deb4\n0x44ded0"]
    BB134["Block 134\n0x44dee4\n0x44df28"]
    BB135["Block 135\n0x44df2c\n0x44df54"]
    BB136["Block 136\n0x44df58\n0x44df74"]
    BB137["Block 137\n0x44df88\n0x44dfcc"]
    BB138["Block 138\n0x44dfd0\n0x44dff8"]
    BB139["Block 139\n0x44dffc\n0x44e018"]
    BB140["Block 140\n0x44e02c\n0x44e070"]
    BB141["Block 141\n0x44e074\n0x44e09c"]
    BB142["Block 142\n0x44e0a0\n0x44e0bc"]
    BB143["Block 143\n0x44e0d0\n0x44e114"]
    BB144["Block 144\n0x44e118\n0x44e140"]
    BB145["Block 145\n0x44e144\n0x44e160"]
    BB146["Block 146\n0x44e174\n0x44e1b8"]
    BB147["Block 147\n0x44e1bc\n0x44e1e4"]
    BB148["Block 148\n0x44e1e8\n0x44e204"]
    BB149["Block 149\n0x44e218\n0x44e25c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB104
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB107
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB113
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB116
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB119
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB125
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB128
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB134
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB137
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB140
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB143
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB149
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 154 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44c2c0 | 0x44c31c | 0 | 1 |
| 1 | 0x44c320 | 0x44c338 | 2 | 2 |
| 2 | 0x44c33c | 0x44c368 | 1 | 2 |
| 3 | 0x44c378 | 0x44c388 | 1 | 2 |
| 4 | 0x44c39c | 0x44c39c | 1 | 1 |
| 5 | 0x44c38c | 0x44c398 | 1 | 1 |
| 6 | 0x44c3a0 | 0x44c3a8 | 2 | 1 |
| 7 | 0x44c36c | 0x44c374 | 1 | 1 |
| 8 | 0x44c3ac | 0x44c3f4 | 2 | 2 |
| 9 | 0x44c3f8 | 0x44c420 | 1 | 2 |
| 10 | 0x44c424 | 0x44c440 | 1 | 1 |
| 11 | 0x44c454 | 0x44c49c | 3 | 2 |
| 12 | 0x44c4a0 | 0x44c4c8 | 1 | 2 |
| 13 | 0x44c4cc | 0x44c4e8 | 1 | 1 |
| 14 | 0x44c4fc | 0x44c544 | 3 | 2 |
| 15 | 0x44c548 | 0x44c570 | 1 | 2 |
| 16 | 0x44c574 | 0x44c590 | 1 | 1 |
| 17 | 0x44c5a4 | 0x44c5ec | 3 | 2 |
| 18 | 0x44c5f0 | 0x44c618 | 1 | 2 |
| 19 | 0x44c61c | 0x44c638 | 1 | 1 |
| 20 | 0x44c64c | 0x44c694 | 3 | 2 |
| 21 | 0x44c698 | 0x44c6c0 | 1 | 2 |
| 22 | 0x44c6c4 | 0x44c6e0 | 1 | 1 |
| 23 | 0x44c6f4 | 0x44c73c | 3 | 2 |
| 24 | 0x44c740 | 0x44c768 | 1 | 2 |
| 25 | 0x44c76c | 0x44c788 | 1 | 1 |
| 26 | 0x44c79c | 0x44c7e4 | 3 | 2 |
| 27 | 0x44c7e8 | 0x44c810 | 1 | 2 |
| 28 | 0x44c814 | 0x44c830 | 1 | 1 |
| 29 | 0x44c844 | 0x44c88c | 3 | 2 |
| 30 | 0x44c890 | 0x44c8b8 | 1 | 2 |
| 31 | 0x44c8bc | 0x44c8d8 | 1 | 1 |
| 32 | 0x44c8ec | 0x44c934 | 3 | 2 |
| 33 | 0x44c938 | 0x44c960 | 1 | 2 |
| 34 | 0x44c964 | 0x44c980 | 1 | 1 |
| 35 | 0x44c994 | 0x44c9dc | 3 | 2 |
| 36 | 0x44c9e0 | 0x44ca08 | 1 | 2 |
| 37 | 0x44ca0c | 0x44ca28 | 1 | 1 |
| 38 | 0x44ca3c | 0x44ca84 | 3 | 2 |
| 39 | 0x44ca88 | 0x44cab0 | 1 | 2 |
| 40 | 0x44cab4 | 0x44cad0 | 1 | 1 |
| 41 | 0x44cae4 | 0x44cb28 | 3 | 2 |
| 42 | 0x44cb2c | 0x44cb54 | 1 | 2 |
| 43 | 0x44cb58 | 0x44cb74 | 1 | 1 |
| 44 | 0x44cb88 | 0x44cbd0 | 3 | 2 |
| 45 | 0x44cbd4 | 0x44cbfc | 1 | 2 |
| 46 | 0x44cc00 | 0x44cc1c | 1 | 1 |
| 47 | 0x44cc30 | 0x44cc74 | 3 | 2 |
| 48 | 0x44cc78 | 0x44cca0 | 1 | 2 |
| 49 | 0x44cca4 | 0x44ccc0 | 1 | 1 |
| 50 | 0x44ccd4 | 0x44cd18 | 3 | 2 |
| 51 | 0x44cd1c | 0x44cd44 | 1 | 2 |
| 52 | 0x44cd48 | 0x44cd64 | 1 | 1 |
| 53 | 0x44cd78 | 0x44cdbc | 3 | 2 |
| 54 | 0x44cdc0 | 0x44cde8 | 1 | 2 |
| 55 | 0x44cdec | 0x44ce08 | 1 | 1 |
| 56 | 0x44ce1c | 0x44ce60 | 3 | 2 |
| 57 | 0x44ce64 | 0x44ce8c | 1 | 2 |
| 58 | 0x44ce90 | 0x44ceac | 1 | 1 |
| 59 | 0x44cec0 | 0x44cf04 | 3 | 2 |
| 60 | 0x44cf08 | 0x44cf30 | 1 | 2 |
| 61 | 0x44cf34 | 0x44cf50 | 1 | 1 |
| 62 | 0x44cf64 | 0x44cfa8 | 3 | 2 |
| 63 | 0x44cfac | 0x44cfd4 | 1 | 2 |
| 64 | 0x44cfd8 | 0x44cff4 | 1 | 1 |
| 65 | 0x44d008 | 0x44d04c | 3 | 2 |
| 66 | 0x44d050 | 0x44d078 | 1 | 2 |
| 67 | 0x44d07c | 0x44d098 | 1 | 1 |
| 68 | 0x44d0ac | 0x44d0f0 | 3 | 2 |
| 69 | 0x44d0f4 | 0x44d11c | 1 | 2 |
| 70 | 0x44d120 | 0x44d13c | 1 | 1 |
| 71 | 0x44d150 | 0x44d194 | 3 | 2 |
| 72 | 0x44d198 | 0x44d1c0 | 1 | 2 |
| 73 | 0x44d1c4 | 0x44d1e0 | 1 | 1 |
| 74 | 0x44d1f4 | 0x44d238 | 3 | 2 |
| 75 | 0x44d23c | 0x44d264 | 1 | 2 |
| 76 | 0x44d268 | 0x44d284 | 1 | 1 |
| 77 | 0x44d298 | 0x44d2e0 | 3 | 2 |
| 78 | 0x44d2e4 | 0x44d30c | 1 | 2 |
| 79 | 0x44d310 | 0x44d32c | 1 | 1 |
| 80 | 0x44d340 | 0x44d388 | 3 | 2 |
| 81 | 0x44d38c | 0x44d3b4 | 1 | 2 |
| 82 | 0x44d3b8 | 0x44d3d4 | 1 | 1 |
| 83 | 0x44d3e8 | 0x44d430 | 3 | 2 |
| 84 | 0x44d434 | 0x44d45c | 1 | 2 |
| 85 | 0x44d460 | 0x44d47c | 1 | 1 |
| 86 | 0x44d490 | 0x44d4d8 | 3 | 2 |
| 87 | 0x44d4dc | 0x44d504 | 1 | 2 |
| 88 | 0x44d508 | 0x44d524 | 1 | 1 |
| 89 | 0x44d538 | 0x44d57c | 3 | 2 |
| 90 | 0x44d580 | 0x44d5a8 | 1 | 2 |
| 91 | 0x44d5ac | 0x44d5c8 | 1 | 1 |
| 92 | 0x44d5dc | 0x44d620 | 3 | 2 |
| 93 | 0x44d624 | 0x44d64c | 1 | 2 |
| 94 | 0x44d650 | 0x44d66c | 1 | 1 |
| 95 | 0x44d680 | 0x44d6c4 | 3 | 2 |
| 96 | 0x44d6c8 | 0x44d6f0 | 1 | 2 |
| 97 | 0x44d6f4 | 0x44d710 | 1 | 1 |
| 98 | 0x44d724 | 0x44d768 | 3 | 2 |
| 99 | 0x44d76c | 0x44d794 | 1 | 2 |
| 100 | 0x44d798 | 0x44d7b4 | 1 | 1 |
| 101 | 0x44d7c8 | 0x44d80c | 3 | 2 |
| 102 | 0x44d810 | 0x44d838 | 1 | 2 |
| 103 | 0x44d83c | 0x44d858 | 1 | 1 |
| 104 | 0x44d86c | 0x44d8b0 | 3 | 2 |
| 105 | 0x44d8b4 | 0x44d8dc | 1 | 2 |
| 106 | 0x44d8e0 | 0x44d8fc | 1 | 1 |
| 107 | 0x44d910 | 0x44d954 | 3 | 2 |
| 108 | 0x44d958 | 0x44d980 | 1 | 2 |
| 109 | 0x44d984 | 0x44d9a0 | 1 | 1 |
| 110 | 0x44d9b4 | 0x44d9f8 | 3 | 2 |
| 111 | 0x44d9fc | 0x44da24 | 1 | 2 |
| 112 | 0x44da28 | 0x44da44 | 1 | 1 |
| 113 | 0x44da58 | 0x44da9c | 3 | 2 |
| 114 | 0x44daa0 | 0x44dac8 | 1 | 2 |
| 115 | 0x44dacc | 0x44dae8 | 1 | 1 |
| 116 | 0x44dafc | 0x44db40 | 3 | 2 |
| 117 | 0x44db44 | 0x44db6c | 1 | 2 |
| 118 | 0x44db70 | 0x44db8c | 1 | 1 |
| 119 | 0x44dba0 | 0x44dbe8 | 3 | 2 |
| 120 | 0x44dbec | 0x44dc14 | 1 | 2 |
| 121 | 0x44dc18 | 0x44dc34 | 1 | 1 |
| 122 | 0x44dc48 | 0x44dc90 | 3 | 2 |
| 123 | 0x44dc94 | 0x44dcbc | 1 | 2 |
| 124 | 0x44dcc0 | 0x44dcdc | 1 | 1 |
| 125 | 0x44dcf0 | 0x44dd38 | 3 | 2 |
| 126 | 0x44dd3c | 0x44dd64 | 1 | 2 |
| 127 | 0x44dd68 | 0x44dd84 | 1 | 1 |
| 128 | 0x44dd98 | 0x44dde0 | 3 | 2 |
| 129 | 0x44dde4 | 0x44de0c | 1 | 2 |
| 130 | 0x44de10 | 0x44de2c | 1 | 1 |
| 131 | 0x44de40 | 0x44de84 | 3 | 2 |
| 132 | 0x44de88 | 0x44deb0 | 1 | 2 |
| 133 | 0x44deb4 | 0x44ded0 | 1 | 1 |
| 134 | 0x44dee4 | 0x44df28 | 3 | 2 |
| 135 | 0x44df2c | 0x44df54 | 1 | 2 |
| 136 | 0x44df58 | 0x44df74 | 1 | 1 |
| 137 | 0x44df88 | 0x44dfcc | 3 | 2 |
| 138 | 0x44dfd0 | 0x44dff8 | 1 | 2 |
| 139 | 0x44dffc | 0x44e018 | 1 | 1 |
| 140 | 0x44e02c | 0x44e070 | 3 | 2 |
| 141 | 0x44e074 | 0x44e09c | 1 | 2 |
| 142 | 0x44e0a0 | 0x44e0bc | 1 | 1 |
| 143 | 0x44e0d0 | 0x44e114 | 3 | 2 |
| 144 | 0x44e118 | 0x44e140 | 1 | 2 |
| 145 | 0x44e144 | 0x44e160 | 1 | 1 |
| 146 | 0x44e174 | 0x44e1b8 | 3 | 2 |
| 147 | 0x44e1bc | 0x44e1e4 | 1 | 2 |
| 148 | 0x44e1e8 | 0x44e204 | 1 | 1 |
| 149 | 0x44e218 | 0x44e25c | 3 | 2 |
| 150 | 0x44e260 | 0x44e288 | 1 | 2 |
| 151 | 0x44e28c | 0x44e2a8 | 1 | 1 |
| 152 | 0x44e2bc | 0x44e300 | 3 | 2 |
| 153 | 0x44e304 | 0x44e32c | 1 | 2 |
| 154 | 0x44e330 | 0x44e34c | 1 | 1 |
| 155 | 0x44e360 | 0x44e3a4 | 3 | 2 |
| 156 | 0x44e3a8 | 0x44e3d0 | 1 | 2 |
| 157 | 0x44e3d4 | 0x44e3f0 | 1 | 1 |
| 158 | 0x44e404 | 0x44e44c | 3 | 2 |
| 159 | 0x44e450 | 0x44e478 | 1 | 2 |
| 160 | 0x44e47c | 0x44e498 | 1 | 1 |
| 161 | 0x44e4ac | 0x44e4f4 | 3 | 2 |
| 162 | 0x44e4f8 | 0x44e520 | 1 | 2 |
| 163 | 0x44e524 | 0x44e540 | 1 | 1 |
| 164 | 0x44e554 | 0x44e59c | 3 | 2 |
| 165 | 0x44e5a0 | 0x44e5c8 | 1 | 2 |
| 166 | 0x44e5cc | 0x44e5e8 | 1 | 1 |
| 167 | 0x44e5fc | 0x44e644 | 3 | 2 |
| 168 | 0x44e648 | 0x44e670 | 1 | 2 |
| 169 | 0x44e674 | 0x44e690 | 1 | 1 |
| 170 | 0x44e6a4 | 0x44e6e8 | 3 | 2 |
| 171 | 0x44e6ec | 0x44e714 | 1 | 2 |
| 172 | 0x44e718 | 0x44e734 | 1 | 1 |
| 173 | 0x44e748 | 0x44e78c | 3 | 2 |
| 174 | 0x44e790 | 0x44e7b8 | 1 | 2 |
| 175 | 0x44e7bc | 0x44e7d8 | 1 | 1 |
| 176 | 0x44e7ec | 0x44e830 | 3 | 2 |
| 177 | 0x44e834 | 0x44e85c | 1 | 2 |
| 178 | 0x44e860 | 0x44e87c | 1 | 1 |
| 179 | 0x44e890 | 0x44e8d4 | 3 | 2 |
| 180 | 0x44e8d8 | 0x44e900 | 1 | 2 |
| 181 | 0x44e904 | 0x44e920 | 1 | 1 |
| 182 | 0x44e934 | 0x44e978 | 3 | 2 |
| 183 | 0x44e97c | 0x44e9a4 | 1 | 2 |
| 184 | 0x44e9a8 | 0x44e9c4 | 1 | 1 |
| 185 | 0x44e9d8 | 0x44ea1c | 3 | 2 |
| 186 | 0x44ea20 | 0x44ea48 | 1 | 2 |
| 187 | 0x44ea4c | 0x44ea68 | 1 | 1 |
| 188 | 0x44ea7c | 0x44eac0 | 3 | 2 |
| 189 | 0x44eac4 | 0x44eaec | 1 | 2 |
| 190 | 0x44eaf0 | 0x44eb0c | 1 | 1 |
| 191 | 0x44eb20 | 0x44eb68 | 3 | 2 |
| 192 | 0x44eb6c | 0x44eb94 | 1 | 2 |
| 193 | 0x44eb98 | 0x44ebb4 | 1 | 1 |
| 194 | 0x44ebc8 | 0x44ec10 | 3 | 2 |
| 195 | 0x44ec14 | 0x44ec3c | 1 | 2 |
| 196 | 0x44ec40 | 0x44ec5c | 1 | 1 |
| 197 | 0x44ec70 | 0x44ecb8 | 3 | 2 |
| 198 | 0x44ecbc | 0x44ece4 | 1 | 2 |
| 199 | 0x44ece8 | 0x44ed04 | 1 | 1 |
| 200 | 0x44ed18 | 0x44ed60 | 3 | 2 |
| 201 | 0x44ed64 | 0x44ed8c | 1 | 2 |
| 202 | 0x44ed90 | 0x44edac | 1 | 1 |
| 203 | 0x44edc0 | 0x44ee08 | 3 | 2 |
| 204 | 0x44ee0c | 0x44ee34 | 1 | 2 |
| 205 | 0x44ee38 | 0x44ee54 | 1 | 1 |
| 206 | 0x44ee68 | 0x44eeb0 | 3 | 2 |
| 207 | 0x44eeb4 | 0x44eedc | 1 | 2 |
| 208 | 0x44eee0 | 0x44eefc | 1 | 1 |
| 209 | 0x44ef10 | 0x44ef58 | 3 | 2 |
| 210 | 0x44ef5c | 0x44ef84 | 1 | 2 |
| 211 | 0x44ef88 | 0x44efa4 | 1 | 1 |
| 212 | 0x44efb8 | 0x44f000 | 3 | 2 |
| 213 | 0x44f004 | 0x44f02c | 1 | 2 |
| 214 | 0x44f030 | 0x44f04c | 1 | 1 |
| 215 | 0x44f060 | 0x44f0a8 | 3 | 2 |
| 216 | 0x44f0ac | 0x44f0d4 | 1 | 2 |
| 217 | 0x44f0d8 | 0x44f0f4 | 1 | 1 |
| 218 | 0x44f108 | 0x44f150 | 3 | 2 |
| 219 | 0x44f154 | 0x44f17c | 1 | 2 |
| 220 | 0x44f180 | 0x44f19c | 1 | 1 |
| 221 | 0x44f1b0 | 0x44f1f8 | 3 | 2 |
| 222 | 0x44f1fc | 0x44f224 | 1 | 2 |
| 223 | 0x44f228 | 0x44f244 | 1 | 1 |
| 224 | 0x44f258 | 0x44f2a0 | 3 | 2 |
| 225 | 0x44f2a4 | 0x44f2cc | 1 | 2 |
| 226 | 0x44f2d0 | 0x44f2ec | 1 | 1 |
| 227 | 0x44f300 | 0x44f348 | 3 | 2 |
| 228 | 0x44f34c | 0x44f374 | 1 | 2 |
| 229 | 0x44f378 | 0x44f394 | 1 | 1 |
| 230 | 0x44f3a8 | 0x44f3f0 | 3 | 2 |
| 231 | 0x44f3f4 | 0x44f41c | 1 | 2 |
| 232 | 0x44f420 | 0x44f43c | 1 | 1 |
| 233 | 0x44f450 | 0x44f498 | 3 | 2 |
| 234 | 0x44f49c | 0x44f4c4 | 1 | 2 |
| 235 | 0x44f4c8 | 0x44f4e4 | 1 | 1 |
| 236 | 0x44f4f8 | 0x44f540 | 3 | 2 |
| 237 | 0x44f544 | 0x44f56c | 1 | 2 |
| 238 | 0x44f570 | 0x44f58c | 1 | 1 |
| 239 | 0x44f5a0 | 0x44f5e8 | 3 | 2 |
| 240 | 0x44f5ec | 0x44f614 | 1 | 2 |
| 241 | 0x44f618 | 0x44f634 | 1 | 1 |
| 242 | 0x44f648 | 0x44f690 | 3 | 2 |
| 243 | 0x44f694 | 0x44f6bc | 1 | 2 |
| 244 | 0x44f6c0 | 0x44f6dc | 1 | 1 |
| 245 | 0x44f6f0 | 0x44f738 | 3 | 2 |
| 246 | 0x44f73c | 0x44f764 | 1 | 2 |
| 247 | 0x44f768 | 0x44f784 | 1 | 1 |
| 248 | 0x44f798 | 0x44f7e0 | 3 | 2 |
| 249 | 0x44f7e4 | 0x44f80c | 1 | 2 |
| 250 | 0x44f810 | 0x44f82c | 1 | 1 |
| 251 | 0x44f840 | 0x44f888 | 3 | 2 |
| 252 | 0x44f88c | 0x44f8b4 | 1 | 2 |
| 253 | 0x44f8b8 | 0x44f8d4 | 1 | 1 |
| 254 | 0x44f8e8 | 0x44f930 | 3 | 2 |
| 255 | 0x44f934 | 0x44f95c | 1 | 2 |
| 256 | 0x44f960 | 0x44f97c | 1 | 1 |
| 257 | 0x44f990 | 0x44f9d8 | 3 | 2 |
| 258 | 0x44f9dc | 0x44fa04 | 1 | 2 |
| 259 | 0x44fa08 | 0x44fa24 | 1 | 1 |
| 260 | 0x44fa38 | 0x44fa80 | 3 | 2 |
| 261 | 0x44fa84 | 0x44faac | 1 | 2 |
| 262 | 0x44fab0 | 0x44facc | 1 | 1 |
| 263 | 0x44fae0 | 0x44fb28 | 3 | 2 |
| 264 | 0x44fb2c | 0x44fb54 | 1 | 2 |
| 265 | 0x44fb58 | 0x44fb74 | 1 | 1 |
| 266 | 0x44fb88 | 0x44fbd0 | 3 | 2 |
| 267 | 0x44fbd4 | 0x44fbfc | 1 | 2 |
| 268 | 0x44fc00 | 0x44fc1c | 1 | 1 |
| 269 | 0x44fc30 | 0x44fc78 | 3 | 2 |
| 270 | 0x44fc7c | 0x44fca4 | 1 | 2 |
| 271 | 0x44fca8 | 0x44fcc4 | 1 | 1 |
| 272 | 0x44fcd8 | 0x44fd20 | 3 | 2 |
| 273 | 0x44fd24 | 0x44fd4c | 1 | 2 |
| 274 | 0x44fd50 | 0x44fd6c | 1 | 1 |
| 275 | 0x44fd80 | 0x44fdc8 | 3 | 2 |
| 276 | 0x44fdcc | 0x44fdf4 | 1 | 2 |
| 277 | 0x44fdf8 | 0x44fe14 | 1 | 1 |
| 278 | 0x44fe28 | 0x44fe70 | 3 | 2 |
| 279 | 0x44fe74 | 0x44fe9c | 1 | 2 |
| 280 | 0x44fea0 | 0x44febc | 1 | 1 |
| 281 | 0x44fed0 | 0x44ff18 | 3 | 2 |
| 282 | 0x44ff1c | 0x44ff44 | 1 | 2 |
| 283 | 0x44ff48 | 0x44ff64 | 1 | 1 |
| 284 | 0x44ff78 | 0x44ffc0 | 3 | 2 |
| 285 | 0x44ffc4 | 0x44ffec | 1 | 2 |
| 286 | 0x44fff0 | 0x45000c | 1 | 1 |
| 287 | 0x450020 | 0x450068 | 3 | 2 |
| 288 | 0x45006c | 0x450094 | 1 | 2 |
| 289 | 0x450098 | 0x4500b4 | 1 | 1 |
| 290 | 0x4500c8 | 0x450110 | 3 | 2 |
| 291 | 0x450114 | 0x45013c | 1 | 2 |
| 292 | 0x450140 | 0x45015c | 1 | 1 |
| 293 | 0x450170 | 0x4501b8 | 3 | 2 |
| 294 | 0x4501bc | 0x4501e4 | 1 | 2 |
| 295 | 0x4501e8 | 0x450204 | 1 | 1 |
| 296 | 0x450218 | 0x450260 | 3 | 2 |
| 297 | 0x450264 | 0x45028c | 1 | 2 |
| 298 | 0x450290 | 0x4502ac | 1 | 1 |
| 299 | 0x4502c0 | 0x4502e4 | 3 | 2 |
| 300 | 0x4502e8 | 0x450300 | 1 | 1 |
| 301 | 0x450304 | 0x450310 | 2 | 2 |
| 302 | 0x450314 | 0x45032c | 1 | 0 |
| 303 | 0x450330 | 0x450330 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 498 | **Edges:** 695

```mermaid
flowchart TD
    BB0["Block 0\n0x44c2c0\n0x44c31f"]
    BB1["Block 1\n0x44c320\n0x44c33b"]
    BB2["Block 2\n0x44c33c\n0x44c36b"]
    BB3["Block 3\n0x44c36c\n0x44c377"]
    BB4["Block 4\n0x44c378\n0x44c38b"]
    BB5["Block 5\n0x44c38c\n0x44c39b"]
    BB6["Block 6\n0x44c39c\n0x44c39f"]
    BB7["Block 7\n0x44c3a0\n0x44c3ab"]
    BB8["Block 8\n0x44c3ac\n0x44c3f7"]
    BB9["Block 9\n0x44c3f8\n0x44c423"]
    BB10["Block 10\n0x44c424\n0x44c443"]
    BB11["Block 11\n0x44c444\n0x44c44f"]
    BB12["Block 12\n0x44c450\n0x44c453"]
    BB13["Block 13\n0x44c454\n0x44c49f"]
    BB14["Block 14\n0x44c4a0\n0x44c4cb"]
    BB15["Block 15\n0x44c4cc\n0x44c4eb"]
    BB16["Block 16\n0x44c4ec\n0x44c4f7"]
    BB17["Block 17\n0x44c4f8\n0x44c4fb"]
    BB18["Block 18\n0x44c4fc\n0x44c547"]
    BB19["Block 19\n0x44c548\n0x44c573"]
    BB20["Block 20\n0x44c574\n0x44c593"]
    BB21["Block 21\n0x44c594\n0x44c59f"]
    BB22["Block 22\n0x44c5a0\n0x44c5a3"]
    BB23["Block 23\n0x44c5a4\n0x44c5ef"]
    BB24["Block 24\n0x44c5f0\n0x44c61b"]
    BB25["Block 25\n0x44c61c\n0x44c63b"]
    BB26["Block 26\n0x44c63c\n0x44c647"]
    BB27["Block 27\n0x44c648\n0x44c64b"]
    BB28["Block 28\n0x44c64c\n0x44c697"]
    BB29["Block 29\n0x44c698\n0x44c6c3"]
    BB30["Block 30\n0x44c6c4\n0x44c6e3"]
    BB31["Block 31\n0x44c6e4\n0x44c6ef"]
    BB32["Block 32\n0x44c6f0\n0x44c6f3"]
    BB33["Block 33\n0x44c6f4\n0x44c73f"]
    BB34["Block 34\n0x44c740\n0x44c76b"]
    BB35["Block 35\n0x44c76c\n0x44c78b"]
    BB36["Block 36\n0x44c78c\n0x44c797"]
    BB37["Block 37\n0x44c798\n0x44c79b"]
    BB38["Block 38\n0x44c79c\n0x44c7e7"]
    BB39["Block 39\n0x44c7e8\n0x44c813"]
    BB40["Block 40\n0x44c814\n0x44c833"]
    BB41["Block 41\n0x44c834\n0x44c83f"]
    BB42["Block 42\n0x44c840\n0x44c843"]
    BB43["Block 43\n0x44c844\n0x44c88f"]
    BB44["Block 44\n0x44c890\n0x44c8bb"]
    BB45["Block 45\n0x44c8bc\n0x44c8db"]
    BB46["Block 46\n0x44c8dc\n0x44c8e7"]
    BB47["Block 47\n0x44c8e8\n0x44c8eb"]
    BB48["Block 48\n0x44c8ec\n0x44c937"]
    BB49["Block 49\n0x44c938\n0x44c963"]
    BB50["Block 50\n0x44c964\n0x44c983"]
    BB51["Block 51\n0x44c984\n0x44c98f"]
    BB52["Block 52\n0x44c990\n0x44c993"]
    BB53["Block 53\n0x44c994\n0x44c9df"]
    BB54["Block 54\n0x44c9e0\n0x44ca0b"]
    BB55["Block 55\n0x44ca0c\n0x44ca2b"]
    BB56["Block 56\n0x44ca2c\n0x44ca37"]
    BB57["Block 57\n0x44ca38\n0x44ca3b"]
    BB58["Block 58\n0x44ca3c\n0x44ca87"]
    BB59["Block 59\n0x44ca88\n0x44cab3"]
    BB60["Block 60\n0x44cab4\n0x44cad3"]
    BB61["Block 61\n0x44cad4\n0x44cadf"]
    BB62["Block 62\n0x44cae0\n0x44cae3"]
    BB63["Block 63\n0x44cae4\n0x44cb2b"]
    BB64["Block 64\n0x44cb2c\n0x44cb57"]
    BB65["Block 65\n0x44cb58\n0x44cb77"]
    BB66["Block 66\n0x44cb78\n0x44cb83"]
    BB67["Block 67\n0x44cb84\n0x44cb87"]
    BB68["Block 68\n0x44cb88\n0x44cbd3"]
    BB69["Block 69\n0x44cbd4\n0x44cbff"]
    BB70["Block 70\n0x44cc00\n0x44cc1f"]
    BB71["Block 71\n0x44cc20\n0x44cc2b"]
    BB72["Block 72\n0x44cc2c\n0x44cc2f"]
    BB73["Block 73\n0x44cc30\n0x44cc77"]
    BB74["Block 74\n0x44cc78\n0x44cca3"]
    BB75["Block 75\n0x44cca4\n0x44ccc3"]
    BB76["Block 76\n0x44ccc4\n0x44cccf"]
    BB77["Block 77\n0x44ccd0\n0x44ccd3"]
    BB78["Block 78\n0x44ccd4\n0x44cd1b"]
    BB79["Block 79\n0x44cd1c\n0x44cd47"]
    BB80["Block 80\n0x44cd48\n0x44cd67"]
    BB81["Block 81\n0x44cd68\n0x44cd73"]
    BB82["Block 82\n0x44cd74\n0x44cd77"]
    BB83["Block 83\n0x44cd78\n0x44cdbf"]
    BB84["Block 84\n0x44cdc0\n0x44cdeb"]
    BB85["Block 85\n0x44cdec\n0x44ce0b"]
    BB86["Block 86\n0x44ce0c\n0x44ce17"]
    BB87["Block 87\n0x44ce18\n0x44ce1b"]
    BB88["Block 88\n0x44ce1c\n0x44ce63"]
    BB89["Block 89\n0x44ce64\n0x44ce8f"]
    BB90["Block 90\n0x44ce90\n0x44ceaf"]
    BB91["Block 91\n0x44ceb0\n0x44cebb"]
    BB92["Block 92\n0x44cebc\n0x44cebf"]
    BB93["Block 93\n0x44cec0\n0x44cf07"]
    BB94["Block 94\n0x44cf08\n0x44cf33"]
    BB95["Block 95\n0x44cf34\n0x44cf53"]
    BB96["Block 96\n0x44cf54\n0x44cf5f"]
    BB97["Block 97\n0x44cf60\n0x44cf63"]
    BB98["Block 98\n0x44cf64\n0x44cfab"]
    BB99["Block 99\n0x44cfac\n0x44cfd7"]
    BB100["Block 100\n0x44cfd8\n0x44cff7"]
    BB101["Block 101\n0x44cff8\n0x44d003"]
    BB102["Block 102\n0x44d004\n0x44d007"]
    BB103["Block 103\n0x44d008\n0x44d04f"]
    BB104["Block 104\n0x44d050\n0x44d07b"]
    BB105["Block 105\n0x44d07c\n0x44d09b"]
    BB106["Block 106\n0x44d09c\n0x44d0a7"]
    BB107["Block 107\n0x44d0a8\n0x44d0ab"]
    BB108["Block 108\n0x44d0ac\n0x44d0f3"]
    BB109["Block 109\n0x44d0f4\n0x44d11f"]
    BB110["Block 110\n0x44d120\n0x44d13f"]
    BB111["Block 111\n0x44d140\n0x44d14b"]
    BB112["Block 112\n0x44d14c\n0x44d14f"]
    BB113["Block 113\n0x44d150\n0x44d197"]
    BB114["Block 114\n0x44d198\n0x44d1c3"]
    BB115["Block 115\n0x44d1c4\n0x44d1e3"]
    BB116["Block 116\n0x44d1e4\n0x44d1ef"]
    BB117["Block 117\n0x44d1f0\n0x44d1f3"]
    BB118["Block 118\n0x44d1f4\n0x44d23b"]
    BB119["Block 119\n0x44d23c\n0x44d267"]
    BB120["Block 120\n0x44d268\n0x44d287"]
    BB121["Block 121\n0x44d288\n0x44d293"]
    BB122["Block 122\n0x44d294\n0x44d297"]
    BB123["Block 123\n0x44d298\n0x44d2e3"]
    BB124["Block 124\n0x44d2e4\n0x44d30f"]
    BB125["Block 125\n0x44d310\n0x44d32f"]
    BB126["Block 126\n0x44d330\n0x44d33b"]
    BB127["Block 127\n0x44d33c\n0x44d33f"]
    BB128["Block 128\n0x44d340\n0x44d38b"]
    BB129["Block 129\n0x44d38c\n0x44d3b7"]
    BB130["Block 130\n0x44d3b8\n0x44d3d7"]
    BB131["Block 131\n0x44d3d8\n0x44d3e3"]
    BB132["Block 132\n0x44d3e4\n0x44d3e7"]
    BB133["Block 133\n0x44d3e8\n0x44d433"]
    BB134["Block 134\n0x44d434\n0x44d45f"]
    BB135["Block 135\n0x44d460\n0x44d47f"]
    BB136["Block 136\n0x44d480\n0x44d48b"]
    BB137["Block 137\n0x44d48c\n0x44d48f"]
    BB138["Block 138\n0x44d490\n0x44d4db"]
    BB139["Block 139\n0x44d4dc\n0x44d507"]
    BB140["Block 140\n0x44d508\n0x44d527"]
    BB141["Block 141\n0x44d528\n0x44d533"]
    BB142["Block 142\n0x44d534\n0x44d537"]
    BB143["Block 143\n0x44d538\n0x44d57f"]
    BB144["Block 144\n0x44d580\n0x44d5ab"]
    BB145["Block 145\n0x44d5ac\n0x44d5cb"]
    BB146["Block 146\n0x44d5cc\n0x44d5d7"]
    BB147["Block 147\n0x44d5d8\n0x44d5db"]
    BB148["Block 148\n0x44d5dc\n0x44d623"]
    BB149["Block 149\n0x44d624\n0x44d64f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB83
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB93
    BB92 -->|"FALL THROUGH"| BB93

---

[Next part →](CHIDKeyboard_CHIDKeyboard_0x44c2c0_3.md)