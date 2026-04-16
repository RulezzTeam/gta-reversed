_Part 2 of 3_ | [Previous part](png_do_read_transformations_0x39b050.md) | [Next part](png_do_read_transformations_0x39b050_3.md)

---

| 3186 | `0x39c9c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3187 | `0x39c9c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3188 | `0x39c9cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a46, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3189 | `0x39c9cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3190 | `0x39c9cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3191 | `0x39c9d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a46, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3192 | `0x39c9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3193 | `0x39c9d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3194 | `0x39c9d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3195 | `0x39c9d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a46, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3196 | `0x39c9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3197 | `0x39c9dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002a46, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3198 | `0x39c9e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 3199 | `0x39c9ec` | **CBRANCH** | `` | `(ram, 0x39cd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3200 | `0x39c9f0` | **INT_NOTEQUAL** | `(unique, 0x10002a41, 1)` | `(unique, 0x10002a35, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3201 | `0x39c9f0` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x10002a41, 1)` | Conditional branch based on boolean condition |
| 3202 | `0x39c9f0` | **MULTIEQUAL** | `(unique, 0x10002a35, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x39c9f0` | **MULTIEQUAL** | `(unique, 0x10002a39, 8)` | `(unique, 0x100032b7, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x39c9f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a39, 8)` | Load value from memory address |
| 3205 | `0x39c9f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3206 | `0x39c9f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a35, 4), (const, 0x1, 4)` | Integer subtraction |
| 3207 | `0x39c9fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3208 | `0x39c9fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3209 | `0x39ca00` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10002a39, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3210 | `0x39ca00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a39, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3211 | `0x39ca04` | **COPY** | `(unique, 0x100032b7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3212 | `0x39ca0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 3213 | `0x39ca10` | **CBRANCH** | `` | `(ram, 0x39cd94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x39ca14` | **INT_NOTEQUAL** | `(unique, 0x10002a34, 1)` | `(unique, 0x10002a28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3215 | `0x39ca14` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x10002a34, 1)` | Conditional branch based on boolean condition |
| 3216 | `0x39ca14` | **MULTIEQUAL** | `(unique, 0x10002a28, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x39ca14` | **MULTIEQUAL** | `(unique, 0x10002a2c, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x39ca18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a2c, 8)` | Load value from memory address |
| 3219 | `0x39ca18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3220 | `0x39ca1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a2c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3221 | `0x39ca1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3222 | `0x39ca1c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3223 | `0x39ca20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a28, 4), (const, 0x1, 4)` | Integer subtraction |
| 3224 | `0x39ca24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3225 | `0x39ca24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3226 | `0x39ca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a2c, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3227 | `0x39ca2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3228 | `0x39ca2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3229 | `0x39ca30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a2c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3230 | `0x39ca30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3231 | `0x39ca30` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3232 | `0x39ca34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a2c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3233 | `0x39ca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3234 | `0x39ca38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3235 | `0x39ca38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3236 | `0x39ca3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a2c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3237 | `0x39ca3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3238 | `0x39ca40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002a2c, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3239 | `0x39ca4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3240 | `0x39ca4c` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3241 | `0x39ca50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3242 | `0x39ca50` | **PTRSUB** | `(unique, 0x10002505, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x39ca50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002505, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x39ca54` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10001422, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3245 | `0x39ca54` | **COPY** | `(unique, 0x10003217, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 3246 | `0x39ca58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001422, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3247 | `0x39ca58` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3248 | `0x39ca58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x39ca58` | **MULTIEQUAL** | `(unique, 0x10001422, 8)` | `(unique, 0x10003217, 8), (unique, 0x1000321f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x39ca5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3251 | `0x39ca5c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 3252 | `0x39ca60` | **CBRANCH** | `` | `(ram, 0x39ca9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3253 | `0x39ca64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001422, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3254 | `0x39ca64` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3255 | `0x39ca68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3256 | `0x39ca68` | **PTRSUB** | `(unique, 0x10002515, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3257 | `0x39ca68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002515, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x39ca6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3259 | `0x39ca6c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 3260 | `0x39ca70` | **CBRANCH** | `` | `(ram, 0x39ca9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3261 | `0x39ca74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 3262 | `0x39ca78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3263 | `0x39ca78` | **PTRSUB** | `(unique, 0x10002525, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3264 | `0x39ca78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002525, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x39ca7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3266 | `0x39ca7c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3267 | `0x39ca80` | **CBRANCH** | `` | `(ram, 0x39ca9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3268 | `0x39ca84` | **LOAD** | `(unique, 0x10002e49, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3269 | `0x39ca84` | **PTRSUB** | `(unique, 0x10002535, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x39ca84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002535, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x39ca84` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e49, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3272 | `0x39ca88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001422, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3273 | `0x39ca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 3274 | `0x39ca8c` | **LOAD** | `(unique, 0x10002e4b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3275 | `0x39ca8c` | **PTRSUB** | `(unique, 0x10002545, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x39ca8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002545, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x39ca8c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e4b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3278 | `0x39ca90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001422, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3279 | `0x39ca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 3280 | `0x39ca94` | **LOAD** | `(unique, 0x10002e4d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3281 | `0x39ca94` | **PTRSUB** | `(unique, 0x10002555, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x39ca94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002555, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x39ca94` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e4d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3284 | `0x39ca98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 3285 | `0x39ca9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3286 | `0x39caa4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3287 | `0x39caa4` | **CBRANCH** | `` | `(ram, 0x39ca58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3288 | `0x39caa4` | **COPY** | `(unique, 0x1000321f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3289 | `0x39caac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3290 | `0x39caac` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3291 | `0x39cab0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3292 | `0x39cab0` | **PTRSUB** | `(unique, 0x10002565, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x39cab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002565, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x39cab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3295 | `0x39cab8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3296 | `0x39cab8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3297 | `0x39cab8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x39cab8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x39cabc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3300 | `0x39cabc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3301 | `0x39cac0` | **PIECE** | `(unique, 0x10001517, 2)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Concatenate two values into a larger one |
| 3302 | `0x39cac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001517, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3303 | `0x39cac8` | **CBRANCH** | `` | `(ram, 0x39cb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3304 | `0x39cacc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 3305 | `0x39cad0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3306 | `0x39cad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3307 | `0x39cad4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3308 | `0x39cad4` | **PTRSUB** | `(unique, 0x10002575, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x39cad4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002575, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3310 | `0x39cad8` | **PIECE** | `(unique, 0x10001519, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3311 | `0x39cadc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001519, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3312 | `0x39cae0` | **CBRANCH** | `` | `(ram, 0x39cb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3313 | `0x39cae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3314 | `0x39cae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3315 | `0x39cae8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3316 | `0x39cae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3317 | `0x39caec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3318 | `0x39caec` | **PTRSUB** | `(unique, 0x10002585, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x39caec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002585, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x39caf0` | **PIECE** | `(unique, 0x1000151b, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3321 | `0x39caf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000151b, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3322 | `0x39caf8` | **CBRANCH** | `` | `(ram, 0x39cb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3323 | `0x39cafc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3324 | `0x39cafc` | **PTRSUB** | `(unique, 0x10002595, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3325 | `0x39cafc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002595, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3326 | `0x39cb04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3327 | `0x39cb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3328 | `0x39cb04` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3329 | `0x39cb08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3330 | `0x39cb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000128a, 1)` | Store value to memory address |
| 3331 | `0x39cb08` | **SUBPIECE** | `(unique, 0x1000128a, 1)` | `(unique, 0x10002e4f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3332 | `0x39cb08` | **INT_RIGHT** | `(unique, 0x10002e4f, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3333 | `0x39cb0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3334 | `0x39cb0c` | **PTRSUB** | `(unique, 0x100025a5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x39cb0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100025a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x39cb14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3337 | `0x39cb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3338 | `0x39cb14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3339 | `0x39cb18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x1000128d, 1)` | Store value to memory address |
| 3340 | `0x39cb18` | **SUBPIECE** | `(unique, 0x1000128d, 1)` | `(unique, 0x10002e51, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3341 | `0x39cb18` | **INT_RIGHT** | `(unique, 0x10002e51, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3342 | `0x39cb1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3343 | `0x39cb1c` | **PTRSUB** | `(unique, 0x100025b5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x39cb1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100025b5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x39cb24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3346 | `0x39cb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001290, 1)` | Store value to memory address |
| 3347 | `0x39cb24` | **SUBPIECE** | `(unique, 0x10001290, 1)` | `(unique, 0x10002e53, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3348 | `0x39cb24` | **INT_RIGHT** | `(unique, 0x10002e53, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3349 | `0x39cb28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3350 | `0x39cb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3351 | `0x39cb28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3352 | `0x39cb2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3353 | `0x39cb30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3354 | `0x39cb34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3355 | `0x39cb34` | **CBRANCH** | `` | `(ram, 0x39cab8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x39cb3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3357 | `0x39cb3c` | **CBRANCH** | `` | `(ram, 0x39ce94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3358 | `0x39cb40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3359 | `0x39cb40` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3360 | `0x39cb44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3361 | `0x39cb44` | **PTRSUB** | `(unique, 0x100025c5, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x39cb44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100025c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x39cb48` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 3364 | `0x39cb50` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 3365 | `0x39cb50` | **COPY** | `(unique, 0x10003003, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3366 | `0x39cb54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3367 | `0x39cb54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10003003, 8), (unique, 0x1000300b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x39cb54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x100017aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x39cb54` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x100017ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x39cb58` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3371 | `0x39cb58` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3372 | `0x39cb58` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001291, 1)` | Zero-extend integer to a larger bit-width |
| 3373 | `0x39cb58` | **INT_RIGHT** | `(unique, 0x10001291, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3374 | `0x39cb5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 3375 | `0x39cb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 3376 | `0x39cb60` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3377 | `0x39cb64` | **CBRANCH** | `` | `(ram, 0x39cb84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3378 | `0x39cb68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3379 | `0x39cb68` | **PTRSUB** | `(unique, 0x100025d5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x39cb68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100025d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x39cb6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3382 | `0x39cb70` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3383 | `0x39cb70` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3384 | `0x39cb70` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3f3f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3385 | `0x39cb74` | **INT_AND** | `(register, 0x4078, 1)` | `(unique, 0x10001553, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 3386 | `0x39cb74` | **SUBPIECE** | `(unique, 0x1000151d, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3387 | `0x39cb78` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3388 | `0x39cb78` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3389 | `0x39cb78` | **INT_LEFT** | `(unique, 0x24300, 1)` | `(unique, 0x1000151f, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3390 | `0x39cb7c` | **SUBPIECE** | `(unique, 0x1000151f, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3391 | `0x39cb80` | **BRANCH** | `` | `(ram, 0x39cba8, 1)` | Unconditional jump to target address |
| 3392 | `0x39cb84` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 3393 | `0x39cb84` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 3394 | `0x39cb88` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Left bit shift |
| 3395 | `0x39cb88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 3396 | `0x39cb8c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Left bit shift |
| 3397 | `0x39cb8c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 3398 | `0x39cb90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 3399 | `0x39cb90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3400 | `0x39cb90` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3401 | `0x39cb94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3402 | `0x39cb98` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3403 | `0x39cb98` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3404 | `0x39cb98` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3f3f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3405 | `0x39cb9c` | **SUBPIECE** | `(unique, 0x10001520, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3406 | `0x39cba0` | **INT_RIGHT** | `(unique, 0x10001292, 1)` | `(unique, 0x4a300, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 3407 | `0x39cba4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3408 | `0x39cba4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3409 | `0x39cba4` | **INT_LEFT** | `(unique, 0x4f200, 1)` | `(unique, 0x10001292, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3410 | `0x39cba8` | **INT_OR** | `(unique, 0x74800, 1)` | `(register, 0x4080, 1), (register, 0x4078, 1)` | Bitwise OR |
| 3411 | `0x39cba8` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(unique, 0x24300, 1), (unique, 0x4f200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x39cba8` | **MULTIEQUAL** | `(unique, 0x10001553, 1)` | `(unique, 0x1000151d, 1), (unique, 0x10001520, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x39cbb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer subtraction |
| 3414 | `0x39cbb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3415 | `0x39cbb8` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3416 | `0x39cbb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 3417 | `0x39cbbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3418 | `0x39cbbc` | **COPY** | `(unique, 0x10002f1b, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 3419 | `0x39cbbc` | **COPY** | `(unique, 0x1000324f, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 3420 | `0x39cbc0` | **INT_SUB** | `(unique, 0x100017aa, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3421 | `0x39cbc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002f1b, 8), (unique, 0x10002f23, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x39cbc4` | **MULTIEQUAL** | `(unique, 0x100017ae, 4)` | `(unique, 0x1000324f, 4), (unique, 0x10003253, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x39cbc4` | **COPY** | `(unique, 0x10002f23, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3424 | `0x39cbc4` | **COPY** | `(unique, 0x10003253, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 3425 | `0x39cbc8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100017aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3426 | `0x39cbc8` | **CBRANCH** | `` | `(ram, 0x39cb54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3427 | `0x39cbc8` | **COPY** | `(unique, 0x1000300b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 3428 | `0x39cbd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3429 | `0x39cbd0` | **CBRANCH** | `` | `(ram, 0x39cef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3430 | `0x39cbd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3431 | `0x39cbd4` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3432 | `0x39cbd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3433 | `0x39cbd8` | **PTRSUB** | `(unique, 0x100025e5, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3434 | `0x39cbd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100025e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3435 | `0x39cbe4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3436 | `0x39cbe4` | **COPY** | `(unique, 0x10002ff3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3437 | `0x39cbe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3438 | `0x39cbe8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10002ff3, 8), (unique, 0x10002ffb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x39cbe8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000179e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x39cbe8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x100017a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x39cbec` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3442 | `0x39cbec` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3443 | `0x39cbec` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001293, 1)` | Zero-extend integer to a larger bit-width |
| 3444 | `0x39cbec` | **INT_RIGHT** | `(unique, 0x10001293, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3445 | `0x39cbf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 3446 | `0x39cbf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 3447 | `0x39cbf4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3448 | `0x39cbf8` | **CBRANCH** | `` | `(ram, 0x39cc18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3449 | `0x39cbf8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3450 | `0x39cbfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3451 | `0x39cbfc` | **PTRSUB** | `(unique, 0x100025f5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3452 | `0x39cbfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100025f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3453 | `0x39cc00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3454 | `0x39cc04` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3455 | `0x39cc04` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3456 | `0x39cc04` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xf0f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3457 | `0x39cc08` | **INT_AND** | `(register, 0x4078, 1)` | `(unique, 0x10001554, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 3458 | `0x39cc08` | **SUBPIECE** | `(unique, 0x10001522, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3459 | `0x39cc0c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3460 | `0x39cc0c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3461 | `0x39cc0c` | **INT_LEFT** | `(unique, 0x24300, 1)` | `(unique, 0x10001524, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3462 | `0x39cc10` | **SUBPIECE** | `(unique, 0x10001524, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3463 | `0x39cc14` | **BRANCH** | `` | `(ram, 0x39cc34, 1)` | Unconditional jump to target address |
| 3464 | `0x39cc18` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Left bit shift |
| 3465 | `0x39cc18` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 3466 | `0x39cc1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 3467 | `0x39cc1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3468 | `0x39cc1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3469 | `0x39cc20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3470 | `0x39cc24` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3471 | `0x39cc24` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3472 | `0x39cc24` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xf0f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3473 | `0x39cc28` | **SUBPIECE** | `(unique, 0x10001525, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3474 | `0x39cc2c` | **INT_RIGHT** | `(unique, 0x10001294, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3475 | `0x39cc30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3476 | `0x39cc30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3477 | `0x39cc30` | **INT_LEFT** | `(unique, 0x4f200, 1)` | `(unique, 0x10001294, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3478 | `0x39cc34` | **INT_OR** | `(unique, 0x74800, 1)` | `(register, 0x4080, 1), (register, 0x4078, 1)` | Bitwise OR |
| 3479 | `0x39cc34` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(unique, 0x24300, 1), (unique, 0x4f200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x39cc34` | **MULTIEQUAL** | `(unique, 0x10001554, 1)` | `(unique, 0x10001522, 1), (unique, 0x10001525, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x39cc3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x4, 4)` | Integer subtraction |
| 3482 | `0x39cc40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3483 | `0x39cc44` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3484 | `0x39cc44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 3485 | `0x39cc48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x39cc48` | **COPY** | `(unique, 0x10002f0b, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 3487 | `0x39cc48` | **COPY** | `(unique, 0x1000323f, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 3488 | `0x39cc4c` | **INT_SUB** | `(unique, 0x1000179e, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3489 | `0x39cc50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002f0b, 8), (unique, 0x10002f13, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x39cc50` | **MULTIEQUAL** | `(unique, 0x100017a2, 4)` | `(unique, 0x1000323f, 4), (unique, 0x10003243, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x39cc50` | **COPY** | `(unique, 0x10002f13, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3492 | `0x39cc50` | **COPY** | `(unique, 0x10003243, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 3493 | `0x39cc54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000179e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3494 | `0x39cc54` | **CBRANCH** | `` | `(ram, 0x39cbe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3495 | `0x39cc54` | **COPY** | `(unique, 0x10002ffb, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 3496 | `0x39cc5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3497 | `0x39cc5c` | **CBRANCH** | `` | `(ram, 0x39cf54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3498 | `0x39cc60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3499 | `0x39cc60` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3500 | `0x39cc64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3501 | `0x39cc64` | **PTRSUB** | `(unique, 0x10002605, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x39cc64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3503 | `0x39cc64` | **COPY** | `(unique, 0x10003023, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3504 | `0x39cc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3505 | `0x39cc68` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3506 | `0x39cc68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10003023, 8), (unique, 0x1000302b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x39cc68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x39cc6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 3509 | `0x39cc6c` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3510 | `0x39cc70` | **CBRANCH** | `` | `(ram, 0x39cc7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3511 | `0x39cc74` | **LOAD** | `(unique, 0x10002e55, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3512 | `0x39cc74` | **PTRSUB** | `(unique, 0x10002615, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x39cc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3514 | `0x39cc74` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e55, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3515 | `0x39cc78` | **BRANCH** | `` | `(ram, 0x39cc80, 1)` | Unconditional jump to target address |
| 3516 | `0x39cc7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3517 | `0x39cc7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3518 | `0x39cc80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3519 | `0x39cc80` | **MULTIEQUAL** | `(unique, 0x10000d45, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x39cc84` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3521 | `0x39cc84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x10000d45, 1)` | Store value to memory address |
| 3522 | `0x39cc88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3523 | `0x39cc88` | **CBRANCH** | `` | `(ram, 0x39cc68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3524 | `0x39cc88` | **COPY** | `(unique, 0x1000302b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3525 | `0x39cc90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3526 | `0x39cc90` | **CBRANCH** | `` | `(ram, 0x39cf80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3527 | `0x39cc94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3528 | `0x39cc94` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3529 | `0x39cc98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3530 | `0x39cc98` | **PTRSUB** | `(unique, 0x10002625, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3531 | `0x39cc98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002625, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3532 | `0x39cc9c` | **PTRSUB** | `(unique, 0x10002635, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 3533 | `0x39cc9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002635, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x39cc9c` | **COPY** | `(unique, 0x10003013, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3535 | `0x39cca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x39cca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3537 | `0x39cca0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10003013, 8), (unique, 0x1000301b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x39cca0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x39cca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3540 | `0x39cca4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3541 | `0x39ccac` | **PIECE** | `(unique, 0x10001527, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 3542 | `0x39ccb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001527, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 3543 | `0x39ccb8` | **CBRANCH** | `` | `(ram, 0x39ccc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3544 | `0x39ccb8` | **COPY** | `(unique, 0x100031cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3545 | `0x39ccbc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3546 | `0x39ccbc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3547 | `0x39ccbc` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001295, 1)` | Zero-extend integer to a larger bit-width |
| 3548 | `0x39ccbc` | **INT_RIGHT** | `(unique, 0x10001295, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3549 | `0x39ccc0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003350, 4)` | Sign-extend integer to a larger bit-width |
| 3550 | `0x39ccc0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3551 | `0x39ccc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3552 | `0x39ccc0` | **CAST** | `(unique, 0x10003350, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3553 | `0x39ccc4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3554 | `0x39ccc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3555 | `0x39ccc8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100031cb, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3556 | `0x39cccc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3557 | `0x39ccd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3558 | `0x39ccd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3559 | `0x39ccd4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3560 | `0x39ccd8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3561 | `0x39ccd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x10001298, 1)` | Store value to memory address |
| 3562 | `0x39ccd8` | **SUBPIECE** | `(unique, 0x10001298, 1)` | `(unique, 0x10002e57, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3563 | `0x39ccd8` | **INT_RIGHT** | `(unique, 0x10002e57, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3564 | `0x39ccdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3565 | `0x39ccdc` | **CBRANCH** | `` | `(ram, 0x39cca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3566 | `0x39ccdc` | **COPY** | `(unique, 0x1000301b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3567 | `0x39cce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3568 | `0x39cce4` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3569 | `0x39cce8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3570 | `0x39ccec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3571 | `0x39ccec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3572 | `0x39ccec` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x39ccec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x39ccf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3575 | `0x39ccf0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3576 | `0x39ccf0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 3577 | `0x39ccf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3578 | `0x39ccf8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3579 | `0x39ccf8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3580 | `0x39ccf8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10001299, 1)` | Zero-extend integer to a larger bit-width |
| 3581 | `0x39ccf8` | **INT_RIGHT** | `(unique, 0x10001299, 1)` | `(unique, 0x4d400, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3582 | `0x39ccfc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003364, 4)` | Sign-extend integer to a larger bit-width |
| 3583 | `0x39ccfc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3584 | `0x39ccfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x39ccfc` | **CAST** | `(unique, 0x10003364, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3586 | `0x39cd00` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3587 | `0x39cd00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3588 | `0x39cd04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3589 | `0x39cd04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3590 | `0x39cd08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3591 | `0x39cd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3592 | `0x39cd08` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3593 | `0x39cd10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3594 | `0x39cd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3595 | `0x39cd10` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e59, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3596 | `0x39cd10` | **INT_RIGHT** | `(unique, 0x10002e59, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3597 | `0x39cd14` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3598 | `0x39cd14` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3599 | `0x39cd14` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000129a, 1)` | Zero-extend integer to a larger bit-width |
| 3600 | `0x39cd14` | **INT_RIGHT** | `(unique, 0x1000129a, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3601 | `0x39cd18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3602 | `0x39cd18` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3603 | `0x39cd1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003368, 4)` | Sign-extend integer to a larger bit-width |
| 3604 | `0x39cd1c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3605 | `0x39cd1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3606 | `0x39cd1c` | **CAST** | `(unique, 0x10003368, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3607 | `0x39cd20` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3608 | `0x39cd20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3609 | `0x39cd24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3610 | `0x39cd24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3611 | `0x39cd28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3612 | `0x39cd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3613 | `0x39cd28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3614 | `0x39cd30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3615 | `0x39cd30` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e5b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3616 | `0x39cd30` | **INT_RIGHT** | `(unique, 0x10002e5b, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3617 | `0x39cd34` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3618 | `0x39cd34` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3619 | `0x39cd34` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000129b, 1)` | Zero-extend integer to a larger bit-width |
| 3620 | `0x39cd34` | **INT_RIGHT** | `(unique, 0x1000129b, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3621 | `0x39cd38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3622 | `0x39cd38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3623 | `0x39cd38` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3624 | `0x39cd3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000336c, 4)` | Sign-extend integer to a larger bit-width |
| 3625 | `0x39cd3c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3626 | `0x39cd3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3627 | `0x39cd3c` | **CAST** | `(unique, 0x1000336c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3628 | `0x39cd40` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3629 | `0x39cd40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3630 | `0x39cd48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3631 | `0x39cd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3632 | `0x39cd48` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3633 | `0x39cd4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3634 | `0x39cd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000129e, 1)` | Store value to memory address |
| 3635 | `0x39cd4c` | **SUBPIECE** | `(unique, 0x1000129e, 1)` | `(unique, 0x10002e5d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3636 | `0x39cd4c` | **INT_RIGHT** | `(unique, 0x10002e5d, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3637 | `0x39cd50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3638 | `0x39cd54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3639 | `0x39cd54` | **CBRANCH** | `` | `(ram, 0x39ccec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3640 | `0x39cd5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3641 | `0x39cd5c` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3642 | `0x39cd60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3643 | `0x39cd64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3644 | `0x39cd64` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x39cd64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x39cd68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3647 | `0x39cd68` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3648 | `0x39cd68` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 3649 | `0x39cd6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3650 | `0x39cd70` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3651 | `0x39cd70` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3652 | `0x39cd70` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x1000129f, 1)` | Zero-extend integer to a larger bit-width |
| 3653 | `0x39cd70` | **INT_RIGHT** | `(unique, 0x1000129f, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3654 | `0x39cd74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003360, 4)` | Sign-extend integer to a larger bit-width |
| 3655 | `0x39cd74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3656 | `0x39cd74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3657 | `0x39cd74` | **CAST** | `(unique, 0x10003360, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3658 | `0x39cd78` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3659 | `0x39cd78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3660 | `0x39cd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3661 | `0x39cd80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3662 | `0x39cd84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3663 | `0x39cd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100012a2, 1)` | Store value to memory address |
| 3664 | `0x39cd84` | **SUBPIECE** | `(unique, 0x100012a2, 1)` | `(unique, 0x10002e5f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3665 | `0x39cd84` | **INT_RIGHT** | `(unique, 0x10002e5f, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3666 | `0x39cd88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3667 | `0x39cd8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3668 | `0x39cd8c` | **CBRANCH** | `` | `(ram, 0x39cd64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3669 | `0x39cd94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3670 | `0x39cd94` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3671 | `0x39cd98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3672 | `0x39cd9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3673 | `0x39cd9c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3674 | `0x39cd9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x39cd9c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x39cda0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3677 | `0x39cda0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3678 | `0x39cda0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 3679 | `0x39cda4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3680 | `0x39cda8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3681 | `0x39cda8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3682 | `0x39cda8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100012a3, 1)` | Zero-extend integer to a larger bit-width |
| 3683 | `0x39cda8` | **INT_RIGHT** | `(unique, 0x100012a3, 1)` | `(unique, 0x4d400, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3684 | `0x39cdac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003354, 4)` | Sign-extend integer to a larger bit-width |
| 3685 | `0x39cdac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3686 | `0x39cdac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3687 | `0x39cdac` | **CAST** | `(unique, 0x10003354, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3688 | `0x39cdb0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3689 | `0x39cdb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3690 | `0x39cdb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3691 | `0x39cdb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3692 | `0x39cdb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3693 | `0x39cdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3694 | `0x39cdb8` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3695 | `0x39cdc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3696 | `0x39cdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 3697 | `0x39cdc0` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e61, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3698 | `0x39cdc0` | **INT_RIGHT** | `(unique, 0x10002e61, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3699 | `0x39cdc4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3700 | `0x39cdc4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3701 | `0x39cdc4` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100012a4, 1)` | Zero-extend integer to a larger bit-width |
| 3702 | `0x39cdc4` | **INT_RIGHT** | `(unique, 0x100012a4, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3703 | `0x39cdc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3704 | `0x39cdc8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3705 | `0x39cdcc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003358, 4)` | Sign-extend integer to a larger bit-width |
| 3706 | `0x39cdcc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3707 | `0x39cdcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3708 | `0x39cdcc` | **CAST** | `(unique, 0x10003358, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3709 | `0x39cdd0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3710 | `0x39cdd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3711 | `0x39cdd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3712 | `0x39cdd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3713 | `0x39cdd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3714 | `0x39cdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3715 | `0x39cdd8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3716 | `0x39cde0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3717 | `0x39cde0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10002e63, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3718 | `0x39cde0` | **INT_RIGHT** | `(unique, 0x10002e63, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3719 | `0x39cde4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3720 | `0x39cde4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3721 | `0x39cde4` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100012a5, 1)` | Zero-extend integer to a larger bit-width |
| 3722 | `0x39cde4` | **INT_RIGHT** | `(unique, 0x100012a5, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3723 | `0x39cde8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3724 | `0x39cde8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3725 | `0x39cde8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3726 | `0x39cdec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000335c, 4)` | Sign-extend integer to a larger bit-width |
| 3727 | `0x39cdec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3728 | `0x39cdec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3729 | `0x39cdec` | **CAST** | `(unique, 0x1000335c, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 3730 | `0x39cdf0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3731 | `0x39cdf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3732 | `0x39cdf8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3733 | `0x39cdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3734 | `0x39cdf8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3735 | `0x39cdfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3736 | `0x39cdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100012a8, 1)` | Store value to memory address |
| 3737 | `0x39cdfc` | **SUBPIECE** | `(unique, 0x100012a8, 1)` | `(unique, 0x10002e65, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3738 | `0x39cdfc` | **INT_RIGHT** | `(unique, 0x10002e65, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3739 | `0x39ce00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3740 | `0x39ce04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3741 | `0x39ce04` | **CBRANCH** | `` | `(ram, 0x39cd9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3742 | `0x39ce0c` | **INT_AND** | `(unique, 0x100033e0, 8)` | `(unique, 0x100033d8, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 3743 | `0x39ce0c` | **CAST** | `(unique, 0x100033d8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3744 | `0x39ce0c` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100033e0, 8)` | Type cast without changing bit representation |
| 3745 | `0x39ce10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3746 | `0x39ce10` | **CBRANCH** | `` | `(ram, 0x39d01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3747 | `0x39ce18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x100033e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3748 | `0x39ce18` | **CAST** | `(unique, 0x100033e8, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 3749 | `0x39ce20` | **INT_2COMP** | `(unique, 0x100004c1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Two's complement negation (unary minus) |
| 3750 | `0x39ce20` | **INT_2COMP** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Two's complement negation (unary minus) |
| 3751 | `0x39ce20` | **INT_2COMP** | `(unique, 0x100004d9, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Two's complement negation (unary minus) |
| 3752 | `0x39ce20` | **INT_2COMP** | `(unique, 0x100004e9, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Two's complement negation (unary minus) |
| 3753 | `0x39ce20` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x100004d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3754 | `0x39ce20` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10002e67, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3755 | `0x39ce20` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10002e6b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3756 | `0x39ce20` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10002e6f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3757 | `0x39ce20` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100004d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3758 | `0x39ce20` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10002e73, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3759 | `0x39ce20` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10002e77, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3760 | `0x39ce20` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10002e7b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3761 | `0x39ce20` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100004e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3762 | `0x39ce20` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10002e7f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3763 | `0x39ce20` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10002e83, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3764 | `0x39ce20` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10002e87, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3765 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e67, 4)` | `(unique, 0x100033f0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3766 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e6b, 4)` | `(unique, 0x100033f4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3767 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e6f, 4)` | `(unique, 0x100033f8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3768 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e73, 4)` | `(unique, 0x100033fc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3769 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e77, 4)` | `(unique, 0x10003400, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3770 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e7b, 4)` | `(unique, 0x10003404, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3771 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e7f, 4)` | `(unique, 0x10003408, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3772 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e83, 4)` | `(unique, 0x1000340c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3773 | `0x39ce20` | **INT_RIGHT** | `(unique, 0x10002e87, 4)` | `(unique, 0x10003410, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3774 | `0x39ce20` | **CAST** | `(unique, 0x100033f0, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| 3775 | `0x39ce20` | **CAST** | `(unique, 0x100033f4, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| 3776 | `0x39ce20` | **CAST** | `(unique, 0x100033f8, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| 3777 | `0x39ce20` | **CAST** | `(unique, 0x100033fc, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| 3778 | `0x39ce20` | **CAST** | `(unique, 0x10003400, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| 3779 | `0x39ce20` | **CAST** | `(unique, 0x10003404, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| 3780 | `0x39ce20` | **CAST** | `(unique, 0x10003408, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| 3781 | `0x39ce20` | **CAST** | `(unique, 0x1000340c, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| 3782 | `0x39ce20` | **CAST** | `(unique, 0x10003410, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| 3783 | `0x39ce24` | **COPY** | `(unique, 0x10002f5b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3784 | `0x39ce24` | **COPY** | `(unique, 0x1000319b, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3785 | `0x39ce28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002f5b, 8), (unique, 0x10002f63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x39ce28` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000319b, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x39ce28` | **LOAD** | `(unique, 0x1000160f, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3788 | `0x39ce28` | **LOAD** | `(unique, 0x10001610, 1)` | `(const, 0x1b1, 4), (unique, 0x10001611, 8)` | Load value from memory address |
| 3789 | `0x39ce28` | **PTRADD** | `(unique, 0x10001611, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3790 | `0x39ce28` | **LOAD** | `(unique, 0x10001619, 1)` | `(const, 0x1b1, 4), (unique, 0x1000161a, 8)` | Load value from memory address |
| 3791 | `0x39ce28` | **PTRADD** | `(unique, 0x1000161a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3792 | `0x39ce28` | **LOAD** | `(unique, 0x10001622, 1)` | `(const, 0x1b1, 4), (unique, 0x10001623, 8)` | Load value from memory address |
| 3793 | `0x39ce28` | **PTRADD** | `(unique, 0x10001623, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3794 | `0x39ce28` | **LOAD** | `(unique, 0x1000162b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000162c, 8)` | Load value from memory address |
| 3795 | `0x39ce28` | **PTRADD** | `(unique, 0x1000162c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3796 | `0x39ce28` | **LOAD** | `(unique, 0x10001634, 1)` | `(const, 0x1b1, 4), (unique, 0x10001635, 8)` | Load value from memory address |
| 3797 | `0x39ce28` | **PTRADD** | `(unique, 0x10001635, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3798 | `0x39ce28` | **LOAD** | `(unique, 0x1000163d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000163e, 8)` | Load value from memory address |
| 3799 | `0x39ce28` | **PTRADD** | `(unique, 0x1000163e, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3800 | `0x39ce28` | **LOAD** | `(unique, 0x10001646, 1)` | `(const, 0x1b1, 4), (unique, 0x10001647, 8)` | Load value from memory address |
| 3801 | `0x39ce28` | **PTRADD** | `(unique, 0x10001647, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3802 | `0x39ce28` | **LOAD** | `(unique, 0x1000164f, 1)` | `(const, 0x1b1, 4), (unique, 0x10001650, 8)` | Load value from memory address |
| 3803 | `0x39ce28` | **PTRADD** | `(unique, 0x10001650, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3804 | `0x39ce28` | **LOAD** | `(unique, 0x10001658, 1)` | `(const, 0x1b1, 4), (unique, 0x10001659, 8)` | Load value from memory address |
| 3805 | `0x39ce28` | **PTRADD** | `(unique, 0x10001659, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3806 | `0x39ce28` | **LOAD** | `(unique, 0x10001661, 1)` | `(const, 0x1b1, 4), (unique, 0x10001662, 8)` | Load value from memory address |
| 3807 | `0x39ce28` | **PTRADD** | `(unique, 0x10001662, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3808 | `0x39ce28` | **LOAD** | `(unique, 0x1000166a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000166b, 8)` | Load value from memory address |
| 3809 | `0x39ce28` | **PTRADD** | `(unique, 0x1000166b, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3810 | `0x39ce28` | **LOAD** | `(unique, 0x10001673, 1)` | `(const, 0x1b1, 4), (unique, 0x10001674, 8)` | Load value from memory address |
| 3811 | `0x39ce28` | **PTRADD** | `(unique, 0x10001674, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3812 | `0x39ce28` | **LOAD** | `(unique, 0x1000167c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000167d, 8)` | Load value from memory address |
| 3813 | `0x39ce28` | **PTRADD** | `(unique, 0x1000167d, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3814 | `0x39ce28` | **LOAD** | `(unique, 0x10001685, 1)` | `(const, 0x1b1, 4), (unique, 0x10001686, 8)` | Load value from memory address |
| 3815 | `0x39ce28` | **PTRADD** | `(unique, 0x10001686, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3816 | `0x39ce28` | **LOAD** | `(unique, 0x1000168e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000168f, 8)` | Load value from memory address |
| 3817 | `0x39ce28` | **PTRADD** | `(unique, 0x1000168f, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3818 | `0x39ce2c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3819 | `0x39ce30` | **INT_ZEXT** | `(register, 0x5060, 2)` | `(unique, 0x1000160f, 1)` | Zero-extend integer to a larger bit-width |
| 3820 | `0x39ce30` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(unique, 0x10000dbe, 3)` | Zero-extend integer to a larger bit-width |
| 3821 | `0x39ce30` | **PIECE** | `(unique, 0x10000dbe, 3)` | `(unique, 0x10001610, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 3822 | `0x39ce34` | **INT_ZEXT** | `(register, 0x5040, 2)` | `(unique, 0x1000164f, 1)` | Zero-extend integer to a larger bit-width |
| 3823 | `0x39ce34` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(unique, 0x10000dfd, 3)` | Zero-extend integer to a larger bit-width |
| 3824 | `0x39ce34` | **PIECE** | `(unique, 0x10000dfd, 3)` | `(unique, 0x10001658, 1), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 3825 | `0x39ce38` | **PIECE** | `(register, 0x5080, 4)` | `(register, 0x5081, 3), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 3826 | `0x39ce38` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5085, 3), (register, 0x5080, 5)` | Concatenate two values into a larger one |
| 3827 | `0x39ce38` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x5089, 3), (register, 0x5080, 9)` | Concatenate two values into a larger one |
| 3828 | `0x39ce38` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508d, 3), (register, 0x5080, 13)` | Concatenate two values into a larger one |
| 3829 | `0x39ce38` | **PIECE** | `(register, 0x5080, 13)` | `(register, 0x508c, 1), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 3830 | `0x39ce38` | **PIECE** | `(register, 0x5080, 9)` | `(register, 0x5088, 1), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 3831 | `0x39ce38` | **PIECE** | `(register, 0x5080, 5)` | `(register, 0x5084, 1), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 3832 | `0x39ce38` | **COPY** | `(register, 0x508d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3833 | `0x39ce38` | **COPY** | `(register, 0x508c, 1)` | `(unique, 0x10001646, 1)` | Direct copy/assignment of a value |
| 3834 | `0x39ce38` | **COPY** | `(register, 0x5089, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3835 | `0x39ce38` | **COPY** | `(register, 0x5088, 1)` | `(unique, 0x1000163d, 1)` | Direct copy/assignment of a value |
| 3836 | `0x39ce38` | **COPY** | `(register, 0x5085, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3837 | `0x39ce38` | **COPY** | `(register, 0x5084, 1)` | `(unique, 0x10001634, 1)` | Direct copy/assignment of a value |
| 3838 | `0x39ce38` | **COPY** | `(register, 0x5081, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3839 | `0x39ce38` | **COPY** | `(register, 0x5080, 1)` | `(unique, 0x1000162b, 1)` | Direct copy/assignment of a value |
| 3840 | `0x39ce3c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5066, 2), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 3841 | `0x39ce3c` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x5069, 3), (register, 0x5060, 9)` | Concatenate two values into a larger one |
| 3842 | `0x39ce3c` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506d, 3), (register, 0x5060, 13)` | Concatenate two values into a larger one |
| 3843 | `0x39ce3c` | **INT_AND** | `(unique, 0x10000e82, 6)` | `(unique, 0x1000156c, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 3844 | `0x39ce3c` | **PIECE** | `(register, 0x5060, 13)` | `(register, 0x506c, 1), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 3845 | `0x39ce3c` | **PIECE** | `(register, 0x5060, 9)` | `(register, 0x5068, 1), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 3846 | `0x39ce3c` | **INT_ZEXT** | `(unique, 0x1000156c, 6)` | `(unique, 0x10001572, 5)` | Zero-extend integer to a larger bit-width |
| 3847 | `0x39ce3c` | **PIECE** | `(unique, 0x10001572, 5)` | `(unique, 0x10001610, 1), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3848 | `0x39ce3c` | **COPY** | `(register, 0x506d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3849 | `0x39ce3c` | **COPY** | `(register, 0x506c, 1)` | `(unique, 0x10001622, 1)` | Direct copy/assignment of a value |
| 3850 | `0x39ce3c` | **COPY** | `(register, 0x5069, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3851 | `0x39ce3c` | **COPY** | `(register, 0x5068, 1)` | `(unique, 0x10001619, 1)` | Direct copy/assignment of a value |
| 3852 | `0x39ce3c` | **COPY** | `(register, 0x5066, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3853 | `0x39ce3c` | **COPY** | `(register, 0x5060, 6)` | `(unique, 0x10000e82, 6)` | Direct copy/assignment of a value |
| 3854 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a1, 3), (register, 0x50a0, 1)` | Concatenate two values into a larger one |
| 3855 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a5, 3), (register, 0x50a0, 5)` | Concatenate two values into a larger one |
| 3856 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 12)` | `(register, 0x50a9, 3), (register, 0x50a0, 9)` | Concatenate two values into a larger one |
| 3857 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 16)` | `(register, 0x50ad, 3), (register, 0x50a0, 13)` | Concatenate two values into a larger one |
| 3858 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 13)` | `(register, 0x50ac, 1), (register, 0x50a0, 12)` | Concatenate two values into a larger one |
| 3859 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 9)` | `(register, 0x50a8, 1), (register, 0x50a0, 8)` | Concatenate two values into a larger one |
| 3860 | `0x39ce40` | **PIECE** | `(register, 0x50a0, 5)` | `(register, 0x50a4, 1), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 3861 | `0x39ce40` | **COPY** | `(register, 0x50ad, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3862 | `0x39ce40` | **COPY** | `(register, 0x50ac, 1)` | `(unique, 0x1000168e, 1)` | Direct copy/assignment of a value |
| 3863 | `0x39ce40` | **COPY** | `(register, 0x50a9, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3864 | `0x39ce40` | **COPY** | `(register, 0x50a8, 1)` | `(unique, 0x10001685, 1)` | Direct copy/assignment of a value |
| 3865 | `0x39ce40` | **COPY** | `(register, 0x50a5, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3866 | `0x39ce40` | **COPY** | `(register, 0x50a4, 1)` | `(unique, 0x1000167c, 1)` | Direct copy/assignment of a value |
| 3867 | `0x39ce40` | **COPY** | `(register, 0x50a1, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3868 | `0x39ce40` | **COPY** | `(register, 0x50a0, 1)` | `(unique, 0x10001673, 1)` | Direct copy/assignment of a value |
| 3869 | `0x39ce44` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5046, 2), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 3870 | `0x39ce44` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x5049, 3), (register, 0x5040, 9)` | Concatenate two values into a larger one |
| 3871 | `0x39ce44` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504d, 3), (register, 0x5040, 13)` | Concatenate two values into a larger one |
| 3872 | `0x39ce44` | **INT_AND** | `(unique, 0x10000f07, 6)` | `(unique, 0x10001578, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 3873 | `0x39ce44` | **PIECE** | `(register, 0x5040, 13)` | `(register, 0x504c, 1), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 3874 | `0x39ce44` | **PIECE** | `(register, 0x5040, 9)` | `(register, 0x5048, 1), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 3875 | `0x39ce44` | **INT_ZEXT** | `(unique, 0x10001578, 6)` | `(unique, 0x1000157e, 5)` | Zero-extend integer to a larger bit-width |
| 3876 | `0x39ce44` | **PIECE** | `(unique, 0x1000157e, 5)` | `(unique, 0x10001658, 1), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3877 | `0x39ce44` | **COPY** | `(register, 0x504d, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3878 | `0x39ce44` | **COPY** | `(register, 0x504c, 1)` | `(unique, 0x1000166a, 1)` | Direct copy/assignment of a value |
| 3879 | `0x39ce44` | **COPY** | `(register, 0x5049, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 3880 | `0x39ce44` | **COPY** | `(register, 0x5048, 1)` | `(unique, 0x10001661, 1)` | Direct copy/assignment of a value |
| 3881 | `0x39ce44` | **COPY** | `(register, 0x5046, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3882 | `0x39ce44` | **COPY** | `(register, 0x5040, 6)` | `(unique, 0x10000f07, 6)` | Direct copy/assignment of a value |
| 3883 | `0x39ce48` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0x126, 4), (register, 0x5040, 16), (unique, 0x1000021d, 16), ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3884 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 5)` | `(unique, 0x10000221, 1), (unique, 0x1000021d, 4)` | Concatenate two values into a larger one |
| 3885 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 6)` | `(unique, 0x10000222, 1), (unique, 0x1000021d, 5)` | Concatenate two values into a larger one |
| 3886 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 7)` | `(unique, 0x10000223, 1), (unique, 0x1000021d, 6)` | Concatenate two values into a larger one |
| 3887 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000224, 1), (unique, 0x1000021d, 7)` | Concatenate two values into a larger one |
| 3888 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 9)` | `(unique, 0x10000225, 1), (unique, 0x1000021d, 8)` | Concatenate two values into a larger one |
| 3889 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 10)` | `(unique, 0x10000226, 1), (unique, 0x1000021d, 9)` | Concatenate two values into a larger one |
| 3890 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 11)` | `(unique, 0x10000227, 1), (unique, 0x1000021d, 10)` | Concatenate two values into a larger one |
| 3891 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 12)` | `(unique, 0x10000228, 1), (unique, 0x1000021d, 11)` | Concatenate two values into a larger one |
| 3892 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 13)` | `(unique, 0x10000229, 1), (unique, 0x1000021d, 12)` | Concatenate two values into a larger one |
| 3893 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 14)` | `(unique, 0x1000022a, 1), (unique, 0x1000021d, 13)` | Concatenate two values into a larger one |
| 3894 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 15)` | `(unique, 0x1000022b, 1), (unique, 0x1000021d, 14)` | Concatenate two values into a larger one |
| 3895 | `0x39ce48` | **PIECE** | `(unique, 0x1000021d, 16)` | `(unique, 0x1000022c, 1), (unique, 0x1000021d, 15)` | Concatenate two values into a larger one |
| 3896 | `0x39ce48` | **COPY** | `(unique, 0x1000022c, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 3897 | `0x39ce48` | **COPY** | `(unique, 0x1000022b, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 3898 | `0x39ce48` | **COPY** | `(unique, 0x1000022a, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 3899 | `0x39ce48` | **COPY** | `(unique, 0x10000229, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 3900 | `0x39ce48` | **COPY** | `(unique, 0x10000228, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 3901 | `0x39ce48` | **COPY** | `(unique, 0x10000227, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 3902 | `0x39ce48` | **COPY** | `(unique, 0x10000226, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 3903 | `0x39ce48` | **COPY** | `(unique, 0x10000225, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 3904 | `0x39ce48` | **COPY** | `(unique, 0x10000224, 1)` | `(register, 0x5027, 1)` | Direct copy/assignment of a value |
| 3905 | `0x39ce48` | **COPY** | `(unique, 0x10000223, 1)` | `(register, 0x5026, 1)` | Direct copy/assignment of a value |
| 3906 | `0x39ce48` | **COPY** | `(unique, 0x10000222, 1)` | `(register, 0x5025, 1)` | Direct copy/assignment of a value |
| 3907 | `0x39ce48` | **COPY** | `(unique, 0x10000221, 1)` | `(register, 0x5024, 1)` | Direct copy/assignment of a value |
| 3908 | `0x39ce48` | **COPY** | `(unique, 0x1000021d, 4)` | `(unique, 0x100004c1, 4)` | Direct copy/assignment of a value |
| 3909 | `0x39ce4c` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0x126, 4), (register, 0x5060, 16), (unique, 0x100002a4, 16), ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3910 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 5)` | `(unique, 0x100002a8, 1), (unique, 0x100002a4, 4)` | Concatenate two values into a larger one |
| 3911 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 6)` | `(unique, 0x100002a9, 1), (unique, 0x100002a4, 5)` | Concatenate two values into a larger one |
| 3912 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 7)` | `(unique, 0x100002aa, 1), (unique, 0x100002a4, 6)` | Concatenate two values into a larger one |
| 3913 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 8)` | `(unique, 0x100002ab, 1), (unique, 0x100002a4, 7)` | Concatenate two values into a larger one |
| 3914 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 9)` | `(unique, 0x100002ac, 1), (unique, 0x100002a4, 8)` | Concatenate two values into a larger one |
| 3915 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 10)` | `(unique, 0x100002ad, 1), (unique, 0x100002a4, 9)` | Concatenate two values into a larger one |
| 3916 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 11)` | `(unique, 0x100002ae, 1), (unique, 0x100002a4, 10)` | Concatenate two values into a larger one |
| 3917 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 12)` | `(unique, 0x100002af, 1), (unique, 0x100002a4, 11)` | Concatenate two values into a larger one |
| 3918 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 13)` | `(unique, 0x100002b0, 1), (unique, 0x100002a4, 12)` | Concatenate two values into a larger one |
| 3919 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 14)` | `(unique, 0x100002b1, 1), (unique, 0x100002a4, 13)` | Concatenate two values into a larger one |
| 3920 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 15)` | `(unique, 0x100002b2, 1), (unique, 0x100002a4, 14)` | Concatenate two values into a larger one |
| 3921 | `0x39ce4c` | **PIECE** | `(unique, 0x100002a4, 16)` | `(unique, 0x100002b3, 1), (unique, 0x100002a4, 15)` | Concatenate two values into a larger one |
| 3922 | `0x39ce4c` | **COPY** | `(unique, 0x100002b3, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 3923 | `0x39ce4c` | **COPY** | `(unique, 0x100002b2, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 3924 | `0x39ce4c` | **COPY** | `(unique, 0x100002b1, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 3925 | `0x39ce4c` | **COPY** | `(unique, 0x100002b0, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 3926 | `0x39ce4c` | **COPY** | `(unique, 0x100002af, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 3927 | `0x39ce4c` | **COPY** | `(unique, 0x100002ae, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 3928 | `0x39ce4c` | **COPY** | `(unique, 0x100002ad, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 3929 | `0x39ce4c` | **COPY** | `(unique, 0x100002ac, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 3930 | `0x39ce4c` | **COPY** | `(unique, 0x100002ab, 1)` | `(register, 0x5027, 1)` | Direct copy/assignment of a value |
| 3931 | `0x39ce4c` | **COPY** | `(unique, 0x100002aa, 1)` | `(register, 0x5026, 1)` | Direct copy/assignment of a value |
| 3932 | `0x39ce4c` | **COPY** | `(unique, 0x100002a9, 1)` | `(register, 0x5025, 1)` | Direct copy/assignment of a value |
| 3933 | `0x39ce4c` | **COPY** | `(unique, 0x100002a8, 1)` | `(register, 0x5024, 1)` | Direct copy/assignment of a value |
| 3934 | `0x39ce4c` | **COPY** | `(unique, 0x100002a4, 4)` | `(unique, 0x100004c1, 4)` | Direct copy/assignment of a value |
| 3935 | `0x39ce50` | **CALLOTHER** | `(register, 0x50a0, 16)` | `(const, 0x126, 4), (register, 0x50a0, 16), (unique, 0x1000032b, 16), ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3936 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 5)` | `(unique, 0x1000032f, 1), (unique, 0x1000032b, 4)` | Concatenate two values into a larger one |
| 3937 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 6)` | `(unique, 0x10000330, 1), (unique, 0x1000032b, 5)` | Concatenate two values into a larger one |
| 3938 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 7)` | `(unique, 0x10000331, 1), (unique, 0x1000032b, 6)` | Concatenate two values into a larger one |
| 3939 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000332, 1), (unique, 0x1000032b, 7)` | Concatenate two values into a larger one |
| 3940 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 9)` | `(unique, 0x10000333, 1), (unique, 0x1000032b, 8)` | Concatenate two values into a larger one |
| 3941 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 10)` | `(unique, 0x10000334, 1), (unique, 0x1000032b, 9)` | Concatenate two values into a larger one |
| 3942 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 11)` | `(unique, 0x10000335, 1), (unique, 0x1000032b, 10)` | Concatenate two values into a larger one |
| 3943 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 12)` | `(unique, 0x10000336, 1), (unique, 0x1000032b, 11)` | Concatenate two values into a larger one |
| 3944 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 13)` | `(unique, 0x10000337, 1), (unique, 0x1000032b, 12)` | Concatenate two values into a larger one |
| 3945 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 14)` | `(unique, 0x10000338, 1), (unique, 0x1000032b, 13)` | Concatenate two values into a larger one |
| 3946 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 15)` | `(unique, 0x10000339, 1), (unique, 0x1000032b, 14)` | Concatenate two values into a larger one |
| 3947 | `0x39ce50` | **PIECE** | `(unique, 0x1000032b, 16)` | `(unique, 0x1000033a, 1), (unique, 0x1000032b, 15)` | Concatenate two values into a larger one |
| 3948 | `0x39ce50` | **COPY** | `(unique, 0x1000033a, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 3949 | `0x39ce50` | **COPY** | `(unique, 0x10000339, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 3950 | `0x39ce50` | **COPY** | `(unique, 0x10000338, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 3951 | `0x39ce50` | **COPY** | `(unique, 0x10000337, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 3952 | `0x39ce50` | **COPY** | `(unique, 0x10000336, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 3953 | `0x39ce50` | **COPY** | `(unique, 0x10000335, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 3954 | `0x39ce50` | **COPY** | `(unique, 0x10000334, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 3955 | `0x39ce50` | **COPY** | `(unique, 0x10000333, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 3956 | `0x39ce50` | **COPY** | `(unique, 0x10000332, 1)` | `(register, 0x5027, 1)` | Direct copy/assignment of a value |
| 3957 | `0x39ce50` | **COPY** | `(unique, 0x10000331, 1)` | `(register, 0x5026, 1)` | Direct copy/assignment of a value |
| 3958 | `0x39ce50` | **COPY** | `(unique, 0x10000330, 1)` | `(register, 0x5025, 1)` | Direct copy/assignment of a value |
| 3959 | `0x39ce50` | **COPY** | `(unique, 0x1000032f, 1)` | `(register, 0x5024, 1)` | Direct copy/assignment of a value |
| 3960 | `0x39ce50` | **COPY** | `(unique, 0x1000032b, 4)` | `(unique, 0x100004c1, 4)` | Direct copy/assignment of a value |
| 3961 | `0x39ce54` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0x126, 4), (register, 0x5080, 16), (unique, 0x100003b2, 16), ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3962 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 5)` | `(unique, 0x100003b6, 1), (unique, 0x100003b2, 4)` | Concatenate two values into a larger one |
| 3963 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 6)` | `(unique, 0x100003b7, 1), (unique, 0x100003b2, 5)` | Concatenate two values into a larger one |
| 3964 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 7)` | `(unique, 0x100003b8, 1), (unique, 0x100003b2, 6)` | Concatenate two values into a larger one |
| 3965 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003b9, 1), (unique, 0x100003b2, 7)` | Concatenate two values into a larger one |
| 3966 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 9)` | `(unique, 0x100003ba, 1), (unique, 0x100003b2, 8)` | Concatenate two values into a larger one |
| 3967 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 10)` | `(unique, 0x100003bb, 1), (unique, 0x100003b2, 9)` | Concatenate two values into a larger one |
| 3968 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 11)` | `(unique, 0x100003bc, 1), (unique, 0x100003b2, 10)` | Concatenate two values into a larger one |
| 3969 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 12)` | `(unique, 0x100003bd, 1), (unique, 0x100003b2, 11)` | Concatenate two values into a larger one |
| 3970 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 13)` | `(unique, 0x100003be, 1), (unique, 0x100003b2, 12)` | Concatenate two values into a larger one |
| 3971 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 14)` | `(unique, 0x100003bf, 1), (unique, 0x100003b2, 13)` | Concatenate two values into a larger one |
| 3972 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 15)` | `(unique, 0x100003c0, 1), (unique, 0x100003b2, 14)` | Concatenate two values into a larger one |
| 3973 | `0x39ce54` | **PIECE** | `(unique, 0x100003b2, 16)` | `(unique, 0x100003c1, 1), (unique, 0x100003b2, 15)` | Concatenate two values into a larger one |
| 3974 | `0x39ce54` | **COPY** | `(unique, 0x100003c1, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 3975 | `0x39ce54` | **COPY** | `(unique, 0x100003c0, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 3976 | `0x39ce54` | **COPY** | `(unique, 0x100003bf, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 3977 | `0x39ce54` | **COPY** | `(unique, 0x100003be, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 3978 | `0x39ce54` | **COPY** | `(unique, 0x100003bd, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 3979 | `0x39ce54` | **COPY** | `(unique, 0x100003bc, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 3980 | `0x39ce54` | **COPY** | `(unique, 0x100003bb, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 3981 | `0x39ce54` | **COPY** | `(unique, 0x100003ba, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 3982 | `0x39ce54` | **COPY** | `(unique, 0x100003b9, 1)` | `(register, 0x5027, 1)` | Direct copy/assignment of a value |
| 3983 | `0x39ce54` | **COPY** | `(unique, 0x100003b8, 1)` | `(register, 0x5026, 1)` | Direct copy/assignment of a value |
| 3984 | `0x39ce54` | **COPY** | `(unique, 0x100003b7, 1)` | `(register, 0x5025, 1)` | Direct copy/assignment of a value |
| 3985 | `0x39ce54` | **COPY** | `(unique, 0x100003b6, 1)` | `(register, 0x5024, 1)` | Direct copy/assignment of a value |
| 3986 | `0x39ce54` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x100004c1, 4)` | Direct copy/assignment of a value |
| 3987 | `0x39ce58` | **INT_AND** | `(register, 0x5060, 1)` | `(register, 0x5060, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3988 | `0x39ce58` | **INT_AND** | `(register, 0x5064, 1)` | `(register, 0x5064, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3989 | `0x39ce58` | **INT_AND** | `(register, 0x5068, 1)` | `(register, 0x5068, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3990 | `0x39ce58` | **INT_AND** | `(register, 0x506c, 1)` | `(register, 0x506c, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3991 | `0x39ce58` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3992 | `0x39ce58` | **SUBPIECE** | `(register, 0x5064, 1)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3993 | `0x39ce58` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3994 | `0x39ce58` | **SUBPIECE** | `(register, 0x506c, 1)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3995 | `0x39ce5c` | **INT_AND** | `(register, 0x5040, 1)` | `(register, 0x5040, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3996 | `0x39ce5c` | **INT_AND** | `(register, 0x5044, 1)` | `(register, 0x5044, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3997 | `0x39ce5c` | **INT_AND** | `(register, 0x5048, 1)` | `(register, 0x5048, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3998 | `0x39ce5c` | **INT_AND** | `(register, 0x504c, 1)` | `(register, 0x504c, 1), (register, 0x5000, 1)` | Bitwise AND |
| 3999 | `0x39ce5c` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4000 | `0x39ce5c` | **SUBPIECE** | `(register, 0x5044, 1)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4001 | `0x39ce5c` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4002 | `0x39ce5c` | **SUBPIECE** | `(register, 0x504c, 1)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4003 | `0x39ce60` | **INT_AND** | `(register, 0x5080, 1)` | `(register, 0x5080, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4004 | `0x39ce60` | **INT_AND** | `(register, 0x5084, 1)` | `(register, 0x5084, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4005 | `0x39ce60` | **INT_AND** | `(register, 0x5088, 1)` | `(register, 0x5088, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4006 | `0x39ce60` | **INT_AND** | `(register, 0x508c, 1)` | `(register, 0x508c, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4007 | `0x39ce60` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4008 | `0x39ce60` | **SUBPIECE** | `(register, 0x5084, 1)` | `(register, 0x5080, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4009 | `0x39ce60` | **SUBPIECE** | `(register, 0x5088, 1)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4010 | `0x39ce60` | **SUBPIECE** | `(register, 0x508c, 1)` | `(register, 0x5080, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4011 | `0x39ce64` | **INT_AND** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4012 | `0x39ce64` | **INT_AND** | `(register, 0x50a4, 1)` | `(register, 0x50a4, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4013 | `0x39ce64` | **INT_AND** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4014 | `0x39ce64` | **INT_AND** | `(register, 0x50ac, 1)` | `(register, 0x50ac, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4015 | `0x39ce64` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4016 | `0x39ce64` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(register, 0x50a0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4017 | `0x39ce64` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4018 | `0x39ce64` | **SUBPIECE** | `(register, 0x50ac, 1)` | `(register, 0x50a0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4019 | `0x39ce80` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4020 | `0x39ce80` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4021 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (register, 0x5040, 1)` | Store value to memory address |
| 4022 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000172a, 8), (register, 0x5044, 1)` | Store value to memory address |
| 4023 | `0x39ce80` | **PTRADD** | `(unique, 0x1000172a, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4024 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001732, 8), (register, 0x5048, 1)` | Store value to memory address |
| 4025 | `0x39ce80` | **PTRADD** | `(unique, 0x10001732, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4026 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000173a, 8), (register, 0x504c, 1)` | Store value to memory address |
| 4027 | `0x39ce80` | **PTRADD** | `(unique, 0x1000173a, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4028 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001742, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 4029 | `0x39ce80` | **PTRADD** | `(unique, 0x10001742, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4030 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000174a, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 4031 | `0x39ce80` | **PTRADD** | `(unique, 0x1000174a, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4032 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001752, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 4033 | `0x39ce80` | **PTRADD** | `(unique, 0x10001752, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4034 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175a, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 4035 | `0x39ce80` | **PTRADD** | `(unique, 0x1000175a, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4036 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 1)` | Store value to memory address |
| 4037 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001762, 8), (register, 0x5064, 1)` | Store value to memory address |
| 4038 | `0x39ce80` | **PTRADD** | `(unique, 0x10001762, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4039 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000176a, 8), (register, 0x5068, 1)` | Store value to memory address |
| 4040 | `0x39ce80` | **PTRADD** | `(unique, 0x1000176a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4041 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001772, 8), (register, 0x506c, 1)` | Store value to memory address |
| 4042 | `0x39ce80` | **PTRADD** | `(unique, 0x10001772, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4043 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000177a, 8), (register, 0x5080, 1)` | Store value to memory address |
| 4044 | `0x39ce80` | **PTRADD** | `(unique, 0x1000177a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4045 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001782, 8), (register, 0x5084, 1)` | Store value to memory address |
| 4046 | `0x39ce80` | **PTRADD** | `(unique, 0x10001782, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4047 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000178a, 8), (register, 0x5088, 1)` | Store value to memory address |
| 4048 | `0x39ce80` | **PTRADD** | `(unique, 0x1000178a, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4049 | `0x39ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001792, 8), (register, 0x508c, 1)` | Store value to memory address |
| 4050 | `0x39ce80` | **PTRADD** | `(unique, 0x10001792, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4051 | `0x39ce84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4052 | `0x39ce84` | **CBRANCH** | `` | `(ram, 0x39ce28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4053 | `0x39ce84` | **COPY** | `(unique, 0x10002f63, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4054 | `0x39ce88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 4055 | `0x39ce8c` | **CBRANCH** | `` | `(ram, 0x39d020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4056 | `0x39ce8c` | **COPY** | `(unique, 0x100030fb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4057 | `0x39ce94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4058 | `0x39ce94` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4059 | `0x39ce98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4060 | `0x39ce98` | **PTRSUB** | `(unique, 0x100026c5, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 4061 | `0x39ce98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100026c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4062 | `0x39ce9c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 4063 | `0x39cea4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 4064 | `0x39cea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4065 | `0x39cea8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x39cea8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x39cea8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x100017a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x39ceac` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4069 | `0x39ceac` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4070 | `0x39ceac` | **INT_ZEXT** | `(unique, 0x50400, 2)` | `(unique, 0x100012c5, 1)` | Zero-extend integer to a larger bit-width |
| 4071 | `0x39ceac` | **INT_RIGHT** | `(unique, 0x100012c5, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4072 | `0x39ceb0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x50400, 2), (const, 0x3, 2)` | Bitwise AND |
| 4073 | `0x39ceb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 4074 | `0x39ceb8` | **CBRANCH** | `` | `(ram, 0x39ced8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4075 | `0x39cebc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4076 | `0x39cebc` | **PTRSUB** | `(unique, 0x100026d5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 4077 | `0x39cebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100026d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x39cec0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (register, 0x4068, 4)` | Integer subtraction |
| 4079 | `0x39cec4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4080 | `0x39cec4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4081 | `0x39cec4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3f3f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4082 | `0x39cec8` | **INT_AND** | `(unique, 0x1000144f, 1)` | `(unique, 0x10001451, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 4083 | `0x39cecc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4084 | `0x39cecc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4085 | `0x39cecc` | **INT_LEFT** | `(unique, 0x1000144e, 1)` | `(unique, 0x10001450, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 4086 | `0x39ced0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000144e, 1), (unique, 0x1000144f, 1)` | Bitwise OR |
| 4087 | `0x39ced4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4088 | `0x39ced4` | **SUBPIECE** | `(unique, 0x10001450, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4089 | `0x39ced4` | **SUBPIECE** | `(unique, 0x10001451, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4090 | `0x39ced8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x2, 4)` | Integer subtraction |
| 4091 | `0x39cedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4092 | `0x39cee0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 4093 | `0x39cee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4094 | `0x39cee4` | **COPY** | `(unique, 0x1000324b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 4095 | `0x39cee8` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4096 | `0x39cee8` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x39cee8` | **MULTIEQUAL** | `(unique, 0x100017a6, 4)` | `(unique, 0x10003247, 4), (unique, 0x1000324b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x39cee8` | **COPY** | `(unique, 0x10003247, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 4099 | `0x39ceec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4100 | `0x39ceec` | **CBRANCH** | `` | `(ram, 0x39cea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4101 | `0x39cef4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4102 | `0x39cef4` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4103 | `0x39cef8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4104 | `0x39cef8` | **PTRSUB** | `(unique, 0x100026e5, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 4105 | `0x39cef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100026e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4106 | `0x39cf04` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 4107 | `0x39cf08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4108 | `0x39cf08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x39cf08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x39cf08` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x1000179a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x39cf0c` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4112 | `0x39cf0c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4113 | `0x39cf0c` | **INT_ZEXT** | `(unique, 0x50400, 2)` | `(unique, 0x100012c6, 1)` | Zero-extend integer to a larger bit-width |
| 4114 | `0x39cf0c` | **INT_RIGHT** | `(unique, 0x100012c6, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4115 | `0x39cf10` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x50400, 2), (const, 0xf, 2)` | Bitwise AND |
| 4116 | `0x39cf14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 4117 | `0x39cf18` | **CBRANCH** | `` | `(ram, 0x39cf38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4118 | `0x39cf18` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 4119 | `0x39cf1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4120 | `0x39cf1c` | **PTRSUB** | `(unique, 0x100026f5, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 4121 | `0x39cf1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100026f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x39cf20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x4068, 4)` | Integer subtraction |
| 4123 | `0x39cf24` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4124 | `0x39cf24` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4125 | `0x39cf24` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xf0f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4126 | `0x39cf28` | **INT_AND** | `(unique, 0x10001454, 1)` | `(unique, 0x10001456, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 4127 | `0x39cf2c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4128 | `0x39cf2c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4129 | `0x39cf2c` | **INT_LEFT** | `(unique, 0x10001453, 1)` | `(unique, 0x10001455, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 4130 | `0x39cf30` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10001453, 1), (unique, 0x10001454, 1)` | Bitwise OR |
| 4131 | `0x39cf34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4132 | `0x39cf34` | **SUBPIECE** | `(unique, 0x10001455, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4133 | `0x39cf34` | **SUBPIECE** | `(unique, 0x10001456, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4134 | `0x39cf38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x4, 4)` | Integer subtraction |
| 4135 | `0x39cf3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4136 | `0x39cf40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 4137 | `0x39cf44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4138 | `0x39cf44` | **COPY** | `(unique, 0x1000323b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 4139 | `0x39cf48` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4140 | `0x39cf48` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x39cf48` | **MULTIEQUAL** | `(unique, 0x1000179a, 4)` | `(unique, 0x10003237, 4), (unique, 0x1000323b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x39cf48` | **COPY** | `(unique, 0x10003237, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 4143 | `0x39cf4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4144 | `0x39cf4c` | **CBRANCH** | `` | `(ram, 0x39cf08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4145 | `0x39cf54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4146 | `0x39cf54` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4147 | `0x39cf58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4148 | `0x39cf58` | **PTRSUB** | `(unique, 0x10002705, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x39cf58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002705, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x39cf5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4151 | `0x39cf5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x39cf5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x39cf60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 4154 | `0x39cf60` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4155 | `0x39cf64` | **CBRANCH** | `` | `(ram, 0x39cf70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4156 | `0x39cf68` | **LOAD** | `(unique, 0x10002e8b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4157 | `0x39cf68` | **PTRSUB** | `(unique, 0x10002715, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x39cf68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002715, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4159 | `0x39cf68` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002e8b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4160 | `0x39cf6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4161 | `0x39cf70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 4162 | `0x39cf74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4163 | `0x39cf78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4164 | `0x39cf78` | **CBRANCH** | `` | `(ram, 0x39cf5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4165 | `0x39cf80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4166 | `0x39cf80` | **CBRANCH** | `` | `(ram, 0x39b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4167 | `0x39cf84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4168 | `0x39cf84` | **PTRSUB** | `(unique, 0x10002725, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 4169 | `0x39cf84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002725, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4170 | `0x39cf88` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10001458, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4171 | `0x39cf88` | **COPY** | `(unique, 0x10003227, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 4172 | `0x39cf8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001458, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4173 | `0x39cf8c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4174 | `0x39cf8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x39cf8c` | **MULTIEQUAL** | `(unique, 0x10001458, 8)` | `(unique, 0x10003227, 8), (unique, 0x1000322f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x39cf90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4177 | `0x39cf94` | **PIECE** | `(unique, 0x10001551, 2)` | `(unique, 0x4d400, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 4178 | `0x39cf98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001551, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 4179 | `0x39cf9c` | **CBRANCH** | `` | `(ram, 0x39cfb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4180 | `0x39cfa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4181 | `0x39cfa0` | **PTRSUB** | `(unique, 0x10002735, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 4182 | `0x39cfa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002735, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4183 | `0x39cfa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001458, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4184 | `0x39cfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100012c9, 1)` | Store value to memory address |
| 4185 | `0x39cfa8` | **SUBPIECE** | `(unique, 0x100012c9, 1)` | `(unique, 0x10002e8d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4186 | `0x39cfa8` | **INT_RIGHT** | `(unique, 0x10002e8d, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4187 | `0x39cfac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4188 | `0x39cfac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4189 | `0x39cfb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 4190 | `0x39cfb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4191 | `0x39cfb8` | **CBRANCH** | `` | `(ram, 0x39cf8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4192 | `0x39cfb8` | **COPY** | `(unique, 0x1000322f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4193 | `0x39cfc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4194 | `0x39cfc0` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4195 | `0x39cfc4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4196 | `0x39cfc4` | **COPY** | `(unique, 0x10003133, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4197 | `0x39cfc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 4198 | `0x39cfc8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10003133, 8), (unique, 0x1000313b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x39cfc8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x39cfcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 4201 | `0x39cfd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4202 | `0x39cfd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf0, 4)` | Bitwise AND |
| 4203 | `0x39cfd4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4204 | `0x39cfd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 4205 | `0x39cfdc` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x100012ca, 1)` | Zero-extend integer to a larger bit-width |
| 4206 | `0x39cfdc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 4207 | `0x39cfdc` | **INT_RIGHT** | `(unique, 0x100012ca, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4208 | `0x39cfe0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Left bit shift |
| 4209 | `0x39cfe0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 4210 | `0x39cfe4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 4211 | `0x39cfe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4212 | `0x39cfe4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4213 | `0x39cfe8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 4214 | `0x39cfe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4215 | `0x39cfe8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4216 | `0x39cfec` | **INT_AND** | `(unique, 0x10001470, 1)` | `(unique, 0x4a300, 1), (const, 0xf0, 1)` | Bitwise AND |
| 4217 | `0x39cff0` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x10001470, 1), (unique, 0x100012cb, 1)` | Bitwise OR |
| 4218 | `0x39cff0` | **INT_RIGHT** | `(unique, 0x100012cb, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4219 | `0x39cff4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4220 | `0x39cff4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 4221 | `0x39cff8` | **CBRANCH** | `` | `(ram, 0x39cfc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4222 | `0x39cff8` | **COPY** | `(unique, 0x1000313b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 4223 | `0x39d000` | **INT_NOTEQUAL** | `(unique, 0x10002a5b, 1)` | `(unique, 0x10002a4f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4224 | `0x39d000` | **CBRANCH** | `` | `(ram, 0x39b978, 1), (unique, 0x10002a5b, 1)` | Conditional branch based on boolean condition |
| 4225 | `0x39d000` | **MULTIEQUAL** | `(unique, 0x10002a4f, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x39d000` | **MULTIEQUAL** | `(unique, 0x10002a53, 8)` | `(unique, 0x100032bf, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x39d004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a53, 8)` | Load value from memory address |
| 4228 | `0x39d004` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4229 | `0x39d008` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10002a4f, 4), (const, 0x1, 4)` | Integer subtraction |
| 4230 | `0x39d00c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4231 | `0x39d00c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4232 | `0x39d010` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10002a53, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4233 | `0x39d010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a53, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 4234 | `0x39d014` | **COPY** | `(unique, 0x100032bf, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 4235 | `0x39d020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 4236 | `0x39d020` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100030f3, 8), (unique, 0x100030fb, 8), (unique, 0x23700, 8...` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x39d024` | **INT_AND** | `(unique, 0x50000, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4238 | `0x39d024` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4239 | `0x39d024` | **INT_RIGHT** | `(unique, 0x100012cc, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4240 | `0x39d028` | **INT_AND** | `(unique, 0x74800, 1)` | `(unique, 0x100012cc, 1), (register, 0x5000, 1)` | Bitwise AND |
| 4241 | `0x39d02c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4242 | `0x39d02c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 4243 | `0x39d030` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 4244 | `0x39d034` | **CBRANCH** | `` | `(ram, 0x39d020, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4245 | `0x39d034` | **COPY** | `(unique, 0x100030f3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 4246 | `0x39d038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4247 | `0x39d038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4248 | `0x39d03c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4249 | `0x39d03c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4250 | `0x39d03c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4251 | `0x39d03c` | **CBRANCH** | `` | `(ram, 0x39d170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4252 | `0x39d03c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x39d03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x39d03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x39d040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4256 | `0x39d040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x39d048` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 4258 | `0x39d048` | **CBRANCH** | `` | `(ram, 0x39d170, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4259 | `0x39d04c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4260 | `0x39d04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 4261 | `0x39d050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000275d, 8)` | Load value from memory address |
| 4262 | `0x39d050` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4263 | `0x39d050` | **PTRSUB** | `(unique, 0x1000275d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4264 | `0x39d054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 4265 | `0x39d05c` | **CBRANCH** | `` | `(ram, 0x39d0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4266 | `0x39d060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4267 | `0x39d064` | **CBRANCH** | `` | `(ram, 0x39d104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4268 | `0x39d068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4269 | `0x39d06c` | **CBRANCH** | `` | `(ram, 0x39d154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4270 | `0x39d070` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4271 | `0x39d070` | **CBRANCH** | `` | `(ram, 0x39d154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4272 | `0x39d074` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 4273 | `0x39d078` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4274 | `0x39d07c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 4275 | `0x39d080` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 4276 | `0x39d080` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4277 | `0x39d084` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x7, 4)` | Bitwise AND |
| 4278 | `0x39d088` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10002765, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4279 | `0x39d088` | **INT_ADD** | `(unique, 0x10002765, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 4280 | `0x39d08c` | **COPY** | `(unique, 0x10003053, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4281 | `0x39d08c` | **COPY** | `(unique, 0x100031ff, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 4282 | `0x39d090` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003053, 8), (unique, 0x1000305b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x39d090` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x39d090` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100031ff, 4), (unique, 0x10003203, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x39d094` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4286 | `0x39d094` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4287 | `0x39d098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 4288 | `0x39d09c` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4289 | `0x39d09c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4290 | `0x39d09c` | **INT_RIGHT** | `(unique, 0x100012cd, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4291 | `0x39d0a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4292 | `0x39d0a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002edb, 8), (unique, 0x10002ee3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x39d0a0` | **COPY** | `(unique, 0x10002edb, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 4294 | `0x39d0a0` | **COPY** | `(unique, 0x10002ee3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4295 | `0x39d0a4` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x100012cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 4296 | `0x39d0a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4297 | `0x39d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 4298 | `0x39d0ac` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 4299 | `0x39d0b0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4300 | `0x39d0b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4301 | `0x39d0b0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 4302 | `0x39d0b0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x39d0b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4304 | `0x39d0b4` | **CBRANCH** | `` | `(ram, 0x39d090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4305 | `0x39d0b4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4306 | `0x39d0b4` | **COPY** | `(unique, 0x1000305b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4307 | `0x39d0b4` | **COPY** | `(unique, 0x10003203, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 4308 | `0x39d0bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4309 | `0x39d0bc` | **CBRANCH** | `` | `(ram, 0x39d154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4310 | `0x39d0c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4311 | `0x39d0c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4312 | `0x39d0c4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4313 | `0x39d0c8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000147c, 4), (const, 0x2, 4)` | Left bit shift |
| 4314 | `0x39d0c8` | **INT_AND** | `(unique, 0x1000147c, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4315 | `0x39d0cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000276d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4316 | `0x39d0cc` | **INT_ADD** | `(unique, 0x1000276d, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 4317 | `0x39d0d4` | **COPY** | `(unique, 0x10003073, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4318 | `0x39d0d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003073, 8), (unique, 0x1000307b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x39d0d8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x39d0d8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x7f400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x39d0dc` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4322 | `0x39d0dc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4323 | `0x39d0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 4324 | `0x39d0e4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 4325 | `0x39d0e4` | **INT_RIGHT** | `(unique, 0x100012ce, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4326 | `0x39d0e8` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x100012ce, 1), (const, 0xf, 1)` | Bitwise AND |
| 4327 | `0x39d0ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4328 | `0x39d0ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002efb, 8), (unique, 0x10002f03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4329 | `0x39d0ec` | **COPY** | `(unique, 0x10002efb, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 4330 | `0x39d0ec` | **COPY** | `(unique, 0x10002f03, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4331 | `0x39d0f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4332 | `0x39d0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 4333 | `0x39d0f4` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 4334 | `0x39d0f8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4335 | `0x39d0f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4336 | `0x39d0f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x39d0f8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 4338 | `0x39d0fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4339 | `0x39d0fc` | **CBRANCH** | `` | `(ram, 0x39d0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4340 | `0x39d0fc` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4341 | `0x39d0fc` | **COPY** | `(unique, 0x1000307b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4342 | `0x39d104` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4343 | `0x39d104` | **CBRANCH** | `` | `(ram, 0x39d154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4344 | `0x39d108` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 4345 | `0x39d10c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4346 | `0x39d110` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 4347 | `0x39d114` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4348 | `0x39d114` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4349 | `0x39d118` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x22f00, 4)` | Bitwise NOT (one's complement) |
| 4350 | `0x39d11c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6, 4)` | Bitwise AND |
| 4351 | `0x39d120` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10002775, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4352 | `0x39d120` | **INT_ADD** | `(unique, 0x10002775, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 4353 | `0x39d124` | **COPY** | `(unique, 0x10003063, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4354 | `0x39d128` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003063, 8), (unique, 0x1000306b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x39d128` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x39d128` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x39d12c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4358 | `0x39d12c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4359 | `0x39d130` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Integer addition |
| 4360 | `0x39d134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 4361 | `0x39d138` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4362 | `0x39d138` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4363 | `0x39d138` | **INT_RIGHT** | `(unique, 0x100012cf, 1)` | `(unique, 0x49f00, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4364 | `0x39d13c` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x100012cf, 1), (const, 0x3, 1)` | Bitwise AND |
| 4365 | `0x39d140` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4366 | `0x39d140` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002eeb, 8), (unique, 0x10002ef3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x39d140` | **COPY** | `(unique, 0x10002eeb, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 4368 | `0x39d140` | **COPY** | `(unique, 0x10002ef3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4369 | `0x39d144` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4370 | `0x39d144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 4371 | `0x39d148` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 4372 | `0x39d14c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4373 | `0x39d14c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4374 | `0x39d14c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002ea3, 4), (unique, 0x10002ea7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x39d14c` | **COPY** | `(unique, 0x10002ea3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4376 | `0x39d14c` | **COPY** | `(unique, 0x10002ea7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4377 | `0x39d150` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4378 | `0x39d150` | **CBRANCH** | `` | `(ram, 0x39d128, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4379 | `0x39d150` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4380 | `0x39d150` | **COPY** | `(unique, 0x1000306b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 4381 | `0x39d154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4382 | `0x39d154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4383 | `0x39d15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 4384 | `0x39d15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4385 | `0x39d160` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Left bit shift |
| 4386 | `0x39d160` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4387 | `0x39d164` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 4388 | `0x39d164` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 4389 | `0x39d168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4390 | `0x39d168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4391 | `0x39d16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 4392 | `0x39d16c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4393 | `0x39d170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4394 | `0x39d170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4395 | `0x39d174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4396 | `0x39d178` | **CBRANCH** | `` | `(ram, 0x39d190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4397 | `0x39d17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4398 | `0x39d17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 4399 | `0x39d180` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4400 | `0x39d180` | **CBRANCH** | `` | `(ram, 0x39d190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4401 | `0x39d18c` | **CALL** | `` | `(ram, 0x32f8a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4402 | `0x39d18c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x39d18c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x39d190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4405 | `0x39d190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x39d190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x39d190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x39d194` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4409 | `0x39d194` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4410 | `0x39d194` | **CBRANCH** | `` | `(ram, 0x39d1a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4411 | `0x39d19c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002a86, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 4412 | `0x39d19c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4413 | `0x39d19c` | **INT_NOTEQUAL** | `(unique, 0x10002a6a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4414 | `0x39d19c` | **CBRANCH** | `` | `(ram, 0x39d1d4, 1), (unique, 0x10002a6a, 1)` | Conditional branch based on boolean condition |
| 4415 | `0x39d19c` | **MULTIEQUAL** | `(unique, 0x10002a6b, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10002d39, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x39d19c` | **MULTIEQUAL** | `(unique, 0x10002a6f, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10002d3d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x39d19c` | **MULTIEQUAL** | `(unique, 0x10002a86, 4)` | `(unique, 0x48f00, 4), (unique, 0x10002d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x39d1a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4419 | `0x39d1a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 4420 | `0x39d1ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4421 | `0x39d1b0` | **CALL** | `` | `(ram, 0x32a240, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 4422 | `0x39d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x39d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x39d1b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4425 | `0x39d1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4426 | `0x39d1b8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002d34, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4427 | `0x39d1b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4428 | `0x39d1b8` | **INT_NOTEQUAL** | `(unique, 0x10002d38, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4429 | `0x39d1b8` | **CBRANCH** | `` | `(ram, 0x39d19c, 1), (unique, 0x10002d38, 1)` | Conditional branch based on boolean condition |
| 4430 | `0x39d1b8` | **MULTIEQUAL** | `(unique, 0x10002d34, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x39d1b8` | **MULTIEQUAL** | `(unique, 0x10002d39, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x39d1b8` | **MULTIEQUAL** | `(unique, 0x10002d3d, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x39d1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4434 | `0x39d1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 4435 | `0x39d1c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4436 | `0x39d1c8` | **CALL** | `` | `(ram, 0x32cbf0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 4437 | `0x39d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10002d39, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x39d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10002d3d, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x39d1cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4440 | `0x39d1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x39d1d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4442 | `0x39d1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x39d1d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4444 | `0x39d1d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x39d1dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4446 | `0x39d1dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 4447 | `0x39d1e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4448 | `0x39d1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x39d1e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100027f5, 8)` | Load value from memory address |
| 4450 | `0x39d1e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4451 | `0x39d1e4` | **PTRSUB** | `(unique, 0x100027f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4452 | `0x39d1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4453 | `0x39d1f0` | **CBRANCH** | `` | `(ram, 0x39d234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4454 | `0x39d1f0` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4455 | `0x39d1f0` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10002e8f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4456 | `0x39d1f0` | **INT_RIGHT** | `(unique, 0x10002e8f, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4457 | `0x39d1f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4458 | `0x39d1f4` | **CBRANCH** | `` | `(ram, 0x39d4dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4459 | `0x39d1f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4460 | `0x39d1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x39d1fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 4462 | `0x39d200` | **CBRANCH** | `` | `(ram, 0x39d294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4463 | `0x39d204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 4464 | `0x39d208` | **CBRANCH** | `` | `(ram, 0x39d4dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4465 | `0x39d20c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 4466 | `0x39d20c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4467 | `0x39d20c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4468 | `0x39d20c` | **CBRANCH** | `` | `(ram, 0x39d354, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4469 | `0x39d210` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4470 | `0x39d210` | **CBRANCH** | `` | `(ram, 0x39d38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4471 | `0x39d214` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 4472 | `0x39d214` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4473 | `0x39d218` | **COPY** | `(unique, 0x100030d3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4474 | `0x39d21c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4475 | `0x39d21c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4476 | `0x39d21c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100030d3, 8), (unique, 0x100030db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4477 | `0x39d21c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4478 | `0x39d220` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4479 | `0x39d220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4480 | `0x39d224` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 4481 | `0x39d228` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4482 | `0x39d228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 4483 | `0x39d22c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4484 | `0x39d22c` | **CBRANCH** | `` | `(ram, 0x39d21c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4485 | `0x39d22c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4486 | `0x39d22c` | **COPY** | `(unique, 0x100030db, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 4487 | `0x39d234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4488 | `0x39d234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4489 | `0x39d238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 4490 | `0x39d23c` | **CBRANCH** | `` | `(ram, 0x39d2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4491 | `0x39d240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 4492 | `0x39d244` | **CBRANCH** | `` | `(ram, 0x39d4dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4493 | `0x39d248` | **INT_MULT** | `(unique, 0x100012d4, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 4494 | `0x39d24c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 4495 | `0x39d24c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4496 | `0x39d24c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4497 | `0x39d24c` | **CBRANCH** | `` | `(ram, 0x39d398, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4498 | `0x39d250` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4499 | `0x39d250` | **CBRANCH** | `` | `(ram, 0x39d3e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4500 | `0x39d254` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x100012d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4501 | `0x39d258` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 4502 | `0x39d25c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000282d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4503 | `0x39d25c` | **INT_ADD** | `(unique, 0x1000282d, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4504 | `0x39d264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4505 | `0x39d264` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x39d264` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x39d264` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x39d268` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 4509 | `0x39d268` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4510 | `0x39d268` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4511 | `0x39d26c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4512 | `0x39d26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4513 | `0x39d270` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4514 | `0x39d270` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4515 | `0x39d274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4516 | `0x39d278` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4517 | `0x39d278` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4518 | `0x39d27c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4519 | `0x39d27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4520 | `0x39d280` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4521 | `0x39d284` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4522 | `0x39d284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4523 | `0x39d288` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4524 | `0x39d28c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4525 | `0x39d28c` | **CBRANCH** | `` | `(ram, 0x39d264, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4526 | `0x39d294` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 4527 | `0x39d298` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 4528 | `0x39d298` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4529 | `0x39d298` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4530 | `0x39d298` | **CBRANCH** | `` | `(ram, 0x39d3f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4531 | `0x39d29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4532 | `0x39d29c` | **CBRANCH** | `` | `(ram, 0x39d448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4533 | `0x39d2a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4534 | `0x39d2a4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 4535 | `0x39d2a8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10002835, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4536 | `0x39d2a8` | **INT_ADD** | `(unique, 0x10002835, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4537 | `0x39d2b0` | **COPY** | `(unique, 0x10003043, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4538 | `0x39d2b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4539 | `0x39d2b4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003043, 8), (unique, 0x1000304b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x39d2b4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x39d2b4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x39d2b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 4543 | `0x39d2b8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4544 | `0x39d2b8` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4545 | `0x39d2bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4546 | `0x39d2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4547 | `0x39d2c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4548 | `0x39d2c0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4549 | `0x39d2c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4550 | `0x39d2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4551 | `0x39d2c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4552 | `0x39d2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4553 | `0x39d2cc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4554 | `0x39d2d0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4555 | `0x39d2d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4556 | `0x39d2d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4557 | `0x39d2d4` | **CBRANCH** | `` | `(ram, 0x39d2b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4558 | `0x39d2d4` | **COPY** | `(unique, 0x1000304b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4559 | `0x39d2e4` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer multiplication |
| 4560 | `0x39d2e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 4561 | `0x39d2e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4562 | `0x39d2e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4563 | `0x39d2e8` | **CBRANCH** | `` | `(ram, 0x39d454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4564 | `0x39d2ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4565 | `0x39d2ec` | **CBRANCH** | `` | `(ram, 0x39d4cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4566 | `0x39d2f4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 4567 | `0x39d2f8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000283d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4568 | `0x39d2f8` | **INT_ADD** | `(unique, 0x1000283d, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 4569 | `0x39d2fc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (unique, 0x10002845, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4570 | `0x39d2fc` | **INT_ADD** | `(unique, 0x10002845, 8)` | `(unique, 0x8800, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 4571 | `0x39d308` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4572 | `0x39d308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4573 | `0x39d308` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x39d308` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x39d308` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x39d30c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 4577 | `0x39d30c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4578 | `0x39d30c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4579 | `0x39d310` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4580 | `0x39d310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4581 | `0x39d314` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4582 | `0x39d314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4583 | `0x39d318` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4584 | `0x39d318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4585 | `0x39d31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4586 | `0x39d320` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4587 | `0x39d320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4588 | `0x39d324` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4589 | `0x39d324` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4590 | `0x39d328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4591 | `0x39d32c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4592 | `0x39d32c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4593 | `0x39d330` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4594 | `0x39d330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4595 | `0x39d334` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4596 | `0x39d334` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4597 | `0x39d338` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4598 | `0x39d338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4599 | `0x39d33c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4600 | `0x39d33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4601 | `0x39d340` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4602 | `0x39d344` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4603 | `0x39d344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4604 | `0x39d348` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4605 | `0x39d34c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4606 | `0x39d34c` | **CBRANCH** | `` | `(ram, 0x39d308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4607 | `0x39d354` | **INT_MULT** | `(unique, 0x100012e6, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 4608 | `0x39d35c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4609 | `0x39d360` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x100012e6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4610 | `0x39d360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4611 | `0x39d364` | **CBRANCH** | `` | `(ram, 0x39d38c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4612 | `0x39d368` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 4613 | `0x39d36c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (unique, 0x10002855, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4614 | `0x39d36c` | **INT_ADD** | `(unique, 0x10002855, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4615 | `0x39d370` | **COPY** | `(unique, 0x100030c3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 4616 | `0x39d374` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4617 | `0x39d374` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4618 | `0x39d374` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100030c3, 8), (unique, 0x100030cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x39d374` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x39d378` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 4621 | `0x39d37c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4622 | `0x39d37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4623 | `0x39d380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4624 | `0x39d380` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4625 | `0x39d384` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4626 | `0x39d384` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 4627 | `0x39d388` | **CBRANCH** | `` | `(ram, 0x39d374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4628 | `0x39d388` | **COPY** | `(unique, 0x100030cb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 4629 | `0x39d38c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1002, 2)` | Direct copy/assignment of a value |
| 4630 | `0x39d390` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 4631 | `0x39d390` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 4632 | `0x39d394` | **BRANCH** | `` | `(ram, 0x39d4d4, 1)` | Unconditional jump to target address |
| 4633 | `0x39d398` | **INT_MULT** | `(unique, 0x10001485, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 4634 | `0x39d3a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4635 | `0x39d3a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10001485, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4636 | `0x39d3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4637 | `0x39d3a8` | **CBRANCH** | `` | `(ram, 0x39d3e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4638 | `0x39d3ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x100012d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4639 | `0x39d3b0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 4640 | `0x39d3b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4641 | `0x39d3b8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10002865, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4642 | `0x39d3b8` | **INT_ADD** | `(unique, 0x10002865, 8)` | `(unique, 0x8800, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 4643 | `0x39d3bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 4644 | `0x39d3bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x39d3bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x39d3bc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x39d3c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4648 | `0x39d3c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4649 | `0x39d3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4650 | `0x39d3c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4651 | `0x39d3c8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4652 | `0x39d3cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4653 | `0x39d3d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4654 | `0x39d3d0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4655 | `0x39d3d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4656 | `0x39d3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4657 | `0x39d3d8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4658 | `0x39d3dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4659 | `0x39d3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4660 | `0x39d3e0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4661 | `0x39d3e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4662 | `0x39d3e4` | **CBRANCH** | `` | `(ram, 0x39d3bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4663 | `0x39d3e8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x2004, 2)` | Direct copy/assignment of a value |
| 4664 | `0x39d3ec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 4665 | `0x39d3ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 4666 | `0x39d3f0` | **BRANCH** | `` | `(ram, 0x39d4d4, 1)` | Unconditional jump to target address |
| 4667 | `0x39d3f4` | **INT_MULT** | `(unique, 0x1000148d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 4668 | `0x39d3fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4669 | `0x39d404` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x1000148d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4670 | `0x39d404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4671 | `0x39d408` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10002875, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4672 | `0x39d408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4673 | `0x39d408` | **INT_ADD** | `(unique, 0x10002875, 8)` | `(unique, 0x1000148d, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4674 | `0x39d40c` | **CBRANCH** | `` | `(ram, 0x39d448, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4675 | `0x39d410` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4676 | `0x39d414` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 4677 | `0x39d418` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4678 | `0x39d41c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000287d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4679 | `0x39d41c` | **INT_ADD** | `(unique, 0x1000287d, 8)` | `(unique, 0x8800, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 4680 | `0x39d420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 4681 | `0x39d420` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x39d420` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x39d420` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x39d424` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4685 | `0x39d428` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4686 | `0x39d42c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4687 | `0x39d42c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4688 | `0x39d430` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4689 | `0x39d430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4690 | `0x39d434` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4691 | `0x39d434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4692 | `0x39d438` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4693 | `0x39d43c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4694 | `0x39d43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4695 | `0x39d440` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4696 | `0x39d444` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4697 | `0x39d444` | **CBRANCH** | `` | `(ram, 0x39d420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4698 | `0x39d448` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x2002, 2)` | Direct copy/assignment of a value |
| 4699 | `0x39d44c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 4700 | `0x39d44c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 4701 | `0x39d450` | **BRANCH** | `` | `(ram, 0x39d4d4, 1)` | Unconditional jump to target address |
| 4702 | `0x39d454` | **INT_MULT** | `(unique, 0x10001495, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 4703 | `0x39d45c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4704 | `0x39d464` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10001495, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4705 | `0x39d464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4706 | `0x39d468` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x1000288d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4707 | `0x39d468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4708 | `0x39d468` | **INT_ADD** | `(unique, 0x1000288d, 8)` | `(unique, 0x10001495, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4709 | `0x39d46c` | **CBRANCH** | `` | `(ram, 0x39d4cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4710 | `0x39d474` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 4711 | `0x39d478` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4712 | `0x39d47c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10002895, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4713 | `0x39d47c` | **INT_ADD** | `(unique, 0x10002895, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 4714 | `0x39d480` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (unique, 0x1000289d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4715 | `0x39d480` | **INT_ADD** | `(unique, 0x1000289d, 8)` | `(unique, 0x8800, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 4716 | `0x39d484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4717 | `0x39d484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4718 | `0x39d484` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4719 | `0x39d484` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4720 | `0x39d484` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x39d488` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4722 | `0x39d48c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4723 | `0x39d48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4724 | `0x39d490` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4725 | `0x39d490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4726 | `0x39d494` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4727 | `0x39d494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4728 | `0x39d498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4729 | `0x39d49c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4730 | `0x39d4a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4731 | `0x39d4a0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4732 | `0x39d4a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4733 | `0x39d4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4734 | `0x39d4a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4735 | `0x39d4a8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4736 | `0x39d4ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4737 | `0x39d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4738 | `0x39d4b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4739 | `0x39d4b0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4740 | `0x39d4b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4741 | `0x39d4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4742 | `0x39d4b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4743 | `0x39d4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 4744 | `0x39d4bc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4745 | `0x39d4c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4746 | `0x39d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 4747 | `0x39d4c4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4748 | `0x39d4c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4749 | `0x39d4c8` | **CBRANCH** | `` | `(ram, 0x39d484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4750 | `0x39d4cc` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x4004, 2)` | Direct copy/assignment of a value |
| 4751 | `0x39d4d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 4752 | `0x39d4d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 4753 | `0x39d4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e91, 8), (register, 0x4048, 1)` | Store value to memory address |
| 4754 | `0x39d4d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x39d4d4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4756 | `0x39d4d4` | **SUBPIECE** | `(register, 0x4048, 1)` | `(register, 0x4048, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4757 | `0x39d4d4` | **SUBPIECE** | `(register, 0x4049, 1)` | `(unique, 0x10002ea1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4758 | `0x39d4d4` | **PTRSUB** | `(unique, 0x10002e91, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4759 | `0x39d4d4` | **PTRSUB** | `(unique, 0x10002e99, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4760 | `0x39d4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e99, 8), (register, 0x4049, 1)` | Store value to memory address |
| 4761 | `0x39d4d4` | **INT_RIGHT** | `(unique, 0x10002ea1, 2)` | `(unique, 0x100034cc, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4762 | `0x39d4d4` | **CAST** | `(unique, 0x100034cc, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 4763 | `0x39d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 4764 | `0x39d4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4765 | `0x39d4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4766 | `0x39d4dc` | **PTRSUB** | `(unique, 0x100028b5, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4767 | `0x39d4dc` | **INT_ADD** | `(unique, 0x100034d6, 8)` | `(unique, 0x100034ce, 8), (const, 0x2, 8)` | Integer addition |
| 4768 | `0x39d4dc` | **CAST** | `(unique, 0x100034ce, 8)` | `(unique, 0x100028b5, 8)` | Type cast without changing bit representation |
| 4769 | `0x39d4dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100034d6, 8)` | Type cast without changing bit representation |
| 4770 | `0x39d4e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100012f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4771 | `0x39d4e0` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4772 | `0x39d4e0` | **INT_RIGHT** | `(unique, 0x100012f2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4773 | `0x39d4e0` | **INT_AND** | `(unique, 0x100012f3, 1)` | `(unique, 0x100012f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 4774 | `0x39d4e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4775 | `0x39d4e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4776 | `0x39d4e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4777 | `0x39d4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 4778 | `0x39d4ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100028d5, 8)` | Load value from memory address |
| 4779 | `0x39d4ec` | **PTRSUB** | `(unique, 0x100028d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4780 | `0x39d4f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 4781 | `0x39d4f8` | **CBRANCH** | `` | `(ram, 0x39d534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4782 | `0x39d4fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 4783 | `0x39d500` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4784 | `0x39d504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4785 | `0x39d504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4786 | `0x39d508` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4787 | `0x39d508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4788 | `0x39d50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 4789 | `0x39d510` | **CBRANCH** | `` | `(ram, 0x39d564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4790 | `0x39d514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4791 | `0x39d514` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4792 | `0x39d518` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4793 | `0x39d518` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4794 | `0x39d51c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 4795 | `0x39d520` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 4796 | `0x39d524` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x100028dd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4797 | `0x39d524` | **INT_ADD** | `(unique, 0x100028dd, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 4798 | `0x39d528` | **CBRANCH** | `` | `(ram, 0x39d5b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4799 | `0x39d52c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4800 | `0x39d530` | **BRANCH** | `` | `(ram, 0x39d5f8, 1)` | Unconditional jump to target address |
| 4801 | `0x39d534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4802 | `0x39d534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4803 | `0x39d538` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4804 | `0x39d538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4805 | `0x39d53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 4806 | `0x39d540` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x100028e5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4807 | `0x39d540` | **INT_ADD** | `(unique, 0x100028e5, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 4808 | `0x39d544` | **CBRANCH** | `` | `(ram, 0x39d598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4809 | `0x39d548` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4810 | `0x39d548` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4811 | `0x39d54c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4812 | `0x39d54c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4813 | `0x39d550` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 4814 | `0x39d554` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 4815 | `0x39d558` | **CBRANCH** | `` | `(ram, 0x39d630, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4816 | `0x39d55c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4817 | `0x39d560` | **BRANCH** | `` | `(ram, 0x39d678, 1)` | Unconditional jump to target address |
| 4818 | `0x39d564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4819 | `0x39d564` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4820 | `0x39d56c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x1000290d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4821 | `0x39d56c` | **INT_SUB** | `(unique, 0x1000290d, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Integer subtraction |
| 4822 | `0x39d570` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4823 | `0x39d570` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100034fe, 8)` | Load value from memory address |
| 4824 | `0x39d570` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4825 | `0x39d570` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x39d570` | **CAST** | `(unique, 0x100034fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4827 | `0x39d574` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4828 | `0x39d574` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10003506, 8)` | Load value from memory address |
| 4829 | `0x39d574` | **CAST** | `(unique, 0x10003506, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4830 | `0x39d578` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4831 | `0x39d578` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000350e, 8)` | Load value from memory address |
| 4832 | `0x39d578` | **CAST** | `(unique, 0x1000350e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4833 | `0x39d57c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 4834 | `0x39d580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003516, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 4835 | `0x39d580` | **CAST** | `(unique, 0x10003516, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4836 | `0x39d584` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4837 | `0x39d584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000351e, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 4838 | `0x39d584` | **CAST** | `(unique, 0x1000351e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4839 | `0x39d588` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4840 | `0x39d588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003526, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 4841 | `0x39d588` | **CAST** | `(unique, 0x10003526, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4842 | `0x39d58c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4843 | `0x39d590` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4844 | `0x39d590` | **CBRANCH** | `` | `(ram, 0x39d570, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4845 | `0x39d598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4846 | `0x39d598` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4847 | `0x39d59c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4848 | `0x39d59c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4849 | `0x39d5a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 4850 | `0x39d5a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 4851 | `0x39d5a8` | **CBRANCH** | `` | `(ram, 0x39d6a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4852 | `0x39d5ac` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4853 | `0x39d5b0` | **BRANCH** | `` | `(ram, 0x39d6e4, 1)` | Unconditional jump to target address |
| 4854 | `0x39d5b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 4855 | `0x39d5b4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4856 | `0x39d5b8` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 4857 | `0x39d5bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4858 | `0x39d5bc` | **CBRANCH** | `` | `(ram, 0x39d5f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4859 | `0x39d5c4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x10001118, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4860 | `0x39d5c4` | **INT_MULT** | `(unique, 0x10001118, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer multiplication |
| 4861 | `0x39d5c8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10002915, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4862 | `0x39d5c8` | **INT_SUB** | `(unique, 0x10002915, 8)` | `(register, 0x4068, 8), (const, 0x3f, 8)` | Integer subtraction |
| 4863 | `0x39d5cc` | **COPY** | `(unique, 0x1000314b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 4864 | `0x39d5d0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4865 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4866 | `0x39d5d0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4867 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4868 | `0x39d5d0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4869 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4870 | `0x39d5d0` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4871 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4872 | `0x39d5d0` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4873 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4874 | `0x39d5d0` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4875 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4876 | `0x39d5d0` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4877 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4878 | `0x39d5d0` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4879 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4880 | `0x39d5d0` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4881 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4882 | `0x39d5d0` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4883 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4884 | `0x39d5d0` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4885 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4886 | `0x39d5d0` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4887 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4888 | `0x39d5d0` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4889 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4890 | `0x39d5d0` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4891 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4892 | `0x39d5d0` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4893 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4894 | `0x39d5d0` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4895 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4896 | `0x39d5d0` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4897 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4898 | `0x39d5d0` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4899 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4900 | `0x39d5d0` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4901 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4902 | `0x39d5d0` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4903 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4904 | `0x39d5d0` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4905 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4906 | `0x39d5d0` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4907 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4908 | `0x39d5d0` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4909 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4910 | `0x39d5d0` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4911 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4912 | `0x39d5d0` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4913 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4914 | `0x39d5d0` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4915 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4916 | `0x39d5d0` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4917 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4918 | `0x39d5d0` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4919 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4920 | `0x39d5d0` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4921 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4922 | `0x39d5d0` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4923 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4924 | `0x39d5d0` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4925 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4926 | `0x39d5d0` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4927 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4928 | `0x39d5d0` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4929 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4930 | `0x39d5d0` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4931 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4932 | `0x39d5d0` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4933 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4934 | `0x39d5d0` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4935 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4936 | `0x39d5d0` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4937 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4938 | `0x39d5d0` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4939 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4940 | `0x39d5d0` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4941 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4942 | `0x39d5d0` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4943 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4944 | `0x39d5d0` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4945 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4946 | `0x39d5d0` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4947 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4948 | `0x39d5d0` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4949 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4950 | `0x39d5d0` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4951 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4952 | `0x39d5d0` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4953 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4954 | `0x39d5d0` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4955 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4956 | `0x39d5d0` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4957 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4958 | `0x39d5d0` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4959 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4960 | `0x39d5d0` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4961 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4962 | `0x39d5d0` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4963 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4964 | `0x39d5d0` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4965 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4966 | `0x39d5d0` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4967 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4968 | `0x39d5d0` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4969 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4970 | `0x39d5d0` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4971 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4972 | `0x39d5d0` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4973 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4974 | `0x39d5d0` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4975 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4976 | `0x39d5d0` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4977 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4978 | `0x39d5d0` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4979 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4980 | `0x39d5d0` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4981 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4982 | `0x39d5d0` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4983 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4984 | `0x39d5d0` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4985 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4986 | `0x39d5d0` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4987 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4988 | `0x39d5d0` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4989 | `0x39d5d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4990 | `0x39d5d0` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 4991 | `0x39d5d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x39d5d0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000314b, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4993 | `0x39d5d4` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 4994 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 1)` | Store value to memory address |
| 4995 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4996 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1)` | Store value to memory address |
| 4997 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4998 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 4999 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5000 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 5001 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5002 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 5003 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5004 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 5005 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5006 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 5007 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5008 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 5009 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5010 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 5011 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5012 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 5013 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5014 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 5015 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5016 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 5017 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5018 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 5019 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5020 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 5021 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5022 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 5023 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5024 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 5025 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5026 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 5027 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5028 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 5029 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5030 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 5031 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5032 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 5033 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5034 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 5035 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5036 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 5037 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5038 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 5039 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5040 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 5041 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5042 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 5043 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5044 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 5045 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5046 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 5047 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5048 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 5049 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5050 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 5051 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5052 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 5053 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5054 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 5055 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5056 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 5057 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5058 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 5059 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5060 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 5061 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5062 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 5063 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5064 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 5065 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5066 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 5067 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5068 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 5069 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5070 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 5071 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5072 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 5073 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5074 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 5075 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5076 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 5077 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5078 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 5079 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5080 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 5081 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5082 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 5083 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5084 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 5085 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5086 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 5087 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5088 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 5089 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5090 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 5091 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5092 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 5093 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5094 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 5095 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5096 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 5097 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5098 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 5099 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5100 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 5101 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5102 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 5103 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5104 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 5105 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5106 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 5107 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5108 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 5109 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5110 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 5111 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5112 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 5113 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5114 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 5115 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5116 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 5117 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5118 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 5119 | `0x39d5e8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5120 | `0x39d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 5121 | `0x39d5ec` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5122 | `0x39d5f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5123 | `0x39d5f0` | **CBRANCH** | `` | `(ram, 0x39d5d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5124 | `0x39d5f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5125 | `0x39d5f4` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5126 | `0x39d5f8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5127 | `0x39d5f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5128 | `0x39d5f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5129 | `0x39d5fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 5130 | `0x39d5fc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5131 | `0x39d600` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5132 | `0x39d600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5133 | `0x39d600` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5134 | `0x39d600` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5135 | `0x39d604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 5136 | `0x39d608` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5137 | `0x39d608` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5138 | `0x39d60c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5139 | `0x39d60c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5140 | `0x39d610` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5141 | `0x39d614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5142 | `0x39d614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5143 | `0x39d618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 5144 | `0x39d61c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5145 | `0x39d61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 5146 | `0x39d620` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5147 | `0x39d620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5148 | `0x39d624` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5149 | `0x39d628` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5150 | `0x39d628` | **CBRANCH** | `` | `(ram, 0x39d600, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5151 | `0x39d630` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5152 | `0x39d630` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5153 | `0x39d634` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Integer subtraction |
| 5154 | `0x39d638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5155 | `0x39d638` | **CBRANCH** | `` | `(ram, 0x39d678, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5156 | `0x39d640` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x10001158, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5157 | `0x39d640` | **INT_MULT** | `(unique, 0x10001158, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer multiplication |
| 5158 | `0x39d644` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x1000291d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5159 | `0x39d644` | **INT_SUB** | `(unique, 0x1000291d, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8)` | Integer subtraction |
| 5160 | `0x39d648` | **COPY** | `(unique, 0x10003033, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 5161 | `0x39d648` | **COPY** | `(unique, 0x1000310b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 5162 | `0x39d64c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5163 | `0x39d64c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10003033, 8), (unique, 0x1000303b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x39d64c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000310b, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x39d650` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 5166 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5167 | `0x39d650` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5168 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5169 | `0x39d650` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5170 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5171 | `0x39d650` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5172 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5173 | `0x39d650` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5174 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5175 | `0x39d650` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5176 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5177 | `0x39d650` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5178 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5179 | `0x39d650` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5180 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5181 | `0x39d650` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5182 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5183 | `0x39d650` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5184 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5185 | `0x39d650` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5186 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5187 | `0x39d650` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5188 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5189 | `0x39d650` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5190 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5191 | `0x39d650` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5192 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5193 | `0x39d650` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5194 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5195 | `0x39d650` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5196 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5197 | `0x39d650` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5198 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5199 | `0x39d650` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5200 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5201 | `0x39d650` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5202 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5203 | `0x39d650` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5204 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5205 | `0x39d650` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5206 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5207 | `0x39d650` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5208 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5209 | `0x39d650` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5210 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5211 | `0x39d650` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5212 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5213 | `0x39d650` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5214 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5215 | `0x39d650` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5216 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5217 | `0x39d650` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5218 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5219 | `0x39d650` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5220 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5221 | `0x39d650` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5222 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5223 | `0x39d650` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5224 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5225 | `0x39d650` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5226 | `0x39d650` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5227 | `0x39d650` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5228 | `0x39d654` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 5229 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5230 | `0x39d654` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5231 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5232 | `0x39d654` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5233 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5234 | `0x39d654` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5235 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5236 | `0x39d654` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5237 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5238 | `0x39d654` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5239 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5240 | `0x39d654` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5241 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5242 | `0x39d654` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5243 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5244 | `0x39d654` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5245 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5246 | `0x39d654` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5247 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5248 | `0x39d654` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5249 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5250 | `0x39d654` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5251 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5252 | `0x39d654` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5253 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5254 | `0x39d654` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5255 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5256 | `0x39d654` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5257 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5258 | `0x39d654` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5259 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5260 | `0x39d654` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5261 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5262 | `0x39d654` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5263 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5264 | `0x39d654` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5265 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5266 | `0x39d654` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5267 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5268 | `0x39d654` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5269 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5270 | `0x39d654` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5271 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5272 | `0x39d654` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5273 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5274 | `0x39d654` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5275 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5276 | `0x39d654` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5277 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5278 | `0x39d654` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5279 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5280 | `0x39d654` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5281 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5282 | `0x39d654` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5283 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5284 | `0x39d654` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5285 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5286 | `0x39d654` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5287 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5288 | `0x39d654` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5289 | `0x39d654` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5290 | `0x39d654` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5291 | `0x39d658` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 5292 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 1)` | Store value to memory address |
| 5293 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5294 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1)` | Store value to memory address |
| 5295 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5296 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 5297 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5298 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 5299 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5300 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 5301 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5302 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 5303 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5304 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 5305 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5306 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 5307 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5308 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 5309 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5310 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 5311 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5312 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 5313 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5314 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 5315 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5316 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 5317 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5318 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 5319 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5320 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 5321 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5322 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 5323 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5324 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 5325 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5326 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 5327 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5328 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 5329 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5330 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 5331 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5332 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 5333 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5334 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 5335 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5336 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 5337 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5338 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 5339 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5340 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 5341 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5342 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 5343 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5344 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 5345 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5346 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 5347 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5348 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 5349 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5350 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 5351 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5352 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 5353 | `0x39d660` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5354 | `0x39d660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 5355 | `0x39d668` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5356 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 1)` | Store value to memory address |
| 5357 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5358 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 5359 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5360 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 5361 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5362 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 5363 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5364 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 5365 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5366 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 5367 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5368 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 5369 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5370 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 5371 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5372 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 5373 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5374 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 5375 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5376 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 5377 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5378 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 5379 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5380 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 5381 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5382 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 5383 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5384 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 5385 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5386 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 5387 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5388 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 5389 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5390 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 5391 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5392 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 5393 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5394 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 5395 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5396 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 5397 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5398 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 5399 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5400 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 5401 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5402 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 5403 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5404 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 5405 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5406 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 5407 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5408 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 5409 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5410 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 5411 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5412 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 5413 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5414 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 5415 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5416 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 5417 | `0x39d66c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5418 | `0x39d66c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 5419 | `0x39d670` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5420 | `0x39d670` | **CBRANCH** | `` | `(ram, 0x39d64c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5421 | `0x39d670` | **COPY** | `(unique, 0x1000303b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 5422 | `0x39d674` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5423 | `0x39d674` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5424 | `0x39d678` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 5425 | `0x39d678` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5426 | `0x39d678` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5427 | `0x39d678` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5428 | `0x39d67c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5429 | `0x39d680` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5430 | `0x39d680` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5431 | `0x39d680` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5432 | `0x39d680` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5433 | `0x39d684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 5434 | `0x39d688` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5435 | `0x39d68c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 5436 | `0x39d690` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5437 | `0x39d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5438 | `0x39d694` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5439 | `0x39d698` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5440 | `0x39d698` | **CBRANCH** | `` | `(ram, 0x39d680, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5441 | `0x39d6a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 5442 | `0x39d6a0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5443 | `0x39d6a4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Integer subtraction |
| 5444 | `0x39d6a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5445 | `0x39d6a8` | **CBRANCH** | `` | `(ram, 0x39d6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5446 | `0x39d6b0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x100011a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5447 | `0x39d6b0` | **INT_MULT** | `(unique, 0x100011a0, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer multiplication |
| 5448 | `0x39d6b4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10002925, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5449 | `0x39d6b4` | **INT_SUB** | `(unique, 0x10002925, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Integer subtraction |
| 5450 | `0x39d6b8` | **COPY** | `(unique, 0x10003103, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 5451 | `0x39d6bc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 5452 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5453 | `0x39d6bc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5454 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5455 | `0x39d6bc` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5456 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5457 | `0x39d6bc` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5458 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5459 | `0x39d6bc` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5460 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5461 | `0x39d6bc` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5462 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5463 | `0x39d6bc` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5464 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5465 | `0x39d6bc` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5466 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5467 | `0x39d6bc` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5468 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5469 | `0x39d6bc` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5470 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5471 | `0x39d6bc` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5472 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5473 | `0x39d6bc` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5474 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5475 | `0x39d6bc` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5476 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5477 | `0x39d6bc` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5478 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5479 | `0x39d6bc` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5480 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5481 | `0x39d6bc` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5482 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5483 | `0x39d6bc` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5484 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5485 | `0x39d6bc` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5486 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5487 | `0x39d6bc` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5488 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5489 | `0x39d6bc` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5490 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5491 | `0x39d6bc` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5492 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5493 | `0x39d6bc` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5494 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5495 | `0x39d6bc` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5496 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5497 | `0x39d6bc` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5498 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5499 | `0x39d6bc` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5500 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5501 | `0x39d6bc` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5502 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5503 | `0x39d6bc` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5504 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5505 | `0x39d6bc` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5506 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5507 | `0x39d6bc` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5508 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5509 | `0x39d6bc` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5510 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5511 | `0x39d6bc` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5512 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5513 | `0x39d6bc` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5514 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5515 | `0x39d6bc` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5516 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5517 | `0x39d6bc` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5518 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5519 | `0x39d6bc` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5520 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5521 | `0x39d6bc` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5522 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5523 | `0x39d6bc` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5524 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5525 | `0x39d6bc` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5526 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5527 | `0x39d6bc` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5528 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5529 | `0x39d6bc` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5530 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5531 | `0x39d6bc` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5532 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5533 | `0x39d6bc` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5534 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5535 | `0x39d6bc` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5536 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5537 | `0x39d6bc` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5538 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5539 | `0x39d6bc` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5540 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5541 | `0x39d6bc` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5542 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5543 | `0x39d6bc` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5544 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5545 | `0x39d6bc` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5546 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5547 | `0x39d6bc` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5548 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5549 | `0x39d6bc` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5550 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5551 | `0x39d6bc` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5552 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5553 | `0x39d6bc` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5554 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5555 | `0x39d6bc` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5556 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5557 | `0x39d6bc` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5558 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5559 | `0x39d6bc` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5560 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5561 | `0x39d6bc` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5562 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5563 | `0x39d6bc` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5564 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5565 | `0x39d6bc` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5566 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5567 | `0x39d6bc` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5568 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5569 | `0x39d6bc` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5570 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5571 | `0x39d6bc` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5572 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5573 | `0x39d6bc` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5574 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5575 | `0x39d6bc` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5576 | `0x39d6bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5577 | `0x39d6bc` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 5578 | `0x39d6bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5579 | `0x39d6bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10003103, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5580 | `0x39d6c0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 5581 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 1)` | Store value to memory address |
| 5582 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5583 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 5584 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5585 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1)` | Store value to memory address |
| 5586 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5587 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 5588 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5589 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 5590 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5591 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 5592 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5593 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 5594 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5595 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 5596 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5597 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 5598 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5599 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 5600 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5601 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 5602 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5603 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 5604 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5605 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 5606 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5607 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 5608 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5609 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 5610 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5611 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 5612 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5613 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 5614 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5615 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 5616 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5617 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 5618 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5619 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 5620 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5621 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 5622 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5623 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 5624 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5625 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 5626 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5627 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 5628 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5629 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 5630 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5631 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 5632 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5633 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 5634 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5635 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 5636 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5637 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 5638 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5639 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 5640 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5641 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 5642 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5643 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 5644 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5645 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 5646 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5647 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 5648 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5649 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 5650 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5651 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 5652 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5653 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 5654 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5655 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 5656 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5657 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 5658 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5659 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 5660 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5661 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 5662 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5663 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 5664 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5665 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 5666 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5667 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 5668 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5669 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 5670 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5671 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 5672 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5673 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 5674 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5675 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 5676 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5677 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 5678 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5679 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 5680 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5681 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 5682 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5683 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 5684 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5685 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 5686 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5687 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 5688 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5689 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 5690 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5691 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 5692 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5693 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 5694 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5695 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 5696 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5697 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 5698 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5699 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 5700 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5701 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 5702 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5703 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 5704 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5705 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 5706 | `0x39d6d4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5707 | `0x39d6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 5708 | `0x39d6d8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5709 | `0x39d6dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5710 | `0x39d6dc` | **CBRANCH** | `` | `(ram, 0x39d6bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5711 | `0x39d6e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5712 | `0x39d6e0` | **CBRANCH** | `` | `(ram, 0x39d708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5713 | `0x39d6e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 5714 | `0x39d6e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5715 | `0x39d6e4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5716 | `0x39d6e4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5717 | `0x39d6e8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5718 | `0x39d6ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5719 | `0x39d6ec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100034de, 8)` | Load value from memory address |
| 5720 | `0x39d6ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5721 | `0x39d6ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5722 | `0x39d6ec` | **CAST** | `(unique, 0x100034de, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 5723 | `0x39d6f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100034e6, 8)` | Load value from memory address |
| 5724 | `0x39d6f0` | **CAST** | `(unique, 0x100034e6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5725 | `0x39d6f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5726 | `0x39d6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034ee, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 5727 | `0x39d6f8` | **CAST** | `(unique, 0x100034ee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5728 | `0x39d6fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5729 | `0x39d6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034f6, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 5730 | `0x39d6fc` | **CAST** | `(unique, 0x100034f6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 5731 | `0x39d700` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5732 | `0x39d704` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5733 | `0x39d704` | **CBRANCH** | `` | `(ram, 0x39d6ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5734 | `0x39d708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5735 | `0x39d708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 5736 | `0x39d70c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5737 | `0x39d70c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 5738 | `0x39d70c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5739 | `0x39d70c` | **CBRANCH** | `` | `(ram, 0x39d724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5740 | `0x39d710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5741 | `0x39d710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 5742 | `0x39d718` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5743 | `0x39d71c` | **CALL** | `` | `(ram, 0x31d500, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 5744 | `0x39d71c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10002a6b, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5745 | `0x39d71c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10002a6f, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5746 | `0x39d720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5747 | `0x39d720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 5748 | `0x39d724` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 5749 | `0x39d724` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 5750 | `0x39d724` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5751 | `0x39d724` | **CBRANCH** | `` | `(ram, 0x39d7a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5752 | `0x39d724` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5753 | `0x39d724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10002a6b, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5754 | `0x39d724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10002a6f, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5755 | `0x39d728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5756 | `0x39d728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 5757 | `0x39d72c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5758 | `0x39d72c` | **CBRANCH** | `` | `(ram, 0x39d744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5759 | `0x39d730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5760 | `0x39d730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 5761 | `0x39d73c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5762 | `0x39d740` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5763 | `0x39d740` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5764 | `0x39d740` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5765 | `0x39d744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5766 | `0x39d744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 5767 | `0x39d748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5768 | `0x39d748` | **CBRANCH** | `` | `(ram, 0x39d750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5769 | `0x39d74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5770 | `0x39d74c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5771 | `0x39d750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5772 | `0x39d750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 5773 | `0x39d754` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5774 | `0x39d754` | **CBRANCH** | `` | `(ram, 0x39d760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5775 | `0x39d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5776 | `0x39d758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 5777 | `0x39d75c` | **BRANCH** | `` | `(ram, 0x39d764, 1)` | Unconditional jump to target address |
| 5778 | `0x39d760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5779 | `0x39d760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 5780 | `0x39d764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5781 | `0x39d764` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5782 | `0x39d764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5783 | `0x39d768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002985, 8)` | Load value from memory address |
| 5784 | `0x39d768` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5785 | `0x39d768` | **PTRSUB** | `(unique, 0x10002985, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5786 | `0x39d76c` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer multiplication |
| 5787 | `0x39d770` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x55e00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5788 | `0x39d774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1)` | Store value to memory address |
| 5789 | `0x39d774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 5790 | `0x39d778` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 5791 | `0x39d77c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 1)` | Zero-extend integer to a larger bit-width |
| 5792 | `0x39d780` | **CBRANCH** | `` | `(ram, 0x39d790, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5793 | `0x39d784` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000199f, 1)` | Zero-extend integer to a larger bit-width |
| 5794 | `0x39d784` | **INT_RIGHT** | `(unique, 0x1000199f, 1)` | `(unique, 0x55e00, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 5795 | `0x39d788` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 5796 | `0x39d78c` | **BRANCH** | `` | `(ram, 0x39d79c, 1)` | Unconditional jump to target address |
| 5797 | `0x39d794` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 5798 | `0x39d794` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 5799 | `0x39d798` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 5800 | `0x39d79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5801 | `0x39d79c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5802 | `0x39d79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5803 | `0x39d7b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5804 | `0x39d7c0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100019b5, 8)` | Direct function call |
| 5805 | `0x39d7c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5806 | `0x39d7c0` | **COPY** | `(unique, 0x100019b5, 8)` | `(const, 0x816ca1, 8)` | Direct copy/assignment of a value |
| 5807 | `0x39d7d0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100019bd, 8)` | Direct function call |
| 5808 | `0x39d7d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5809 | `0x39d7d0` | **COPY** | `(unique, 0x100019bd, 8)` | `(const, 0x816cb1, 8)` | Direct copy/assignment of a value |
| 5810 | `0x39d7e0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100019cd, 8)` | Direct function call |
| 5811 | `0x39d7e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5812 | `0x39d7e0` | **COPY** | `(unique, 0x100019cd, 8)` | `(const, 0x816cc3, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_OR | Bitwise OR |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BOOL_OR | Boolean OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 6122 | 6162 | 40 |
| uVar1 | (unique, 0x3f800, 4) | ? | — | 7890 | 8012 | 122 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 13231 | 29221 | 15990 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 6573 | 13231 | 6658 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 6575 | 13231 | 6656 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 13234 | 29219 | 15985 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 6640 | 13234 | 6594 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 6642 | 13234 | 6592 |
| iVar3 | (unique, 0x100004d1, 4) | ? | — | 6788 | 29315 | 22527 |
| iVar3 | (unique, 0x100004d9, 4) | ? | — | 6789 | 29318 | 22529 |
| iVar3 | (unique, 0x100004e9, 4) | ? | — | 6790 | 29321 | 22531 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 6171 | 6279 | 108 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 420 | 24117 | 23697 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 77 | 5603 | 5526 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 417 | 24113 | 23696 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 9956 | 9974 | 18 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 9855 | 18011 | 8156 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 10143 | 10165 | 22 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 10032 | 18016 | 7984 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 10221 | 10243 | 22 |
| uVar4 | (unique, 0x10001509, 2) | ? | — | 14252 | 28974 | 14722 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 6129 | 6186 | 57 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9536 | 28998 | 19462 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9547 | 28999 | 19452 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9558 | 29000 | 19442 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9300 | 28942 | 19642 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9311 | 28943 | 19632 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9324 | 28946 | 19622 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9751 | 29100 | 19349 |
| pVar6 | (unique, 0x4a500, 2) | ? | — | 9688 | 29002 | 19314 |
| pVar6 | (unique, 0x4a900, 2) | ? | — | 9363 | 28944 | 19581 |
| pVar6 | (unique, 0x4a900, 2) | ? | — | 9386 | 28945 | 19559 |
| pbVar14 | (unique, 0xbc00, 8) | ? | — | 5271 | 5272 | 1 |
| pbVar14 | (unique, 0xbc00, 8) | ? | — | 4388 | 4389 | 1 |
| pbVar14 | (unique, 0xbc00, 8) | ? | — | 1245 | 1246 | 1 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 4980 | 19711 | 14731 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 5017 | 19711 | 14694 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 4809 | 19715 | 14906 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 535 | 16518 | 15983 |
| pbVar14 | (unique, 0x24100, 8) | ? | — | 504 | 16411 | 15907 |
| pbVar14 | (unique, 0x24100, 8) | ? | — | 4730 | 16411 | 11681 |
| pbVar14 | (unique, 0x24100, 8) | ? | — | 6717 | 29310 | 22593 |
| pbVar14 | (unique, 0x24100, 8) | ? | — | 7069 | 29324 | 22255 |
| pbVar14 | (unique, 0x3b500, 8) | ? | — | 6717 | 13203 | 6486 |
| pbVar14 | (unique, 0x3b500, 8) | ? | — | 7069 | 13205 | 6136 |
| pbVar14 | (unique, 0x10002ebb, 8) | ? | — | 13203 | 29114 | 15911 |
| pbVar14 | (unique, 0x10002ec3, 8) | ? | — | 13203 | 29115 | 15912 |
| pbVar14 | (unique, 0x10002ecb, 8) | ? | — | 13205 | 29116 | 15911 |
| pbVar14 | (unique, 0x10002ed3, 8) | ? | — | 13205 | 29117 | 15912 |
| pbVar14 | (unique, 0x100030e3, 8) | ? | — | 18119 | 29183 | 11064 |
| pbVar14 | (unique, 0x100030eb, 8) | ? | — | 18119 | 29184 | 11065 |
| pbVar14 | (unique, 0x100031a3, 8) | ? | — | 19200 | 29207 | 10007 |
| pbVar14 | (unique, 0x100031ab, 8) | ? | — | 19200 | 29208 | 10008 |
| pbVar14 | (register, 0x4000, 8) | ? | — | 510 | 16411 | 15901 |
| pbVar14 | (register, 0x4008, 8) | ? | — | 16518 | 29249 | 12731 |
| pbVar14 | (register, 0x4008, 8) | ? | — | 515 | 16518 | 16003 |
| pbVar14 | (register, 0x4040, 8) | ? | — | 6569 | 29140 | 22571 |
| pbVar14 | (register, 0x4040, 8) | ? | — | 6650 | 29138 | 22488 |
| pbVar14 | (register, 0x4040, 8) | ? | — | 7234 | 29136 | 21902 |
| pbVar14 | (register, 0x4058, 8) | ? | — | 1067 | 18119 | 17052 |
| pbVar14 | (register, 0x4060, 8) | ? | — | 8952 | 29225 | 20273 |
| pbVar14 | (register, 0x4060, 8) | ? | — | 6752 | 29185 | 22433 |
| pbVar14 | (register, 0x4078, 8) | ? | — | 6102 | 19200 | 13098 |
| pbVar14 | (register, 0x4090, 8) | ? | — | 19711 | 29244 | 9533 |
| pbVar14 | (register, 0x4090, 8) | ? | — | 19715 | 29247 | 9532 |
| pbVar14 | (register, 0x4090, 8) | ? | — | 4789 | 19715 | 14926 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8196 | 28986 | 20790 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8207 | 28987 | 20780 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8218 | 28988 | 20770 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8124 | 28952 | 20828 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8135 | 28953 | 20818 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8146 | 24590 | 16444 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8843 | 28983 | 20140 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8792 | 28213 | 19421 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9418 | 9454 | 36 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9172 | 9222 | 50 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9080 | 9096 | 16 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 8947 | 8966 | 19 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9707 | 9743 | 36 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9626 | 9663 | 37 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9816 | 9825 | 9 |
| pVar13 | (unique, 0x4a500, 2) | ? | — | 9778 | 9787 | 9 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 24177 | 28929 | 4752 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 4958 | 24177 | 19219 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 5120 | 24177 | 19057 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 7842 | 24590 | 16748 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 7784 | 28950 | 21166 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 7813 | 28951 | 21138 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 8693 | 28213 | 19520 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 8784 | 28213 | 19429 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 5754 | 29007 | 23253 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 5783 | 29008 | 23225 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 5812 | 29009 | 23197 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 5894 | 29006 | 23112 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 6006 | 29003 | 22997 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 6035 | 29004 | 22969 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 6064 | 29005 | 22941 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 6378 | 28930 | 22552 |
| pVar13 | (unique, 0x4a900, 2) | ? | — | 4537 | 28958 | 24421 |
| pVar13 | (unique, 0x100007b2, 2) | ? | — | 14262 | 28954 | 14692 |
| pVar13 | (register, 0x4008, 2) | ? | — | 14226 | 27940 | 13714 |
| pVar13 | (register, 0x4008, 2) | ? | — | 24163 | 27940 | 3777 |
| pVar13 | (register, 0x4080, 2) | ? | — | 28023 | 28949 | 926 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 681 | 24094 | 23413 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 4661 | 28777 | 24116 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 338 | 24091 | 23753 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 391 | 24091 | 23700 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 641 | 28777 | 28136 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 606 | 24253 | 23647 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 639 | 24253 | 23614 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 4621 | 28783 | 24162 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 885 | 24417 | 23532 |
| pVar15 | (unique, 0x48f00, 4) | ? | — | 1533 | 24746 | 23213 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 8470 | 28783 | 20313 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 8568 | 28780 | 20212 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 7854 | 24342 | 16488 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 8229 | 24343 | 16114 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 7332 | 24344 | 17012 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 7586 | 24345 | 16759 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 8705 | 24346 | 15641 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 8854 | 24347 | 15493 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9568 | 24350 | 14782 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9326 | 24351 | 15025 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9155 | 24352 | 15197 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9028 | 24353 | 15325 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9761 | 24354 | 14593 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9690 | 24355 | 14665 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9838 | 24356 | 14518 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 9798 | 24357 | 14559 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 10013 | 24358 | 14345 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 10204 | 24360 | 14156 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 10282 | 24362 | 14080 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 4522 | 24416 | 19894 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 944 | 24417 | 23473 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 4339 | 24745 | 20406 |
| pVar15 | (unique, 0x78c00, 4) | ? | — | 4204 | 24746 | 20542 |
| pVar15 | (unique, 0x1000179e, 4) | ? | — | 9927 | 27285 | 17358 |
| pVar15 | (unique, 0x100017aa, 4) | ? | — | 10108 | 27290 | 17182 |
| pVar15 | (unique, 0x10002a02, 4) | ? | — | 655 | 28777 | 28122 |
| pVar15 | (unique, 0x10002a0e, 4) | ? | — | 8543 | 28780 | 20237 |
| pVar15 | (unique, 0x10002a1b, 4) | ? | — | 8441 | 28783 | 20342 |
| pVar15 | (register, 0x4040, 4) | ? | — | 683 | 24094 | 23411 |
| pVar15 | (register, 0x4040, 4) | ? | — | 393 | 28777 | 28384 |
| pVar15 | (register, 0x4040, 4) | ? | — | 10282 | 24362 | 14080 |
| pVar15 | (register, 0x4040, 4) | ? | — | 24361 | 27290 | 2929 |
| pVar15 | (register, 0x4040, 4) | ? | — | 10204 | 24360 | 14156 |
| pVar15 | (register, 0x4040, 4) | ? | — | 24359 | 27285 | 2926 |
| pVar15 | (register, 0x4040, 4) | ? | — | 10013 | 24358 | 14345 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9798 | 24357 | 14559 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9838 | 24356 | 14518 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9690 | 24355 | 14665 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9761 | 24354 | 14593 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9028 | 24353 | 15325 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9155 | 24352 | 15197 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9326 | 24351 | 15025 |
| pVar15 | (register, 0x4040, 4) | ? | — | 9568 | 24350 | 14782 |
| pVar15 | (register, 0x4040, 4) | ? | — | 8854 | 24347 | 15493 |
| pVar15 | (register, 0x4040, 4) | ? | — | 8705 | 24346 | 15641 |
| pVar15 | (register, 0x4040, 4) | ? | — | 7586 | 24345 | 16759 |
| pVar15 | (register, 0x4040, 4) | ? | — | 7332 | 24344 | 17012 |
| pVar15 | (register, 0x4040, 4) | ? | — | 8229 | 24343 | 16114 |
| pVar15 | (register, 0x4040, 4) | ? | — | 7854 | 24342 | 16488 |
| pVar15 | (register, 0x4040, 4) | ? | — | 944 | 24417 | 23473 |
| pVar15 | (register, 0x4040, 4) | ? | — | 4522 | 24416 | 19894 |
| pVar15 | (register, 0x4040, 4) | ? | — | 4204 | 24746 | 20542 |
| pVar15 | (register, 0x4040, 4) | ? | — | 4339 | 24745 | 20406 |
| trans_color | (unique, 0x23700, 8) | ? | — | 16616 | 28274 | 11658 |
| trans_color | (register, 0x4010, 8) | ? | — | 5632 | 16616 | 10984 |
| trans_color | (register, 0x4010, 8) | ? | — | 5635 | 16616 | 10981 |
| ppVar17 | (unique, 0x23700, 8) | ? | — | 1132 | 29177 | 28045 |
| ppVar17 | (unique, 0x10002f93, 8) | ? | — | 17154 | 29141 | 11987 |
| ppVar17 | (unique, 0x10002f9b, 8) | ? | — | 17154 | 29142 | 11988 |
| ppVar17 | (unique, 0x10003033, 8) | ? | — | 17645 | 29161 | 11516 |
| ppVar17 | (unique, 0x1000303b, 8) | ? | — | 17645 | 29162 | 11517 |
| ppVar17 | (register, 0x4040, 8) | ? | — | 24 | 5608 | 5584 |
| ppVar17 | (register, 0x4040, 8) | ? | — | 1436 | 17154 | 15718 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 1531 | 4329 | 2798 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 1654 | 29323 | 27669 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 1839 | 4105 | 2266 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 2567 | 29355 | 26788 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 2566 | 17387 | 14821 |
| ppVar17 | (register, 0x4048, 8) | ? | — | 2586 | 17387 | 14801 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 4606 | 10123 | 5517 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 911 | 949 | 38 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 3289 | 3891 | 602 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 3013 | 17643 | 14630 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 3010 | 17643 | 14633 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 3283 | 17643 | 14360 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 2282 | 17638 | 15356 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 2279 | 17638 | 15359 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 2552 | 17638 | 15086 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 2023 | 3010 | 987 |
| ppVar17 | (register, 0x4050, 8) | ? | — | 2676 | 17645 | 14969 |
| ppVar17 | (register, 0x4058, 8) | ? | — | 732 | 6474 | 5742 |
| ppVar17 | (register, 0x4058, 8) | ? | — | 1211 | 4425 | 3214 |
| ppVar17 | (register, 0x4078, 8) | ? | — | 453 | 4730 | 4277 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 8294 | 29263 | 20969 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 8353 | 29265 | 20912 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 8406 | 29267 | 20861 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 8913 | 29278 | 20365 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 4275 | 24840 | 20565 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 1620 | 24808 | 23188 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 3888 | 25574 | 21686 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 3895 | 25574 | 21679 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 3721 | 25541 | 21820 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 3727 | 25541 | 21814 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 3560 | 25559 | 21999 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 3566 | 25559 | 21993 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 2985 | 25682 | 22697 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 2648 | 25664 | 23016 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 2121 | 25640 | 23519 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 448 | 5226 | 4778 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 4269 | 24840 | 20571 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 1614 | 24808 | 23194 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 2976 | 25682 | 22706 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 2639 | 25664 | 23025 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 2107 | 25640 | 23533 |
| iVar16 | (unique, 0x100004c1, 4) | ? | — | 6787 | 29098 | 22311 |
| iVar16 | (unique, 0x100031ef, 4) | ? | — | 25002 | 29218 | 4216 |
| iVar16 | (unique, 0x100031f3, 4) | ? | — | 25002 | 29219 | 4217 |
| iVar16 | (unique, 0x100031f7, 4) | ? | — | 25010 | 29220 | 4210 |
| iVar16 | (unique, 0x100031fb, 4) | ? | — | 25010 | 29221 | 4211 |
| iVar16 | (register, 0x4040, 4) | ? | — | 4275 | 24840 | 20565 |
| iVar16 | (register, 0x4040, 4) | ? | — | 1620 | 24808 | 23188 |
| iVar16 | (register, 0x4040, 4) | ? | — | 2985 | 25682 | 22697 |
| iVar16 | (register, 0x4040, 4) | ? | — | 2648 | 25664 | 23016 |
| iVar16 | (register, 0x4040, 4) | ? | — | 2121 | 25640 | 23519 |
| iVar16 | (register, 0x4048, 4) | ? | — | 6519 | 25010 | 18491 |
| iVar16 | (register, 0x4048, 4) | ? | — | 6616 | 25002 | 18386 |
| iVar16 | (register, 0x4058, 4) | ? | — | 3727 | 25541 | 21814 |
| iVar16 | (register, 0x4060, 4) | ? | — | 3895 | 25574 | 21679 |
| iVar16 | (register, 0x4060, 4) | ? | — | 3566 | 25559 | 21993 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 7098 | 17374 | 10276 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 7209 | 17374 | 10165 |
| pbVar19 | (unique, 0x10002f5b, 8) | ? | — | 17118 | 29134 | 12016 |
| pbVar19 | (unique, 0x10002f63, 8) | ? | — | 17118 | 29135 | 12017 |
| pbVar19 | (register, 0x4040, 8) | ? | — | 7005 | 26819 | 19814 |
| pbVar19 | (register, 0x4048, 8) | ? | — | 7121 | 26334 | 19213 |
| ppVar18 | (register, 0x4040, 8) | ? | — | 1145 | 29144 | 27999 |
| auVar107 | (unique, 0x100002a4, 16) | ? | — | 6850 | 20886 | 14036 |
| auVar107 | (register, 0x5060, 16) | ? | — | 6850 | 22462 | 15612 |
| auVar90 | (unique, 0x1000021d, 16) | ? | — | 6849 | 20871 | 14022 |
| auVar90 | (register, 0x5040, 16) | ? | — | 6849 | 21895 | 15046 |
| auVar8 | (unique, 0x100003b2, 16) | ? | — | 6852 | 20916 | 14064 |
| auVar109 | (unique, 0x1000032b, 16) | ? | — | 6851 | 20901 | 14050 |
| auVar109 | (register, 0x5080, 16) | ? | — | 6852 | 23019 | 16167 |
| uVar10 | (unique, 0x100004dd, 8) | ? | — | 10336 | 29342 | 19006 |
| uVar9 | (unique, 0x100004c5, 8) | ? | — | 10337 | 29341 | 19004 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 4851 | 28928 | 24077 |
| bVar12 | (unique, 0x1000149d, 1) | ? | — | 25905 | 26048 | 143 |
| bVar12 | (register, 0x4000, 1) | ? | — | 4965 | 25905 | 20940 |
| bVar11 | (unique, 0x1d00, 1) | ? | — | 1452 | 1453 | 1 |
| bVar11 | (unique, 0x100018e8, 1) | ? | — | 4677 | 27952 | 23275 |
| bVar11 | (unique, 0x100018ea, 1) | ? | — | 27952 | 29254 | 1302 |
| bVar11 | (unique, 0x100018ec, 1) | ? | — | 27954 | 27956 | 2 |
| bVar11 | (unique, 0x100018ed, 1) | ? | — | 27957 | 28760 | 803 |
| bVar11 | (unique, 0x100018ee, 1) | ? | — | 27958 | 28765 | 807 |
| bVar11 | (unique, 0x100018ef, 1) | ? | — | 27958 | 27959 | 1 |
| bVar11 | (unique, 0x100018f0, 1) | ? | — | 27959 | 27960 | 1 |
| bVar11 | (unique, 0x100018f2, 1) | ? | — | 27962 | 28765 | 803 |
| bVar11 | (unique, 0x100018f3, 1) | ? | — | 27963 | 28770 | 807 |
| bVar11 | (unique, 0x100018f4, 1) | ? | — | 27963 | 27964 | 1 |
| bVar11 | (unique, 0x100018f6, 1) | ? | — | 27966 | 28770 | 804 |
| bVar11 | (unique, 0x100018f7, 1) | ? | — | 27967 | 28775 | 808 |
| bVar11 | (unique, 0x100018f8, 1) | ? | — | 27967 | 27968 | 1 |
| bVar11 | (unique, 0x100018f9, 1) | ? | — | 27968 | 27969 | 1 |
| bVar11 | (unique, 0x100018fb, 1) | ? | — | 27971 | 28775 | 804 |
| bVar11 | (unique, 0x1000193c, 1) | ? | — | 1770 | 28072 | 26302 |
| bVar11 | (unique, 0x1000193e, 1) | ? | — | 28070 | 28072 | 2 |
| bVar11 | (unique, 0x1000193f, 1) | ? | — | 28072 | 28073 | 1 |
| bVar11 | (unique, 0x10001940, 1) | ? | — | 28070 | 28074 | 4 |
| bVar11 | (unique, 0x100029b6, 1) | ? | — | 27952 | 28760 | 808 |
| bVar11 | (unique, 0x100029d0, 1) | ? | — | 27952 | 28765 | 813 |
| bVar11 | (unique, 0x100029ea, 1) | ? | — | 27952 | 28770 | 818 |
| bVar11 | (unique, 0x10002a00, 1) | ? | — | 27952 | 28775 | 823 |
| bVar11 | (register, 0x108, 1) | ? | — | 5489 | 5513 | 24 |
| bVar11 | (register, 0x108, 1) | ? | — | 175 | 199 | 24 |
| bVar11 | (register, 0x108, 1) | ? | — | 10008 | 10016 | 8 |
| bVar11 | (register, 0x108, 1) | ? | — | 9908 | 9918 | 10 |
| bVar11 | (register, 0x108, 1) | ? | — | 10199 | 10207 | 8 |
| bVar11 | (register, 0x108, 1) | ? | — | 10089 | 10099 | 10 |
| bVar11 | (register, 0x108, 1) | ? | — | 10277 | 10285 | 8 |
| bVar11 | (register, 0x108, 1) | ? | — | 4086 | 4110 | 24 |
| bVar11 | (register, 0x108, 1) | ? | — | 4024 | 4048 | 24 |
| lVar29 | (unique, 0x23700, 8) | ? | — | 1754 | 18666 | 16912 |
| lVar29 | (register, 0x4058, 8) | ? | — | 17837 | 18076 | 239 |
| lVar29 | (register, 0x4058, 8) | ? | — | 4267 | 18076 | 13809 |
| lVar29 | (register, 0x4058, 8) | ? | — | 4289 | 29198 | 24909 |
| lVar29 | (register, 0x4058, 8) | ? | — | 17762 | 18068 | 306 |
| lVar29 | (register, 0x4058, 8) | ? | — | 1612 | 18068 | 16456 |
| lVar29 | (register, 0x4058, 8) | ? | — | 4154 | 29197 | 25043 |
| lVar29 | (register, 0x4058, 8) | ? | — | 17810 | 18057 | 247 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2974 | 18057 | 15083 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2998 | 29187 | 26189 |
| lVar29 | (register, 0x4058, 8) | ? | — | 17808 | 18058 | 250 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2637 | 18058 | 15421 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2662 | 29188 | 26526 |
| lVar29 | (register, 0x4058, 8) | ? | — | 17802 | 18047 | 245 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2104 | 18047 | 15943 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2267 | 29196 | 26929 |
| lVar29 | (register, 0x4068, 8) | ? | — | 18675 | 28855 | 10180 |
| lVar29 | (register, 0x4068, 8) | ? | — | 1663 | 18675 | 17012 |
| lVar29 | (register, 0x4068, 8) | ? | — | 4149 | 18675 | 14526 |
| lVar29 | (register, 0x4068, 8) | ? | — | 1754 | 28859 | 27105 |
| lVar29 | (register, 0x4068, 8) | ? | — | 1716 | 18666 | 16950 |
| pVar28 | (register, 0x4040, 8) | ? | — | 4476 | 28813 | 24337 |
| pVar28 | (register, 0x4040, 8) | ? | — | 4363 | 28813 | 24450 |
| pVar28 | (register, 0x4040, 8) | ? | — | 4475 | 28813 | 24338 |
| pVar28 | (register, 0x4040, 8) | ? | — | 1333 | 28813 | 27480 |
| pVar28 | (register, 0x4040, 8) | ? | — | 3389 | 17133 | 13744 |
| pVar28 | (register, 0x4040, 8) | ? | — | 3383 | 17133 | 13750 |
| pVar28 | (register, 0x4040, 8) | ? | — | 3509 | 17133 | 13624 |
| pVar28 | (register, 0x4040, 8) | ? | — | 3675 | 17133 | 13458 |
| pVar28 | (register, 0x4040, 8) | ? | — | 3838 | 17133 | 13295 |
| pVar28 | (register, 0x4040, 8) | ? | — | 2233 | 17125 | 14892 |
| pVar28 | (register, 0x4040, 8) | ? | — | 2230 | 17125 | 14895 |
| pVar28 | (register, 0x4040, 8) | ? | — | 2261 | 17125 | 14864 |
| pVar28 | (register, 0x4048, 8) | ? | — | 1114 | 29296 | 28182 |
| pVar28 | (register, 0x4048, 8) | ? | — | 1462 | 17407 | 15945 |
| pVar28 | (register, 0x4048, 8) | ? | — | 1387 | 29297 | 27910 |
| pVar28 | (register, 0x4048, 8) | ? | — | 1455 | 17407 | 15952 |
| pVar28 | (register, 0x4058, 8) | ? | — | 330 | 18131 | 17801 |
| pVar28 | (register, 0x4058, 8) | ? | — | 223 | 18131 | 17908 |
| pVar28 | (register, 0x4058, 8) | ? | — | 5430 | 18131 | 12701 |
| pVar28 | (register, 0x4058, 8) | ? | — | 6490 | 29304 | 22814 |
| pVar28 | (register, 0x4058, 8) | ? | — | 6590 | 29306 | 22716 |
| pVar28 | (register, 0x4060, 8) | ? | — | 2594 | 28741 | 26147 |
| pVar28 | (register, 0x4068, 8) | ? | — | 4224 | 28536 | 24312 |
| pVar28 | (register, 0x4068, 8) | ? | — | 1569 | 28535 | 26966 |
| pVar28 | (register, 0x4068, 8) | ? | — | 2061 | 28739 | 26678 |
| uVar31 | (unique, 0x22400, 4) | ? | — | 7381 | 28939 | 21558 |
| uVar31 | (unique, 0x22400, 4) | ? | — | 7428 | 28940 | 21512 |
| uVar31 | (unique, 0x22400, 4) | ? | — | 7475 | 28941 | 21466 |
| uVar31 | (unique, 0x22400, 4) | ? | — | 8516 | 28935 | 20419 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 7616 | 7629 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 7654 | 7667 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 7692 | 7705 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 7368 | 7381 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 7415 | 7428 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 7462 | 7475 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 8598 | 8611 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 8503 | 8516 | 13 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 6428 | 25394 | 18966 |
| uVar31 | (unique, 0x23300, 4) | ? | — | 5237 | 5245 | 8 |
| uVar31 | (unique, 0x23300, 4) | ? | — | 5087 | 5109 | 22 |
| uVar31 | (unique, 0x23300, 4) | ? | — | 8398 | 8406 | 8 |
| uVar31 | (unique, 0x23300, 4) | ? | — | 8023 | 8031 | 8 |
| uVar31 | (unique, 0x23300, 4) | ? | — | 8905 | 8913 | 8 |
| uVar31 | (unique, 0x23d00, 4) | ? | — | 8031 | 28957 | 20926 |
| uVar31 | (unique, 0x24300, 4) | ? | — | 4287 | 4322 | 35 |
| uVar31 | (unique, 0x24300, 4) | ? | — | 4152 | 4187 | 35 |
| uVar31 | (unique, 0x28400, 4) | ? | — | 8177 | 8389 | 212 |
| uVar31 | (unique, 0x28400, 4) | ? | — | 7746 | 8014 | 268 |
| uVar31 | (unique, 0x28400, 4) | ? | — | 8824 | 8894 | 70 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 80 | 25893 | 25813 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 426 | 28807 | 28381 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 4603 | 8625 | 4022 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 736 | 6365 | 5629 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 819 | 24406 | 23587 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 859 | 24406 | 23547 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 4496 | 4524 | 28 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 966 | 24652 | 23686 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1072 | 24652 | 23580 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1164 | 24655 | 23491 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1350 | 24657 | 23307 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1457 | 24659 | 23202 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1500 | 24661 | 23161 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1520 | 24662 | 23142 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1208 | 4441 | 3233 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1632 | 24852 | 23220 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1815 | 24852 | 23037 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1841 | 26039 | 24198 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 3953 | 28820 | 24867 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 3973 | 28915 | 24942 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1993 | 28915 | 26922 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 3297 | 3760 | 463 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 2025 | 25612 | 23587 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 2140 | 25694 | 23554 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 2160 | 25694 | 23534 |
| uVar31 | (unique, 0x50400, 4) | ? | — | 6723 | 28208 | 21485 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 544 | 28771 | 28227 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 5002 | 28805 | 23803 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 4818 | 28806 | 23988 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 5304 | 28807 | 23503 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 5285 | 5287 | 2 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 4460 | 4472 | 12 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 4394 | 4439 | 45 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 1251 | 1296 | 45 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 3790 | 3833 | 43 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 3648 | 3670 | 22 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 3485 | 3504 | 19 |
| uVar31 | (unique, 0x78c00, 4) | ? | — | 2576 | 25612 | 23036 |
| uVar31 | (unique, 0x1000179a, 4) | ? | — | 25364 | 27283 | 1919 |
| uVar31 | (unique, 0x100017a2, 4) | ? | — | 25215 | 27287 | 2072 |
| uVar31 | (unique, 0x100017a6, 4) | ? | — | 25347 | 27288 | 1941 |
| uVar31 | (unique, 0x100017ae, 4) | ? | — | 25183 | 27292 | 2109 |
| uVar31 | (unique, 0x100017b2, 4) | ? | — | 24390 | 27293 | 2903 |
| uVar31 | (unique, 0x100029eb, 4) | ? | — | 462 | 28771 | 28309 |
| uVar31 | (unique, 0x10002a73, 4) | ? | — | 4840 | 28805 | 23965 |
| uVar31 | (unique, 0x10002a77, 4) | ? | — | 4736 | 28806 | 24070 |
| uVar31 | (unique, 0x10002a7b, 4) | ? | — | 5124 | 28807 | 23683 |
| uVar31 | (unique, 0x10002a86, 4) | ? | — | 2005 | 28820 | 26815 |
| uVar31 | (unique, 0x10002d34, 4) | ? | — | 3975 | 28915 | 24940 |
| uVar31 | (unique, 0x10003237, 4) | ? | — | 27283 | 29230 | 1947 |
| uVar31 | (unique, 0x1000323b, 4) | ? | — | 27283 | 29231 | 1948 |
| uVar31 | (unique, 0x1000323f, 4) | ? | — | 27287 | 29232 | 1945 |
| uVar31 | (unique, 0x10003243, 4) | ? | — | 27287 | 29233 | 1946 |
| uVar31 | (unique, 0x10003247, 4) | ? | — | 27288 | 29234 | 1946 |
| uVar31 | (unique, 0x1000324b, 4) | ? | — | 27288 | 29235 | 1947 |
| uVar31 | (unique, 0x1000324f, 4) | ? | — | 27292 | 29236 | 1944 |
| uVar31 | (unique, 0x10003253, 4) | ? | — | 27292 | 29237 | 1945 |
| uVar31 | (unique, 0x10003257, 4) | ? | — | 27293 | 29238 | 1945 |
| uVar31 | (unique, 0x1000325b, 4) | ? | — | 27293 | 29239 | 1946 |
| uVar31 | (register, 0x4000, 4) | ? | — | 9367 | 24537 | 15170 |
| uVar31 | (register, 0x4000, 4) | ? | — | 24535 | 24537 | 2 |
| uVar31 | (register, 0x4000, 4) | ? | — | 24536 | 24537 | 1 |
| uVar31 | (register, 0x4040, 4) | ? | — | 861 | 24406 | 23545 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1522 | 24662 | 23140 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1502 | 24662 | 23160 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1474 | 24661 | 23187 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1352 | 24659 | 23307 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1185 | 24657 | 23472 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1093 | 24655 | 23562 |
| uVar31 | (register, 0x4040, 4) | ? | — | 24651 | 24652 | 1 |
| uVar31 | (register, 0x4040, 4) | ? | — | 24654 | 24655 | 1 |
| uVar31 | (register, 0x4040, 4) | ? | — | 24658 | 24659 | 1 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1817 | 24852 | 23035 |
| uVar31 | (register, 0x4040, 4) | ? | — | 2576 | 25612 | 23036 |
| uVar31 | (register, 0x4040, 4) | ? | — | 2162 | 25694 | 23532 |
| uVar31 | (register, 0x4048, 4) | ? | — | 6428 | 25394 | 18966 |
| uVar31 | (register, 0x4048, 4) | ? | — | 25393 | 25394 | 1 |
| uVar31 | (register, 0x4068, 4) | ? | — | 9964 | 25364 | 15400 |
| uVar31 | (register, 0x4068, 4) | ? | — | 25364 | 25366 | 2 |
| uVar31 | (register, 0x4068, 4) | ? | — | 10155 | 25347 | 15192 |
| uVar31 | (register, 0x4068, 4) | ? | — | 25346 | 25347 | 1 |
| uVar31 | (register, 0x4068, 4) | ? | — | 10233 | 24390 | 14157 |
| uVar31 | (register, 0x4068, 4) | ? | — | 24389 | 24390 | 1 |
| uVar31 | (register, 0x4070, 4) | ? | — | 9863 | 25215 | 15352 |
| uVar31 | (register, 0x4070, 4) | ? | — | 25215 | 25217 | 2 |
| uVar31 | (register, 0x4070, 4) | ? | — | 10044 | 25183 | 15139 |
| uVar31 | (register, 0x4070, 4) | ? | — | 25182 | 25183 | 1 |
| uVar31 | (register, 0x4078, 4) | ? | — | 1703 | 29217 | 27514 |
| uVar31 | (register, 0x4078, 4) | ? | — | 24858 | 24861 | 3 |
| uVar31 | (register, 0x4078, 4) | ? | — | 24857 | 24858 | 1 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 1703 | 24859 | 23156 |
| uVar30 | (unique, 0x23300, 4) | ? | — | 8286 | 8294 | 8 |
| uVar30 | (unique, 0x23300, 4) | ? | — | 8345 | 8353 | 8 |
| uVar30 | (unique, 0x24300, 4) | ? | — | 5462 | 24059 | 18597 |
| uVar30 | (unique, 0x24300, 4) | ? | — | 9867 | 9931 | 64 |
| uVar30 | (unique, 0x24300, 4) | ? | — | 10048 | 10117 | 69 |
| uVar30 | (unique, 0x24300, 4) | ? | — | 3997 | 25443 | 21446 |
| uVar30 | (unique, 0x3b200, 4) | ? | — | 13197 | 24059 | 10862 |
| uVar30 | (unique, 0x3b200, 4) | ? | — | 13194 | 23999 | 10805 |
| uVar30 | (unique, 0x3b200, 4) | ? | — | 13180 | 25431 | 12251 |
| uVar30 | (unique, 0x3b200, 4) | ? | — | 4109 | 13180 | 9071 |
| uVar30 | (unique, 0x3b200, 4) | ? | — | 13177 | 25443 | 12266 |
| uVar30 | (unique, 0x3f800, 4) | ? | — | 7604 | 7682 | 78 |
| uVar30 | (unique, 0x3f800, 4) | ? | — | 7356 | 7452 | 96 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 5022 | 5099 | 77 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 4618 | 9670 | 5052 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 739 | 28799 | 28060 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 3300 | 3888 | 588 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 9901 | 29233 | 19332 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 10082 | 29237 | 19155 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 6363 | 28799 | 22436 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 6403 | 28795 | 22392 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 5934 | 28792 | 22858 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 5849 | 28789 | 22940 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 5682 | 28786 | 23104 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 5739 | 24264 | 18525 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 5879 | 24266 | 18387 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 5991 | 24268 | 18277 |
| uVar30 | (unique, 0x7f400, 4) | ? | — | 147 | 23999 | 23852 |
| uVar30 | (unique, 0x7f400, 4) | ? | — | 4064 | 25431 | 21367 |
| uVar30 | (unique, 0x10002a28, 4) | ? | — | 5674 | 28786 | 23112 |
| uVar30 | (unique, 0x10002a35, 4) | ? | — | 5844 | 28789 | 22945 |
| uVar30 | (unique, 0x10002a42, 4) | ? | — | 5926 | 28792 | 22866 |
| uVar30 | (unique, 0x10002a4f, 4) | ? | — | 6398 | 28795 | 22397 |
| uVar30 | (unique, 0x10002a64, 4) | ? | — | 6348 | 28799 | 22451 |
| uVar30 | (unique, 0x10002ea3, 4) | ? | — | 13177 | 29108 | 15931 |
| uVar30 | (unique, 0x10002ea7, 4) | ? | — | 13177 | 29109 | 15932 |
| uVar30 | (unique, 0x10002eab, 4) | ? | — | 13194 | 29110 | 15916 |
| uVar30 | (unique, 0x10002eaf, 4) | ? | — | 13194 | 29111 | 15917 |
| uVar30 | (unique, 0x10002eb3, 4) | ? | — | 13197 | 29112 | 15915 |
| uVar30 | (unique, 0x10002eb7, 4) | ? | — | 13197 | 29113 | 15916 |
| uVar30 | (unique, 0x100031e3, 4) | ? | — | 24045 | 29215 | 5170 |
| uVar30 | (unique, 0x100031e7, 4) | ? | — | 24045 | 29216 | 5171 |
| uVar30 | (unique, 0x100031eb, 4) | ? | — | 24859 | 29217 | 4358 |
| uVar30 | (unique, 0x100031ff, 4) | ? | — | 25420 | 29222 | 3802 |
| uVar30 | (unique, 0x10003203, 4) | ? | — | 25420 | 29223 | 3803 |
| uVar30 | (register, 0x4040, 4) | ? | — | 5991 | 24268 | 18277 |
| uVar30 | (register, 0x4040, 4) | ? | — | 5879 | 24266 | 18387 |
| uVar30 | (register, 0x4040, 4) | ? | — | 5739 | 24264 | 18525 |
| uVar30 | (register, 0x4058, 4) | ? | — | 4707 | 24113 | 19406 |
| uVar30 | (register, 0x4058, 4) | ? | — | 4086 | 25431 | 21345 |
| uVar30 | (register, 0x4058, 4) | ? | — | 1919 | 25420 | 23501 |
| uVar30 | (register, 0x4060, 4) | ? | — | 13180 | 18183 | 5003 |
| uVar30 | (register, 0x4060, 4) | ? | — | 4015 | 25443 | 21428 |
| uVar30 | (register, 0x4070, 4) | ? | — | 5549 | 24045 | 18496 |
| uVar30 | (register, 0x4078, 4) | ? | — | 166 | 23999 | 23833 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row_info | typedef png_row_infop png_row_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3c500, 4) | 0x39c71c | COPY@0x39c724 |
| iVar3 | (unique, 0x3c500, 4) | 0x39c6c4 | COPY@0x39c6d4 |
| pbVar14 | (unique, 0x3b500, 8) | 0x39c67c | PTRADD@0x39c680 |
| pbVar14 | (unique, 0x3b500, 8) | 0x39c5e4 | PTRADD@0x39c5ec |
| pbVar14 | (register, 0x4000, 8) | 0x39b40c | LOAD@0x39b40c |
| pbVar14 | (register, 0x4008, 8) | 0x39b434 | COPY@0x39b43c |
| pbVar14 | (register, 0x4058, 8) | 0x39c08c | PTRADD@0x39c0b0, STORE@0x39c0b0 |
| pbVar14 | (register, 0x4078, 8) | 0x39b7ac | LOAD@0x39b7ac, PTRADD@0x39b838, STORE@0x39b838 |
| pbVar14 | (register, 0x4090, 8) | 0x39b548 | COPY@0x39b54c |
| pbVar14 | (register, 0x4090, 8) | 0x39b5b8 | COPY@0x39b5c0 |
| pVar13 | (unique, 0x4a900, 2) | 0x39b510 | INT_RIGHT@0x39b510, MULTIEQUAL@0x39b514 |
| pVar13 | (unique, 0x100007b2, 2) | 0x39bed8 | INT_RIGHT@0x39bedc, SUBPIECE@0x39bee0 |
| pVar13 | (register, 0x4008, 2) | 0x39b514 | SUBPIECE@0x39b518 |
| pVar13 | (register, 0x4080, 2) | 0x39be14 | SUBPIECE@0x39be14, INT_RIGHT@0x39be14 |
| pVar15 | (unique, 0x48f00, 4) | 0x39b6ec | INT_AND@0x39b6ec, MULTIEQUAL@0x39b6f8 |
| pVar15 | (unique, 0x10002a02, 4) | 0x39b6f8 | INT_RIGHT@0x39b6f8, MULTIEQUAL@0x39b718, MULTIEQUAL@0x39b718 |
| pVar15 | (unique, 0x10002a0e, 4) | 0x39c72c | INT_NOTEQUAL@0x39c72c, INT_SUB@0x39c770 |
| pVar15 | (unique, 0x10002a1b, 4) | 0x39bae4 | INT_NOTEQUAL@0x39bae4, INT_SUB@0x39bb44 |
| pVar15 | (register, 0x4040, 4) | 0x39b718 | INT_RIGHT@0x39b718 |
| pVar15 | (register, 0x4040, 4) | 0x39b354 | INT_AND@0x39b354, MULTIEQUAL@0x39b6f8, MULTIEQUAL@0x39b6f8 |
| pVar15 | (register, 0x4040, 4) | 0x39b91c | INT_SUB@0x39b954 |
| pVar15 | (register, 0x4040, 4) | 0x39cb54 | INT_SUB@0x39cbc0 |
| pVar15 | (register, 0x4040, 4) | 0x39cea8 | INT_SUB@0x39cee0 |
| pVar15 | (register, 0x4040, 4) | 0x39cbe8 | INT_SUB@0x39cc4c |
| pVar15 | (register, 0x4040, 4) | 0x39cf08 | INT_SUB@0x39cf40 |
| pVar15 | (register, 0x4040, 4) | 0x39cc68 | INT_SUB@0x39cc80 |
| pVar15 | (register, 0x4040, 4) | 0x39cf5c | INT_SUB@0x39cf70 |
| pVar15 | (register, 0x4040, 4) | 0x39cca0 | INT_SUB@0x39cccc |
| pVar15 | (register, 0x4040, 4) | 0x39cf8c | INT_SUB@0x39cfb0 |
| pVar15 | (register, 0x4040, 4) | 0x39ba50 | INT_SUB@0x39bab8 |
| pVar15 | (register, 0x4040, 4) | 0x39ca58 | INT_SUB@0x39ca9c |
| pVar15 | (register, 0x4040, 4) | 0x39bc90 | INT_SUB@0x39bd50 |
| pVar15 | (register, 0x4040, 4) | 0x39cab8 | INT_SUB@0x39cb2c |
| pVar15 | (register, 0x4040, 4) | 0x39c83c | INT_SUB@0x39c89c |
| pVar15 | (register, 0x4040, 4) | 0x39bd98 | INT_SUB@0x39be20 |
| pVar15 | (register, 0x4040, 4) | 0x39c788 | INT_SUB@0x39c820 |
| pVar15 | (register, 0x4040, 4) | 0x39bb74 | INT_SUB@0x39bc6c |
| pVar15 | (register, 0x4040, 4) | 0x39c8b8 | INT_SUB@0x39c998 |
| pVar15 | (register, 0x4040, 4) | 0x39be44 | INT_SUB@0x39bfe8 |
| pVar15 | (register, 0x4040, 4) | 0x39b9f8 | INT_SUB@0x39b9fc |
| pVar15 | (register, 0x4040, 4) | 0x39c018 | INT_SUB@0x39c020 |
| pVar15 | (register, 0x4040, 4) | 0x39c3d4 | INT_SUB@0x39c3dc |
| pVar15 | (register, 0x4040, 4) | 0x39c404 | INT_SUB@0x39c40c |
| trans_color | (register, 0x4010, 8) | 0x39b1dc | CALL@0x39b1dc |
| ppVar17 | (register, 0x4040, 8) | 0x39c2d4 | PTRADD@0x39c2d8, PTRADD@0x39c2e4 |
| ppVar17 | (register, 0x4048, 8) | 0x39d570 | PTRADD@0x39d570, PTRADD@0x39d574, PTRADD@0x39d578, CAST@0x39d580, PTRADD@0x39d584, PTRA... |
| ppVar17 | (register, 0x4050, 8) | 0x39d6bc | LOAD@0x39d6bc, PTRADD@0x39d6bc, PTRADD@0x39d6bc, PTRADD@0x39d6bc, PTRADD@0x39d6bc, PTRA... |
| ppVar17 | (register, 0x4050, 8) | 0x39d5d0 | LOAD@0x39d5d0, PTRADD@0x39d5d0, PTRADD@0x39d5d0, PTRADD@0x39d5d0, PTRADD@0x39d5d0, PTRA... |
| ppVar17 | (register, 0x4050, 8) | 0x39d64c | PTRADD@0x39d64c, LOAD@0x39d650, PTRADD@0x39d650, PTRADD@0x39d650, PTRADD@0x39d650, PTRA... |
| iVar16 | (register, 0x4040, 4) | 0x39c4dc | INT_ADD@0x39c4e0 |
| iVar16 | (register, 0x4040, 4) | 0x39c478 | INT_ADD@0x39c47c |
| iVar16 | (register, 0x4040, 4) | 0x39d6ec | INT_ADD@0x39d6f4 |
| iVar16 | (register, 0x4040, 4) | 0x39d680 | INT_ADD@0x39d688 |
| iVar16 | (register, 0x4040, 4) | 0x39d600 | INT_ADD@0x39d610 |
| iVar16 | (register, 0x4048, 4) | 0x39c6f4 | INT_SEXT@0x39c6fc, INT_ADD@0x39c700, INT_ADD@0x39c71c |
| iVar16 | (register, 0x4048, 4) | 0x39c6b4 | INT_SEXT@0x39c6b8, INT_ADD@0x39c6bc, INT_ADD@0x39c6c4 |
| iVar16 | (register, 0x4058, 4) | 0x39d3bc | INT_ADD@0x39d3c0 |
| iVar16 | (register, 0x4060, 4) | 0x39d484 | INT_ADD@0x39d488 |
| iVar16 | (register, 0x4060, 4) | 0x39d420 | INT_ADD@0x39d424 |
| pbVar19 | (register, 0x4040, 8) | 0x39ce28 | LOAD@0x39ce28, PTRADD@0x39ce28, PTRADD@0x39ce28, PTRADD@0x39ce28, PTRADD@0x39ce28, PTRA... |
| pbVar19 | (register, 0x4048, 8) | 0x39c610 | PTRADD@0x39c610, PTRADD@0x39c610, LOAD@0x39c610, PTRADD@0x39c610, PTRADD@0x39c610, PTRA... |
| bVar12 | (register, 0x4000, 1) | 0x39b514 | STORE@0x39b514 |
| bVar11 | (unique, 0x100018e8, 1) | 0x39b670 | CBRANCH@0x39ba24 |
| bVar11 | (unique, 0x100018ec, 1) | 0x39b5d8 | INT_OR@0x39b620 |
| bVar11 | (unique, 0x100018ee, 1) | 0x39b514 | MULTIEQUAL@0x39b458 |
| bVar11 | (unique, 0x100018ef, 1) | 0x39b510 | MULTIEQUAL@0x39b514 |
| bVar11 | (unique, 0x100018f3, 1) | 0x39b594 | MULTIEQUAL@0x39b558 |
| bVar11 | (unique, 0x100018f7, 1) | 0x39b410 | MULTIEQUAL@0x39b3ac |
| bVar11 | (unique, 0x100018f8, 1) | 0x39b40c | MULTIEQUAL@0x39b410 |
| bVar11 | (unique, 0x1000193c, 1) | 0x39c598 | MULTIEQUAL@0x39c578, CBRANCH@0x39c5a4 |
| bVar11 | (unique, 0x1000193e, 1) | 0x39c578 | MULTIEQUAL@0x39c598 |
| bVar11 | (unique, 0x100029b6, 1) | 0x39b5cc | MULTIEQUAL@0x39b5d8, MULTIEQUAL@0x39b670 |
| bVar11 | (unique, 0x100029d0, 1) | 0x39b458 | MULTIEQUAL@0x39b510, MULTIEQUAL@0x39b514, MULTIEQUAL@0x39b670 |
| bVar11 | (unique, 0x100029ea, 1) | 0x39b558 | MULTIEQUAL@0x39b594, MULTIEQUAL@0x39b670 |
| bVar11 | (unique, 0x10002a00, 1) | 0x39b3ac | MULTIEQUAL@0x39b40c, MULTIEQUAL@0x39b410, MULTIEQUAL@0x39b670 |
| lVar29 | (register, 0x4058, 8) | 0x39c4d4 | SUBPIECE@0x39c4d4 |
| lVar29 | (register, 0x4058, 8) | 0x39c470 | SUBPIECE@0x39c470 |
| lVar29 | (register, 0x4058, 8) | 0x39d6e4 | SUBPIECE@0x39d6e4 |
| lVar29 | (register, 0x4058, 8) | 0x39d678 | SUBPIECE@0x39d678 |
| lVar29 | (register, 0x4058, 8) | 0x39d5f8 | SUBPIECE@0x39d5fc |
| lVar29 | (register, 0x4068, 8) | 0x39c540 | PTRADD@0x39c550 |
| lVar29 | (register, 0x4068, 8) | 0x39c578 | PTRADD@0x39c578, PTRADD@0x39c594, INT_ADD@0x39c598 |
| pVar28 | (register, 0x4040, 8) | 0x39c28c | INT_EQUAL@0x39c28c |
| pVar28 | (register, 0x4040, 8) | 0x39d4d4 | STORE@0x39d4d8 |
| pVar28 | (register, 0x4040, 8) | 0x39d79c | STORE@0x39d79c |
| pVar28 | (register, 0x4048, 8) | 0x39c2f4 | INT_LEFT@0x39c2f8 |
| pVar28 | (register, 0x4058, 8) | 0x39b308 | STORE@0x39b308 |
| uVar31 | (unique, 0x1000179a, 4) | 0x39cf48 | MULTIEQUAL@0x39cf08 |
| uVar31 | (unique, 0x100017a2, 4) | 0x39cc50 | MULTIEQUAL@0x39cbe8 |
| uVar31 | (unique, 0x100017a6, 4) | 0x39cee8 | MULTIEQUAL@0x39cea8 |
| uVar31 | (unique, 0x100017ae, 4) | 0x39cbc4 | MULTIEQUAL@0x39cb54 |
| uVar31 | (unique, 0x100017b2, 4) | 0x39b95c | MULTIEQUAL@0x39b91c |
| uVar31 | (unique, 0x100029eb, 4) | 0x39b3ac | INT_NOTEQUAL@0x39b3ac, INT_SUB@0x39b438 |
| uVar31 | (unique, 0x10002a73, 4) | 0x39b458 | INT_NOTEQUAL@0x39b458 |
| uVar31 | (unique, 0x10002a77, 4) | 0x39b558 | INT_NOTEQUAL@0x39b558 |
| uVar31 | (unique, 0x10002a7b, 4) | 0x39b5cc | INT_NOTEQUAL@0x39b5cc |
| uVar31 | (unique, 0x10002a86, 4) | 0x39d19c | INT_RIGHT@0x39d19c |
| uVar31 | (unique, 0x10002d34, 4) | 0x39d1b8 | INT_RIGHT@0x39d1b8, MULTIEQUAL@0x39d19c |
| uVar31 | (register, 0x4000, 4) | 0x39bd10 | INT_RIGHT@0x39bd20 |
| uVar31 | (register, 0x4040, 4) | 0x39b9ac | INT_RIGHT@0x39b9ac |
| uVar31 | (register, 0x4040, 4) | 0x39c348 | INT_RIGHT@0x39c348 |
| uVar31 | (register, 0x4040, 4) | 0x39c330 | INT_RIGHT@0x39c330, MULTIEQUAL@0x39c348 |
| uVar31 | (register, 0x4040, 4) | 0x39c310 | INT_RIGHT@0x39c310, MULTIEQUAL@0x39c330, MULTIEQUAL@0x39c330 |
| uVar31 | (register, 0x4040, 4) | 0x39c294 | INT_RIGHT@0x39c294, MULTIEQUAL@0x39c2f4, MULTIEQUAL@0x39c310, MULTIEQUAL@0x39c310, MULT... |
| uVar31 | (register, 0x4040, 4) | 0x39c13c | INT_RIGHT@0x39c13c, MULTIEQUAL@0x39c294 |
| uVar31 | (register, 0x4040, 4) | 0x39c0dc | INT_RIGHT@0x39c0dc, MULTIEQUAL@0x39c11c, MULTIEQUAL@0x39c13c, MULTIEQUAL@0x39c13c |
| uVar31 | (register, 0x4040, 4) | 0x39c0bc | MULTIEQUAL@0x39c0dc |
| uVar31 | (register, 0x4040, 4) | 0x39c11c | MULTIEQUAL@0x39c13c |
| uVar31 | (register, 0x4040, 4) | 0x39c2f4 | MULTIEQUAL@0x39c310 |
| uVar31 | (register, 0x4040, 4) | 0x39d03c | INT_RIGHT@0x39d03c |
| uVar31 | (register, 0x4040, 4) | 0x39d570 | INT_SUB@0x39d57c |
| uVar31 | (register, 0x4040, 4) | 0x39d724 | INT_RIGHT@0x39d724 |
| uVar31 | (register, 0x4048, 4) | 0x39cfc8 | INT_ADD@0x39cfcc |
| uVar31 | (register, 0x4068, 4) | 0x39cf08 | INT_AND@0x39cf0c, INT_SUB@0x39cf20, INT_AND@0x39cf2c, INT_SUB@0x39cf38, INT_EQUAL@0x39cf3c |
| uVar31 | (register, 0x4068, 4) | 0x39cea8 | INT_AND@0x39ceac, INT_SUB@0x39cec0, INT_AND@0x39cecc, INT_SUB@0x39ced8, INT_EQUAL@0x39cedc |
| uVar31 | (register, 0x4068, 4) | 0x39b91c | INT_AND@0x39b920, INT_SUB@0x39b934, INT_AND@0x39b940, INT_SUB@0x39b94c, INT_EQUAL@0x39b950 |
| uVar31 | (register, 0x4070, 4) | 0x39cbe8 | INT_AND@0x39cbec, INT_SUB@0x39cc20, INT_AND@0x39cc30, INT_SUB@0x39cc00, INT_AND@0x39cc0... |
| uVar31 | (register, 0x4070, 4) | 0x39cb54 | INT_AND@0x39cb58, INT_SUB@0x39cb94, INT_AND@0x39cba4, INT_SUB@0x39cb6c, INT_AND@0x39cb7... |
| uVar31 | (register, 0x4078, 4) | 0x39c540 | COPY@0x39c554, INT_ADD@0x39c55c, INT_ZEXT@0x39c564 |
| uVar30 | (unique, 0x3b200, 4) | 0x39b280 | MULTIEQUAL@0x39b25c |
| uVar30 | (unique, 0x3b200, 4) | 0x39b110 | MULTIEQUAL@0x39b0ec |
| uVar30 | (unique, 0x3b200, 4) | 0x39d0f8 | MULTIEQUAL@0x39d0d8 |
| uVar30 | (unique, 0x3b200, 4) | 0x39d14c | MULTIEQUAL@0x39d128 |
| uVar30 | (unique, 0x10002a28, 4) | 0x39ca14 | INT_NOTEQUAL@0x39ca14, INT_SUB@0x39ca20 |
| uVar30 | (unique, 0x10002a35, 4) | 0x39c9f0 | INT_NOTEQUAL@0x39c9f0, INT_SUB@0x39c9f8 |
| uVar30 | (unique, 0x10002a42, 4) | 0x39c9b0 | INT_NOTEQUAL@0x39c9b0, INT_SUB@0x39c9bc |
| uVar30 | (unique, 0x10002a4f, 4) | 0x39d000 | INT_NOTEQUAL@0x39d000, INT_SUB@0x39d008 |
| uVar30 | (unique, 0x10002a64, 4) | 0x39b85c | INT_NOTEQUAL@0x39b85c, INT_SUB@0x39b86c |
| uVar30 | (register, 0x4040, 4) | 0x39ccec | INT_SUB@0x39ccf4 |
| uVar30 | (register, 0x4040, 4) | 0x39cd64 | INT_SUB@0x39cd6c |
| uVar30 | (register, 0x4040, 4) | 0x39cd9c | INT_SUB@0x39cda4 |
| uVar30 | (register, 0x4058, 4) | 0x39d0d8 | INT_NOTEQUAL@0x39d0e0, INT_ZEXT@0x39d0e4 |
| uVar30 | (register, 0x4058, 4) | 0x39d090 | INT_NOTEQUAL@0x39d098, INT_AND@0x39d09c, INT_ADD@0x39d0b0 |
| uVar30 | (register, 0x4060, 4) | 0x39d128 | INT_ADD@0x39d130, INT_NOTEQUAL@0x39d134, INT_AND@0x39d138 |
| uVar30 | (register, 0x4070, 4) | 0x39b208 | INT_AND@0x39b210, INT_NOTEQUAL@0x39b21c, INT_ADD@0x39b22c |
| uVar30 | (register, 0x4078, 4) | 0x39b0ec | INT_ADD@0x39b0f4, INT_NOTEQUAL@0x39b0f8, INT_AND@0x39b0fc |
| uVar30 | (register, 0x4078, 4) | 0x39c56c | CAST@0x39c574, CAST@0x39c71c, CAST@0x39c6c4 |
| uVar30 | (register, 0x4080, 4) | 0x39b25c | INT_ADD@0x39b264, INT_NOTEQUAL@0x39b268, INT_AND@0x39b26c |
| lVar33 | (register, 0x4060, 8) | 0x39d6bc | INT_ADD@0x39d6c0 |
| lVar33 | (register, 0x4060, 8) | 0x39d64c | INT_ADD@0x39d658 |
| lVar33 | (register, 0x4068, 8) | 0x39c4ac | INT_ADD@0x39c4b4 |
| lVar33 | (register, 0x4068, 8) | 0x39c448 | INT_ADD@0x39c450 |
| lVar33 | (register, 0x4068, 8) | 0x39d5d0 | INT_ADD@0x39d5d4 |
| pbVar32 | (unique, 0x34c00, 8) | 0x39b95c | MULTIEQUAL@0x39b91c |
| pbVar32 | (unique, 0x34c00, 8) | 0x39cee8 | MULTIEQUAL@0x39cea8 |
| pbVar32 | (unique, 0x34c00, 8) | 0x39cf48 | MULTIEQUAL@0x39cf08 |
| pbVar32 | (unique, 0x100029a5, 8) | 0x39b5cc | MULTIEQUAL@0x39b5d8 |
| pbVar32 | (unique, 0x100029bf, 8) | 0x39b458 | PTRADD@0x39b464, PTRADD@0x39b468, LOAD@0x39b46c, PTRADD@0x39b470, PTRADD@0x39b474, PTRA... |
| pbVar32 | (unique, 0x100029d9, 8) | 0x39b558 | LOAD@0x39b564, PTRADD@0x39b568, PTRADD@0x39b56c, PTRADD@0x39b5b4, PTRADD@0x39b5a0, PTRA... |
| pbVar32 | (unique, 0x100029f7, 8) | 0x39b3ac | LOAD@0x39b3b8, PTRADD@0x39b3bc, PTRADD@0x39b3c0, PTRADD@0x39b430, PTRADD@0x39b41c, PTRA... |
| pbVar32 | (unique, 0x10002a12, 8) | 0x39c72c | PTRADD@0x39c730, LOAD@0x39c74c, STORE@0x39c76c, PTRADD@0x39c774 |
| pbVar32 | (unique, 0x10002a1f, 8) | 0x39bae4 | PTRADD@0x39bae8, LOAD@0x39bb0c, LOAD@0x39baf8, PTRADD@0x39bb48, STORE@0x39bb48 |
| pbVar32 | (unique, 0x10002a5c, 8) | 0x39b85c | PTRADD@0x39b860, PTRADD@0x39b868, PTRADD@0x39b884 |
| pbVar32 | (register, 0x4040, 8) | 0x39c08c | LOAD@0x39c08c, PTRADD@0x39c090, PTRADD@0x39c094 |
| pbVar32 | (register, 0x4040, 8) | 0x39c640 | LOAD@0x39c640, PTRADD@0x39c648, STORE@0x39c648 |
| pbVar32 | (register, 0x4048, 8) | 0x39cb54 | LOAD@0x39cb54, PTRADD@0x39cbb8, STORE@0x39cbb8, COPY@0x39cbc4 |
| pbVar32 | (register, 0x4048, 8) | 0x39cbe8 | LOAD@0x39cbe8, PTRADD@0x39cc44, STORE@0x39cc44, COPY@0x39cc50 |
| pbVar32 | (register, 0x4048, 8) | 0x39cc68 | LOAD@0x39cc68, PTRADD@0x39cc84, STORE@0x39cc84 |
| pbVar32 | (register, 0x4048, 8) | 0x39cca0 | PTRADD@0x39cca0, LOAD@0x39cca4, PTRADD@0x39ccd4, PTRADD@0x39ccd8, STORE@0x39ccd8 |
| pbVar32 | (register, 0x4048, 8) | 0x39ba50 | PTRADD@0x39bab0, PTRADD@0x39bab4 |
| pbVar32 | (register, 0x4048, 8) | 0x39cf5c | LOAD@0x39cf5c, STORE@0x39cf6c, PTRADD@0x39cf74 |
| pbVar32 | (register, 0x4048, 8) | 0x39b91c | LOAD@0x39b91c, STORE@0x39b948, PTRADD@0x39b95c, MULTIEQUAL@0x39b95c |
| pbVar32 | (register, 0x4048, 8) | 0x39cea8 | LOAD@0x39cea8, STORE@0x39ced4, PTRADD@0x39cee8, MULTIEQUAL@0x39cee8 |
| pbVar32 | (register, 0x4048, 8) | 0x39cf08 | LOAD@0x39cf08, STORE@0x39cf34, PTRADD@0x39cf48, MULTIEQUAL@0x39cf48 |
| pbVar32 | (register, 0x4048, 8) | 0x39b9f8 | LOAD@0x39b9f8, STORE@0x39ba04, PTRADD@0x39ba08 |
| pbVar32 | (register, 0x4048, 8) | 0x39c274 | LOAD@0x39c274, PTRADD@0x39c280, STORE@0x39c280 |
| pbVar32 | (register, 0x4048, 8) | 0x39c17c | LOAD@0x39c17c, PTRADD@0x39c180, PTRADD@0x39c184, PTRADD@0x39c1a4 |
| pbVar32 | (register, 0x4048, 8) | 0x39c1c8 | LOAD@0x39c1c8, PTRADD@0x39c1cc, PTRADD@0x39c1d0, PTRADD@0x39c1f0 |
| pbVar32 | (register, 0x4048, 8) | 0x39c404 | LOAD@0x39c404, PTRADD@0x39c408, STORE@0x39c418, PTRADD@0x39c41c, PTRADD@0x39c420 |
| pbVar32 | (register, 0x4048, 8) | 0x39c4ac | LOAD@0x39c4ac, PTRADD@0x39c4b0, STORE@0x39c4c0, PTRADD@0x39c4c4, PTRADD@0x39c4c8 |
| pbVar32 | (register, 0x4048, 8) | 0x39c4dc | LOAD@0x39c4dc, PTRADD@0x39c4e8, STORE@0x39c4e8 |
| pbVar32 | (register, 0x4048, 8) | 0x39c3d4 | LOAD@0x39c3d4, PTRADD@0x39c3d8, STORE@0x39c3e8, PTRADD@0x39c3ec, PTRADD@0x39c3f0 |
| pbVar32 | (register, 0x4048, 8) | 0x39c448 | LOAD@0x39c448, PTRADD@0x39c44c, STORE@0x39c45c, PTRADD@0x39c460, PTRADD@0x39c464 |
| pbVar32 | (register, 0x4048, 8) | 0x39c478 | LOAD@0x39c478, PTRADD@0x39c484, STORE@0x39c484 |
| pbVar32 | (register, 0x4050, 8) | 0x39bd98 | PTRADD@0x39bd98, PTRADD@0x39bd9c, LOAD@0x39bdb0, PTRADD@0x39bdb4, LOAD@0x39bdd0, PTRADD... |
| pbVar32 | (register, 0x4050, 8) | 0x39d0d8 | PTRADD@0x39d0dc, LOAD@0x39d0dc, COPY@0x39d0ec |
| pbVar32 | (register, 0x4050, 8) | 0x39d128 | PTRADD@0x39d12c, LOAD@0x39d12c, COPY@0x39d140 |
| pbVar32 | (register, 0x4050, 8) | 0x39d090 | PTRADD@0x39d094, LOAD@0x39d094, COPY@0x39d0a0 |
| pbVar32 | (register, 0x4058, 8) | 0x39ccec | PTRADD@0x39ccec, PTRADD@0x39ccf0, PTRADD@0x39cd04, PTRADD@0x39cd08, PTRADD@0x39cd10, LO... |
| pbVar32 | (register, 0x4058, 8) | 0x39cd64 | LOAD@0x39cd64, PTRADD@0x39cd68, STORE@0x39cd80, PTRADD@0x39cd84, PTRADD@0x39cd88 |
| pbVar32 | (register, 0x4058, 8) | 0x39cd9c | PTRADD@0x39cd9c, PTRADD@0x39cda0, PTRADD@0x39cdb4, PTRADD@0x39cdb8, PTRADD@0x39cdc0, LO... |
| pbVar32 | (register, 0x4058, 8) | 0x39c018 | PTRADD@0x39c014 |
| pbVar32 | (register, 0x4060, 8) | 0x39d020 | LOAD@0x39d020, PTRADD@0x39d02c, STORE@0x39d02c |
| pbVar32 | (register, 0x4070, 8) | 0x39b25c | PTRADD@0x39b260, LOAD@0x39b260, COPY@0x39b274 |
| pbVar32 | (register, 0x4070, 8) | 0x39b0ec | PTRADD@0x39b0f0, LOAD@0x39b0f0, COPY@0x39b104 |
| pbVar32 | (register, 0x4070, 8) | 0x39b548 | MULTIEQUAL@0x39b458 |
| pbVar32 | (register, 0x4070, 8) | 0x39b5b8 | MULTIEQUAL@0x39b558 |
| pbVar32 | (register, 0x4070, 8) | 0x39b434 | MULTIEQUAL@0x39b3ac |
| pbVar32 | (register, 0x4078, 8) | 0x39b208 | PTRADD@0x39b20c, LOAD@0x39b20c, COPY@0x39b224 |
| pbVar32 | (register, 0x4080, 8) | 0x39b5d8 | LOAD@0x39b5d8, PTRADD@0x39b5dc, PTRADD@0x39b5e0, PTRADD@0x39b5e4, PTRADD@0x39b5e8, PTRA... |
| ppVar35 | (register, 0x4070, 8) | 0x39bd4c | LOAD@0x39bd4c |
| ppVar35 | (register, 0x4080, 8) | 0x39ccc8 | LOAD@0x39ccc8 |
| uVar20 | (register, 0x4048, 2) | 0x39d4d4 | SUBPIECE@0x39d4d4, CAST@0x39d4d4 |
| uVar23 | (unique, 0x3c500, 4) | 0x39b22c | COPY@0x39b230 |
| uVar23 | (unique, 0x3c500, 4) | 0x39d0b0 | COPY@0x39d0b4 |
| uVar23 | (register, 0x4070, 4) | 0x39b7ac | INT_ADD@0x39b7b0 |
| ppVar25 | (register, 0x4040, 8) | 0x39c540 | LOAD@0x39c540 |
| ppVar25 | (register, 0x4048, 8) | 0x39c2d4 | PTRADD@0x39c2d4, LOAD@0x39c2d4, INT_LESS@0x39c2e8 |
| ppVar25 | (register, 0x4050, 8) | 0x39d3bc | PTRADD@0x39d3c4, STORE@0x39d3cc, PTRADD@0x39d3d4, PTRADD@0x39d3dc, PTRADD@0x39d3e0 |
| ppVar25 | (register, 0x4050, 8) | 0x39d264 | PTRADD@0x39d26c, STORE@0x39d274, PTRADD@0x39d27c, PTRADD@0x39d284, PTRADD@0x39d288 |
| ppVar25 | (register, 0x4050, 8) | 0x39d420 | STORE@0x39d428, PTRADD@0x39d430, PTRADD@0x39d434, PTRADD@0x39d43c, PTRADD@0x39d440 |
| ppVar25 | (register, 0x4050, 8) | 0x39d2b4 | PTRADD@0x39d2bc, PTRADD@0x39d2c4, PTRADD@0x39d2c8, PTRADD@0x39d2d0, STORE@0x39d2d0 |
| ppVar25 | (register, 0x4058, 8) | 0x39d308 | PTRADD@0x39d310, PTRADD@0x39d318, PTRADD@0x39d320, STORE@0x39d328, PTRADD@0x39d330, PTR... |
| ppVar25 | (register, 0x4068, 8) | 0x39d484 | PTRADD@0x39d48c, PTRADD@0x39d494, STORE@0x39d49c, PTRADD@0x39d4a4, PTRADD@0x39d4ac, PTR... |
| uVar24 | (register, 0x4050, 8) | 0x39b2ac | PTRADD@0x39b2ac, PTRADD@0x39b2c0, PTRADD@0x39b2d4, INT_SUB@0x39b2d8 |
| uVar24 | (register, 0x4050, 8) | 0x39c274 | SUBPIECE@0x39c278 |
| uVar24 | (register, 0x4058, 8) | 0x39d128 | PTRADD@0x39d144, INT_SUB@0x39d148 |
| uVar24 | (register, 0x4060, 8) | 0x39d090 | PTRADD@0x39d0a8, INT_SUB@0x39d0ac |
| uVar24 | (register, 0x4060, 8) | 0x39d264 | SUBPIECE@0x39d268 |
| uVar24 | (register, 0x4060, 8) | 0x39d21c | PTRADD@0x39d21c, INT_SUB@0x39d224 |
| uVar24 | (register, 0x4060, 8) | 0x39d374 | PTRADD@0x39d374, INT_SUB@0x39d378 |
| uVar24 | (register, 0x4068, 8) | 0x39d0d8 | PTRADD@0x39d0f0, INT_SUB@0x39d0f4 |
| uVar24 | (register, 0x4068, 8) | 0x39d308 | SUBPIECE@0x39d30c |
| uVar24 | (register, 0x4068, 8) | 0x39d2b4 | SUBPIECE@0x39d2b8 |
| uVar24 | (register, 0x4070, 8) | 0x39b154 | PTRADD@0x39b154, PTRADD@0x39b170, PTRADD@0x39b184, PTRADD@0x39b198, INT_SUB@0x39b19c |
| uVar24 | (register, 0x4090, 8) | 0x39bd10 | PTRADD@0x39bd34 |
| ppVar27 | (register, 0x4040, 8) | 0x39c108 | PTRADD@0x39c108, LOAD@0x39c108 |
| ppVar27 | (register, 0x4048, 8) | 0x39d6ec | PTRADD@0x39d6ec, CAST@0x39d6f0, CAST@0x39d6f8, PTRADD@0x39d6fc, PTRADD@0x39d700 |
| ppVar27 | (register, 0x4048, 8) | 0x39d680 | PTRADD@0x39d680, LOAD@0x39d684, STORE@0x39d68c, PTRADD@0x39d690, PTRADD@0x39d694 |
| ppVar27 | (register, 0x4048, 8) | 0x39d678 | PTRADD@0x39d67c |
| ppVar27 | (register, 0x4048, 8) | 0x39d6e4 | PTRADD@0x39d6e8 |
| ppVar27 | (register, 0x4048, 8) | 0x39d600 | PTRADD@0x39d600, LOAD@0x39d604, PTRADD@0x39d608, PTRADD@0x39d60c, PTRADD@0x39d614, STOR... |
| ppVar27 | (register, 0x4048, 8) | 0x39d5f8 | PTRADD@0x39d5f8 |
| ppVar27 | (register, 0x4050, 8) | 0x39c4d4 | PTRADD@0x39c4d8 |
| ppVar27 | (register, 0x4050, 8) | 0x39c470 | PTRADD@0x39c474 |
| ppVar27 | (register, 0x4050, 8) | 0x39d484 | PTRADD@0x39d484, PTRADD@0x39d490, LOAD@0x39d498, PTRADD@0x39d4a0, PTRADD@0x39d4a8, PTRA... |
| ppVar27 | (register, 0x4050, 8) | 0x39d308 | PTRADD@0x39d308, PTRADD@0x39d314, LOAD@0x39d31c, PTRADD@0x39d324, PTRADD@0x39d32c, PTRA... |
| ppVar27 | (register, 0x4058, 8) | 0x39d264 | LOAD@0x39d264, PTRADD@0x39d270, PTRADD@0x39d278, PTRADD@0x39d280 |
| ppVar27 | (register, 0x4058, 8) | 0x39d2b4 | LOAD@0x39d2b4, PTRADD@0x39d2c0, PTRADD@0x39d2cc |
| ppVar27 | (register, 0x4058, 8) | 0x39d374 | PTRADD@0x39d37c, PTRADD@0x39d384, STORE@0x39d384 |
| ppVar27 | (register, 0x4058, 8) | 0x39d21c | PTRADD@0x39d220, PTRADD@0x39d228, STORE@0x39d228 |
| ppVar27 | (register, 0x4060, 8) | 0x39b2ac | STORE@0x39b2bc, PTRADD@0x39b2d0, PTRADD@0x39b2e4, PTRADD@0x39b2e8 |
| ppVar27 | (register, 0x4060, 8) | 0x39d3bc | LOAD@0x39d3bc, PTRADD@0x39d3c8, PTRADD@0x39d3d0, PTRADD@0x39d3d8 |
| ppVar27 | (register, 0x4068, 8) | 0x39d420 | LOAD@0x39d420, PTRADD@0x39d42c, PTRADD@0x39d438 |
| uVar26 | (register, 0x4080, 4) | 0x39bfe0 | SUBPIECE@0x39bfe0 |
| pVar45 | (unique, 0x4a100, 1) | 0x39d764 | INT_MULT@0x39d76c |
| pVar45 | (register, 0x4040, 1) | 0x39b308 | STORE@0x39b310 |
| pVar45 | (register, 0x4078, 1) | 0x39b16c | STORE@0x39b16c |
| bVar44 | (unique, 0x4a100, 1) | 0x39b73c | INT_NOTEQUAL@0x39b73c |
| bVar44 | (unique, 0x100006bd, 1) | 0x39bab4 | STORE@0x39bac0 |
| bVar44 | (unique, 0x10000d45, 1) | 0x39cc80 | STORE@0x39cc84 |
| bVar44 | (register, 0x4000, 1) | 0x39bf38 | STORE@0x39bf40 |
| bVar44 | (register, 0x4000, 1) | 0x39bf8c | STORE@0x39bf94 |
| bVar44 | (register, 0x4050, 1) | 0x39c81c | STORE@0x39c81c |
| bVar44 | (register, 0x4050, 1) | 0x39c76c | STORE@0x39c76c |
| bVar44 | (register, 0x4058, 1) | 0x39bc68 | STORE@0x39bc68 |
| bVar44 | (register, 0x4058, 1) | 0x39bb44 | STORE@0x39bb48 |
| bVar44 | (register, 0x4070, 1) | 0x39bbf8 | STORE@0x39bbfc |
| bVar44 | (register, 0x4070, 1) | 0x39bc30 | STORE@0x39bc34 |
| bVar44 | (register, 0x4070, 1) | 0x39b844 | INT_EQUAL@0x39b844, INT_EQUAL@0x39b84c, INT_EQUAL@0x39b854 |
| bVar44 | (register, 0x4080, 1) | 0x39be18 | STORE@0x39be1c |
| bVar44 | (register, 0x4080, 1) | 0x39cc34 | INT_OR@0x39cc34 |
| bVar44 | (register, 0x4080, 1) | 0x39cba8 | INT_OR@0x39cba8 |
| bVar44 | (register, 0x4088, 1) | 0x39bfe0 | STORE@0x39bfe4 |
| pVar46 | (register, 0x4048, 1) | 0x39b308 | STORE@0x39b30c |
| uVar39 | (unique, 0x1000299d, 8) | 0x39b5cc | MULTIEQUAL@0x39b5d8 |
| uVar39 | (unique, 0x100029b7, 8) | 0x39b458 | SUBPIECE@0x39b548 |
| uVar39 | (unique, 0x100029d1, 8) | 0x39b558 | SUBPIECE@0x39b5bc |
| uVar39 | (register, 0x4048, 8) | 0x39c208 | SUBPIECE@0x39c210, SUBPIECE@0x39c21c, INT_RIGHT@0x39c224, INT_MULT@0x39c24c |
| uVar39 | (register, 0x4050, 8) | 0x39c1c8 | SUBPIECE@0x39c1d4 |
| uVar39 | (register, 0x4050, 8) | 0x39c17c | SUBPIECE@0x39c188 |
| uVar39 | (register, 0x4078, 8) | 0x39b25c | PTRADD@0x39b278, INT_SUB@0x39b27c |
| uVar39 | (register, 0x4078, 8) | 0x39b5d8 | SUBPIECE@0x39b634 |
| uVar39 | (register, 0x4080, 8) | 0x39b0ec | PTRADD@0x39b108, INT_SUB@0x39b10c |
| uVar39 | (register, 0x4088, 8) | 0x39b208 | PTRADD@0x39b220, INT_SUB@0x39b228 |
| pbVar38 | (register, 0x4068, 8) | 0x39c610 | PTRADD@0x39c614 |
| pbVar38 | (register, 0x4078, 8) | 0x39ce28 | PTRADD@0x39ce2c |
| ppVar41 | (register, 0x4050, 8) | 0x39c108 | PTRADD@0x39c110, STORE@0x39c110 |
| ppVar41 | (register, 0x4068, 8) | 0x39b154 | STORE@0x39b16c, PTRADD@0x39b180, PTRADD@0x39b194, PTRADD@0x39b1a8, PTRADD@0x39b1ac |
| bVar40 | (unique, 0x10001553, 1) | 0x39cba8 | INT_AND@0x39cb74 |
| bVar40 | (unique, 0x10001554, 1) | 0x39cc34 | INT_AND@0x39cc08 |
| bVar40 | (register, 0x4000, 1) | 0x39b410 | STORE@0x39b414 |
| bVar40 | (register, 0x4088, 1) | 0x39b594 | STORE@0x39b598 |
| bVar40 | (register, 0x4088, 1) | 0x39be18 | STORE@0x39be18 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39b224 | COPY@0x39b230 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39b274 | COPY@0x39b284 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39b104 | COPY@0x39b114 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39cc50 | COPY@0x39cc54 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39cbc4 | COPY@0x39cbc8 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39d0ec | COPY@0x39d0fc |
| pbVar43 | (unique, 0x3b500, 8) | 0x39d140 | COPY@0x39d150 |
| pbVar43 | (unique, 0x3b500, 8) | 0x39d0a0 | COPY@0x39d0b4 |
| pbVar43 | (unique, 0x1000137f, 8) | 0x39ba50 | PTRADD@0x39ba4c, PTRADD@0x39ba50, PTRADD@0x39ba54, PTRADD@0x39ba9c, PTRADD@0x39baa8, PT... |
| pbVar43 | (unique, 0x10001422, 8) | 0x39ca58 | PTRADD@0x39ca54, PTRADD@0x39ca58, PTRADD@0x39ca64, PTRADD@0x39ca88, PTRADD@0x39ca90 |
| pbVar43 | (unique, 0x10001458, 8) | 0x39cf8c | PTRADD@0x39cf88, PTRADD@0x39cf8c, PTRADD@0x39cfa8 |
| pbVar43 | (unique, 0x100029ad, 8) | 0x39b5cc | MULTIEQUAL@0x39b5d8 |
| pbVar43 | (unique, 0x100029c7, 8) | 0x39b458 | STORE@0x39b514, PTRADD@0x39b518, PTRADD@0x39b544, PTRADD@0x39b524, PTRADD@0x39b528, PTR... |
| pbVar43 | (unique, 0x100029e1, 8) | 0x39b558 | PTRADD@0x39b598, STORE@0x39b598, PTRADD@0x39b5a8, PTRADD@0x39b5ac |
| pbVar43 | (unique, 0x100029ef, 8) | 0x39b3ac | PTRADD@0x39b414, STORE@0x39b414, PTRADD@0x39b424, PTRADD@0x39b428 |
| pbVar43 | (unique, 0x10002a2c, 8) | 0x39ca14 | LOAD@0x39ca18, PTRADD@0x39ca1c, STORE@0x39ca28, PTRADD@0x39ca30, PTRADD@0x39ca34, PTRAD... |
| pbVar43 | (unique, 0x10002a39, 8) | 0x39c9f0 | LOAD@0x39c9f4, PTRADD@0x39ca00, STORE@0x39ca00 |
| pbVar43 | (unique, 0x10002a46, 8) | 0x39c9b0 | LOAD@0x39c9b4, PTRADD@0x39c9b8, STORE@0x39c9c4, PTRADD@0x39c9cc, PTRADD@0x39c9d0, PTRAD... |
| pbVar43 | (unique, 0x10002a53, 8) | 0x39d000 | LOAD@0x39d004, PTRADD@0x39d010, STORE@0x39d010 |
| pbVar43 | (register, 0x4040, 8) | 0x39c6f4 | LOAD@0x39c6f4, PTRADD@0x39c6f8, PTRADD@0x39c714, PTRADD@0x39c718, STORE@0x39c718 |
| pbVar43 | (register, 0x4040, 8) | 0x39c6b4 | LOAD@0x39c6b4, PTRADD@0x39c6cc, STORE@0x39c6cc |
| pbVar43 | (register, 0x4048, 8) | 0x39c83c | PTRADD@0x39c83c, PTRADD@0x39c840, PTRADD@0x39c868, LOAD@0x39c86c, PTRADD@0x39c894, STOR... |
| pbVar43 | (register, 0x4048, 8) | 0x39c8b8 | PTRADD@0x39c8b8, PTRADD@0x39c8bc, PTRADD@0x39c904, PTRADD@0x39c908, PTRADD@0x39c910, LO... |
| pbVar43 | (register, 0x4048, 8) | 0x39be44 | PTRADD@0x39be44, PTRADD@0x39be48, PTRADD@0x39bebc, PTRADD@0x39bec0, STORE@0x39becc, PTR... |
| pbVar43 | (register, 0x4048, 8) | 0x39c788 | PTRADD@0x39c788, PTRADD@0x39c7b4, PTRADD@0x39c7d4, LOAD@0x39c7dc, STORE@0x39c7f8, PTRAD... |
| pbVar43 | (register, 0x4048, 8) | 0x39bb74 | PTRADD@0x39bb74, PTRADD@0x39bbac, STORE@0x39bbb4, PTRADD@0x39bbc0, LOAD@0x39bbf8, PTRAD... |
| pbVar43 | (register, 0x4050, 8) | 0x39cab8 | PTRADD@0x39cab8, PTRADD@0x39cabc, LOAD@0x39cacc, PTRADD@0x39cad0, PTRADD@0x39cae4, PTRA... |
| pbVar43 | (register, 0x4060, 8) | 0x39cfc8 | LOAD@0x39cfc8, PTRADD@0x39cff4, STORE@0x39cff4 |
| pbVar43 | (register, 0x4060, 8) | 0x39c1c8 | PTRADD@0x39c1f4, STORE@0x39c1f4 |
| pbVar43 | (register, 0x4060, 8) | 0x39c17c | PTRADD@0x39c1a8, STORE@0x39c1a8 |
| pbVar43 | (register, 0x4068, 8) | 0x39bc90 | PTRADD@0x39bc90, PTRADD@0x39bc94, PTRADD@0x39bc98, PTRADD@0x39bc9c, PTRADD@0x39bd08, LO... |
| pbVar43 | (register, 0x4070, 8) | 0x39b5d8 | STORE@0x39b62c, PTRADD@0x39b630, PTRADD@0x39b664, PTRADD@0x39b63c, PTRADD@0x39b640, PTR... |
| pbVar43 | (register, 0x4070, 8) | 0x39bab4 | STORE@0x39bac0 |
| uVar42 | (register, 0x4090, 4) | 0x39bf38 | SUBPIECE@0x39bf3c |
| uVar42 | (register, 0x4090, 4) | 0x39bf8c | SUBPIECE@0x39bf90 |
| local_40 | (unique, 0x10002a06, 4) | 0x39b6f8 | INDIRECT@0x39b710, MULTIEQUAL@0x39b718, MULTIEQUAL@0x39b718 |
| local_40 | (unique, 0x10002a6b, 4) | 0x39d19c | INDIRECT@0x39d71c, MULTIEQUAL@0x39d724 |
| local_40 | (unique, 0x10002d39, 4) | 0x39d1b8 | INDIRECT@0x39d1c8, MULTIEQUAL@0x39d19c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39b314 | INDIRECT@0x39b34c, MULTIEQUAL@0x39b354, MULTIEQUAL@0x39b354 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39b354 | INDIRECT@0x39b6e4, MULTIEQUAL@0x39b6ec, MULTIEQUAL@0x39b6f8, MULTIEQUAL@0x39b6f8, MULTI... |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39b6ec | MULTIEQUAL@0x39b6f8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39b718 | INDIRECT@0x39b9a4, MULTIEQUAL@0x39b9ac, MULTIEQUAL@0x39b9ac |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39b9ac | INDIRECT@0x39c054, MULTIEQUAL@0x39c058, MULTIEQUAL@0x39c058, MULTIEQUAL@0x39c058, MULTI... |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39c058 | INDIRECT@0x39c328, MULTIEQUAL@0x39c330, MULTIEQUAL@0x39c330 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39c330 | INDIRECT@0x39c340, MULTIEQUAL@0x39c348 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39c348 | MULTIEQUAL@0x39c540, MULTIEQUAL@0x39d03c, MULTIEQUAL@0x39d03c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39c540 | INDIRECT@0x39c550 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39c578 | INDIRECT@0x39c594, MULTIEQUAL@0x39c598 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39c598 | MULTIEQUAL@0x39c578, INT_AND@0x39c684, INT_2COMP@0x39ce20, INT_2COMP@0x39ce20, INT_2COM... |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39d03c | INDIRECT@0x39d18c, MULTIEQUAL@0x39d190, MULTIEQUAL@0x39d190 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39d190 | INDIRECT@0x39d1b0, MULTIEQUAL@0x39d1b8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x39d724 | INDIRECT@0x39d740 |

### SSA Def-Use Graph

Nodes: 1245 | Edges: 4647

## Decompiler AST

Nodes: 12244 | Edges: 12243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39b050 | — |
| block_1 | BlockNode | B1 | 0x39d7b4 | — |
| block_2 | BlockNode | B2 | 0x39b074 | — |
| block_3 | BlockNode | B3 | 0x39d7c4 | — |
| block_4 | BlockNode | B4 | 0x39b088 | — |
| block_5 | BlockNode | B5 | 0x39b090 | — |
| block_6 | BlockNode | B6 | 0x39b11c | — |
| block_7 | BlockNode | B7 | 0x39b124 | — |
| block_8 | BlockNode | B8 | 0x39b1d4 | — |
| block_9 | BlockNode | B9 | 0x39b12c | — |
| block_10 | BlockNode | B10 | 0x39b1dc | — |
| block_11 | BlockNode | B11 | 0x39b09c | — |
| block_12 | BlockNode | B12 | 0x39b138 | — |
| block_13 | BlockNode | B13 | 0x39b0bc | — |
| block_14 | BlockNode | B14 | 0x39b1e4 | — |
| block_15 | BlockNode | B15 | 0x39b1e8 | — |
| block_16 | BlockNode | B16 | 0x39b208 | — |
| block_17 | BlockNode | B17 | 0x39b224 | — |
| block_18 | BlockNode | B18 | 0x39b224 | — |
| block_19 | BlockNode | B19 | 0x39b22c | — |
| block_20 | BlockNode | B20 | 0x39b22c | — |
| block_21 | BlockNode | B21 | 0x39b0c4 | — |
| block_22 | BlockNode | B22 | 0x39b238 | — |
| block_23 | BlockNode | B23 | 0x39b23c | — |
| block_24 | BlockNode | B24 | 0x39b25c | — |
| block_25 | BlockNode | B25 | 0x39b274 | — |
| block_26 | BlockNode | B26 | 0x39b274 | — |
| block_27 | BlockNode | B27 | 0x39b280 | — |
| block_28 | BlockNode | B28 | 0x39b280 | — |
| block_29 | BlockNode | B29 | 0x39b0cc | — |
| block_30 | BlockNode | B30 | 0x39b0d4 | — |
| block_31 | BlockNode | B31 | 0x39b0d8 | — |
| block_32 | BlockNode | B32 | 0x39b0ec | — |
| block_33 | BlockNode | B33 | 0x39b104 | — |
| block_34 | BlockNode | B34 | 0x39b104 | — |
| block_35 | BlockNode | B35 | 0x39b110 | — |
| block_36 | BlockNode | B36 | 0x39b110 | — |
| block_37 | BlockNode | B37 | 0x39b288 | — |
| block_38 | BlockNode | B38 | 0x39b140 | — |
| block_39 | BlockNode | B39 | 0x39b144 | — |
| block_40 | BlockNode | B40 | 0x39b148 | — |
| block_41 | BlockNode | B41 | 0x39b154 | — |
| block_42 | BlockNode | B42 | 0x39b168 | — |
| block_43 | BlockNode | B43 | 0x39b160 | — |
| block_44 | BlockNode | B44 | 0x39b16c | — |
| block_45 | BlockNode | B45 | 0x39b1b4 | — |
| block_46 | BlockNode | B46 | 0x39b29c | — |
| block_47 | BlockNode | B47 | 0x39b2a4 | — |
| block_48 | BlockNode | B48 | 0x39b2ac | — |
| block_49 | BlockNode | B49 | 0x39b2f0 | — |
| block_50 | BlockNode | B50 | 0x39b308 | — |
| block_51 | BlockNode | B51 | 0x39b314 | — |
| block_52 | BlockNode | B52 | 0x39b32c | — |
| block_53 | BlockNode | B53 | 0x39b33c | — |
| block_54 | BlockNode | B54 | 0x39b354 | — |
| block_55 | BlockNode | B55 | 0x39b35c | — |
| block_56 | BlockNode | B56 | 0x39b36c | — |
| block_57 | BlockNode | B57 | 0x39b444 | — |
| block_58 | BlockNode | B58 | 0x39b44c | — |
| block_59 | BlockNode | B59 | 0x39b5c8 | — |
| block_60 | BlockNode | B60 | 0x39b5cc | — |
| block_61 | BlockNode | B61 | 0x39b5d8 | — |
| block_62 | BlockNode | B62 | 0x39b660 | — |
| block_63 | BlockNode | B63 | 0x39b638 | — |
| block_64 | BlockNode | B64 | 0x39b454 | — |
| block_65 | BlockNode | B65 | 0x39b458 | — |
| block_66 | BlockNode | B66 | 0x39b464 | — |
| block_67 | BlockNode | B67 | 0x39b494 | — |
| block_68 | BlockNode | B68 | 0x39b4c0 | — |
| block_69 | BlockNode | B69 | 0x39b4a4 | — |
| block_70 | BlockNode | B70 | 0x39b4ac | — |
| block_71 | BlockNode | B71 | 0x39b510 | — |
| block_72 | BlockNode | B72 | 0x39b514 | — |
| block_73 | BlockNode | B73 | 0x39b540 | — |
| block_74 | BlockNode | B74 | 0x39b520 | — |
| block_75 | BlockNode | B75 | 0x39b548 | — |
| block_76 | BlockNode | B76 | 0x39b398 | — |
| block_77 | BlockNode | B77 | 0x39b3a0 | — |
| block_78 | BlockNode | B78 | 0x39b554 | — |
| block_79 | BlockNode | B79 | 0x39b558 | — |
| block_80 | BlockNode | B80 | 0x39b564 | — |
| block_81 | BlockNode | B81 | 0x39b578 | — |
| block_82 | BlockNode | B82 | 0x39b580 | — |
| block_83 | BlockNode | B83 | 0x39b594 | — |
| block_84 | BlockNode | B84 | 0x39b5b4 | — |
| block_85 | BlockNode | B85 | 0x39b5a0 | — |
| block_86 | BlockNode | B86 | 0x39b5b8 | — |
| block_87 | BlockNode | B87 | 0x39b3a8 | — |
| block_88 | BlockNode | B88 | 0x39b3ac | — |
| block_89 | BlockNode | B89 | 0x39b3b8 | — |
| block_90 | BlockNode | B90 | 0x39b3cc | — |
| block_91 | BlockNode | B91 | 0x39b3e4 | — |
| block_92 | BlockNode | B92 | 0x39b3d4 | — |
| block_93 | BlockNode | B93 | 0x39b3dc | — |
| block_94 | BlockNode | B94 | 0x39b40c | — |
| block_95 | BlockNode | B95 | 0x39b410 | — |
| block_96 | BlockNode | B96 | 0x39b430 | — |
| block_97 | BlockNode | B97 | 0x39b41c | — |
| block_98 | BlockNode | B98 | 0x39b434 | — |
| block_99 | BlockNode | B99 | 0x39b670 | — |
| block_100 | BlockNode | B100 | 0x39ba14 | — |
| block_101 | BlockNode | B101 | 0x39b6b0 | — |
| block_102 | BlockNode | B102 | 0x39ba24 | — |
| block_103 | BlockNode | B103 | 0x39b6c0 | — |
| block_104 | BlockNode | B104 | 0x39b6d8 | — |
| block_105 | BlockNode | B105 | 0x39b6ec | — |
| block_106 | BlockNode | B106 | 0x39d7d4 | — |
| block_107 | BlockNode | B107 | 0x39ba28 | — |
| block_108 | BlockNode | B108 | 0x39b6f8 | — |
| block_109 | BlockNode | B109 | 0x39b6fc | — |
| block_110 | BlockNode | B110 | 0x39b704 | — |
| block_111 | BlockNode | B111 | 0x39b718 | — |
| block_112 | BlockNode | B112 | 0x39b894 | — |
| block_113 | BlockNode | B113 | 0x39b8a0 | — |
| block_114 | BlockNode | B114 | 0x39bb54 | — |
| block_115 | BlockNode | B115 | 0x39be2c | — |
| block_116 | BlockNode | B116 | 0x39be30 | — |
| block_117 | BlockNode | B117 | 0x39be34 | — |
| block_118 | BlockNode | B118 | 0x39c8ac | — |
| block_119 | BlockNode | B119 | 0x39c8b0 | — |
| block_120 | BlockNode | B120 | 0x39c8b8 | — |
| block_121 | BlockNode | B121 | 0x39c8cc | — |
| block_122 | BlockNode | B122 | 0x39c904 | — |
| block_123 | BlockNode | B123 | 0x39c8d0 | — |
| block_124 | BlockNode | B124 | 0x39c998 | — |
| block_125 | BlockNode | B125 | 0x39be38 | — |
| block_126 | BlockNode | B126 | 0x39be3c | — |
| block_127 | BlockNode | B127 | 0x39be44 | — |
| block_128 | BlockNode | B128 | 0x39beb4 | — |
| block_129 | BlockNode | B129 | 0x39be54 | — |
| block_130 | BlockNode | B130 | 0x39be5c | — |
| block_131 | BlockNode | B131 | 0x39bed8 | — |
| block_132 | BlockNode | B132 | 0x39bee8 | — |
| block_133 | BlockNode | B133 | 0x39bf24 | — |
| block_134 | BlockNode | B134 | 0x39bf1c | — |
| block_135 | BlockNode | B135 | 0x39bf38 | — |
| block_136 | BlockNode | B136 | 0x39bf78 | — |
| block_137 | BlockNode | B137 | 0x39bf70 | — |
| block_138 | BlockNode | B138 | 0x39bf8c | — |
| block_139 | BlockNode | B139 | 0x39bfcc | — |
| block_140 | BlockNode | B140 | 0x39bfc4 | — |
| block_141 | BlockNode | B141 | 0x39bfe0 | — |
| block_142 | BlockNode | B142 | 0x39bfe8 | — |
| block_143 | BlockNode | B143 | 0x39bb60 | — |
| block_144 | BlockNode | B144 | 0x39bb64 | — |
| block_145 | BlockNode | B145 | 0x39bb68 | — |
| block_146 | BlockNode | B146 | 0x39c780 | — |
| block_147 | BlockNode | B147 | 0x39c784 | — |
| block_148 | BlockNode | B148 | 0x39c788 | — |
| block_149 | BlockNode | B149 | 0x39c794 | — |
| block_150 | BlockNode | B150 | 0x39c7b0 | — |
| block_151 | BlockNode | B151 | 0x39c798 | — |
| block_152 | BlockNode | B152 | 0x39c81c | — |
| block_153 | BlockNode | B153 | 0x39c820 | — |
| block_154 | BlockNode | B154 | 0x39bb6c | — |
| block_155 | BlockNode | B155 | 0x39bb70 | — |
| block_156 | BlockNode | B156 | 0x39bb74 | — |
| block_157 | BlockNode | B157 | 0x39bba8 | — |
| block_158 | BlockNode | B158 | 0x39bb7c | — |
| block_159 | BlockNode | B159 | 0x39bbc0 | — |
| block_160 | BlockNode | B160 | 0x39bbf0 | — |
| block_161 | BlockNode | B161 | 0x39bbe8 | — |
| block_162 | BlockNode | B162 | 0x39bbf8 | — |
| block_163 | BlockNode | B163 | 0x39bc28 | — |
| block_164 | BlockNode | B164 | 0x39bc20 | — |
| block_165 | BlockNode | B165 | 0x39bc30 | — |
| block_166 | BlockNode | B166 | 0x39bc60 | — |
| block_167 | BlockNode | B167 | 0x39bc58 | — |
| block_168 | BlockNode | B168 | 0x39bb84 | — |
| block_169 | BlockNode | B169 | 0x39bc68 | — |
| block_170 | BlockNode | B170 | 0x39bacc | — |
| block_171 | BlockNode | B171 | 0x39bd6c | — |
| block_172 | BlockNode | B172 | 0x39bd70 | — |
| block_173 | BlockNode | B173 | 0x39bd74 | — |
| block_174 | BlockNode | B174 | 0x39c830 | — |
| block_175 | BlockNode | B175 | 0x39c834 | — |
| block_176 | BlockNode | B176 | 0x39c83c | — |
| block_177 | BlockNode | B177 | 0x39c850 | — |
| block_178 | BlockNode | B178 | 0x39c868 | — |
| block_179 | BlockNode | B179 | 0x39c854 | — |
| block_180 | BlockNode | B180 | 0x39c89c | — |
| block_181 | BlockNode | B181 | 0x39bd78 | — |
| block_182 | BlockNode | B182 | 0x39bd7c | — |
| block_183 | BlockNode | B183 | 0x39bd98 | — |
| block_184 | BlockNode | B184 | 0x39bdc8 | — |
| block_185 | BlockNode | B185 | 0x39bda8 | — |
| block_186 | BlockNode | B186 | 0x39bdb0 | — |
| block_187 | BlockNode | B187 | 0x39bdd0 | — |
| block_188 | BlockNode | B188 | 0x39be00 | — |
| block_189 | BlockNode | B189 | 0x39be14 | — |
| block_190 | BlockNode | B190 | 0x39bd8c | — |
| block_191 | BlockNode | B191 | 0x39be18 | — |
| block_192 | BlockNode | B192 | 0x39bad8 | — |
| block_193 | BlockNode | B193 | 0x39badc | — |
| block_194 | BlockNode | B194 | 0x39bae0 | — |
| block_195 | BlockNode | B195 | 0x39c72c | — |
| block_196 | BlockNode | B196 | 0x39c730 | — |
| block_197 | BlockNode | B197 | 0x39c73c | — |
| block_198 | BlockNode | B198 | 0x39c748 | — |
| block_199 | BlockNode | B199 | 0x39c740 | — |
| block_200 | BlockNode | B200 | 0x39c76c | — |
| block_201 | BlockNode | B201 | 0x39c770 | — |
| block_202 | BlockNode | B202 | 0x39bae4 | — |
| block_203 | BlockNode | B203 | 0x39bae8 | — |
| block_204 | BlockNode | B204 | 0x39bb04 | — |
| block_205 | BlockNode | B205 | 0x39baf0 | — |
| block_206 | BlockNode | B206 | 0x39bb0c | — |
| block_207 | BlockNode | B207 | 0x39bb3c | — |
| block_208 | BlockNode | B208 | 0x39bb34 | — |
| block_209 | BlockNode | B209 | 0x39baf8 | — |
| block_210 | BlockNode | B210 | 0x39bb44 | — |
| block_211 | BlockNode | B211 | 0x39ba34 | — |
| block_212 | BlockNode | B212 | 0x39bc7c | — |
| block_213 | BlockNode | B213 | 0x39caac | — |
| block_214 | BlockNode | B214 | 0x39cab0 | — |
| block_215 | BlockNode | B215 | 0x39cab8 | — |
| block_216 | BlockNode | B216 | 0x39cacc | — |
| block_217 | BlockNode | B217 | 0x39cae4 | — |
| block_218 | BlockNode | B218 | 0x39cafc | — |
| block_219 | BlockNode | B219 | 0x39cb2c | — |
| block_220 | BlockNode | B220 | 0x39bc80 | — |
| block_221 | BlockNode | B221 | 0x39bc84 | — |
| block_222 | BlockNode | B222 | 0x39bc90 | — |
| block_223 | BlockNode | B223 | 0x39bd08 | — |
| block_224 | BlockNode | B224 | 0x39bcb0 | — |
| block_225 | BlockNode | B225 | 0x39bccc | — |
| block_226 | BlockNode | B226 | 0x39bd10 | — |
| block_227 | BlockNode | B227 | 0x39bce0 | — |
| block_228 | BlockNode | B228 | 0x39bd4c | — |
| block_229 | BlockNode | B229 | 0x39ba40 | — |
| block_230 | BlockNode | B230 | 0x39ca4c | — |
| block_231 | BlockNode | B231 | 0x39ca50 | — |
| block_232 | BlockNode | B232 | 0x39ca58 | — |
| block_233 | BlockNode | B233 | 0x39ca64 | — |
| block_234 | BlockNode | B234 | 0x39ca74 | — |
| block_235 | BlockNode | B235 | 0x39ca84 | — |
| block_236 | BlockNode | B236 | 0x39ca9c | — |
| block_237 | BlockNode | B237 | 0x39ba44 | — |
| block_238 | BlockNode | B238 | 0x39ba48 | — |
| block_239 | BlockNode | B239 | 0x39ba50 | — |
| block_240 | BlockNode | B240 | 0x39ba60 | — |
| block_241 | BlockNode | B241 | 0x39ba6c | — |
| block_242 | BlockNode | B242 | 0x39ba98 | — |
| block_243 | BlockNode | B243 | 0x39ba7c | — |
| block_244 | BlockNode | B244 | 0x39bab4 | — |
| block_245 | BlockNode | B245 | 0x39b8e4 | — |
| block_246 | BlockNode | B246 | 0x39cc90 | — |
| block_247 | BlockNode | B247 | 0x39cf80 | — |
| block_248 | BlockNode | B248 | 0x39cf84 | — |
| block_249 | BlockNode | B249 | 0x39cf8c | — |
| block_250 | BlockNode | B250 | 0x39cfa0 | — |
| block_251 | BlockNode | B251 | 0x39cfb0 | — |
| block_252 | BlockNode | B252 | 0x39cc94 | — |
| block_253 | BlockNode | B253 | 0x39cc98 | — |
| block_254 | BlockNode | B254 | 0x39cca0 | — |
| block_255 | BlockNode | B255 | 0x39ccbc | — |
| block_256 | BlockNode | B256 | 0x39ccc8 | — |
| block_257 | BlockNode | B257 | 0x39cc5c | — |
| block_258 | BlockNode | B258 | 0x39cf54 | — |
| block_259 | BlockNode | B259 | 0x39cf58 | — |
| block_260 | BlockNode | B260 | 0x39cf5c | — |
| block_261 | BlockNode | B261 | 0x39cf68 | — |
| block_262 | BlockNode | B262 | 0x39cf70 | — |
| block_263 | BlockNode | B263 | 0x39cc60 | — |
| block_264 | BlockNode | B264 | 0x39cc64 | — |
| block_265 | BlockNode | B265 | 0x39cc68 | — |
| block_266 | BlockNode | B266 | 0x39cc7c | — |
| block_267 | BlockNode | B267 | 0x39cc74 | — |
| block_268 | BlockNode | B268 | 0x39cc80 | — |
| block_269 | BlockNode | B269 | 0x39cbd0 | — |
| block_270 | BlockNode | B270 | 0x39cef4 | — |
| block_271 | BlockNode | B271 | 0x39cef8 | — |
| block_272 | BlockNode | B272 | 0x39cf08 | — |
| block_273 | BlockNode | B273 | 0x39cf1c | — |
| block_274 | BlockNode | B274 | 0x39cf38 | — |
| block_275 | BlockNode | B275 | 0x39cf48 | — |
| block_276 | BlockNode | B276 | 0x39cf48 | — |
| block_277 | BlockNode | B277 | 0x39cbd4 | — |
| block_278 | BlockNode | B278 | 0x39cbd8 | — |
| block_279 | BlockNode | B279 | 0x39cbe8 | — |
| block_280 | BlockNode | B280 | 0x39cc18 | — |
| block_281 | BlockNode | B281 | 0x39cbfc | — |
| block_282 | BlockNode | B282 | 0x39cc34 | — |
| block_283 | BlockNode | B283 | 0x39cc48 | — |
| block_284 | BlockNode | B284 | 0x39cc50 | — |
| block_285 | BlockNode | B285 | 0x39cb3c | — |
| block_286 | BlockNode | B286 | 0x39ce94 | — |
| block_287 | BlockNode | B287 | 0x39ce98 | — |
| block_288 | BlockNode | B288 | 0x39cea8 | — |
| block_289 | BlockNode | B289 | 0x39cebc | — |
| block_290 | BlockNode | B290 | 0x39ced8 | — |
| block_291 | BlockNode | B291 | 0x39cee8 | — |
| block_292 | BlockNode | B292 | 0x39cee8 | — |
| block_293 | BlockNode | B293 | 0x39cb40 | — |
| block_294 | BlockNode | B294 | 0x39cb44 | — |
| block_295 | BlockNode | B295 | 0x39cb54 | — |
| block_296 | BlockNode | B296 | 0x39cb84 | — |
| block_297 | BlockNode | B297 | 0x39cb68 | — |
| block_298 | BlockNode | B298 | 0x39cba8 | — |
| block_299 | BlockNode | B299 | 0x39cbbc | — |
| block_300 | BlockNode | B300 | 0x39cbc4 | — |
| block_301 | BlockNode | B301 | 0x39b908 | — |
| block_302 | BlockNode | B302 | 0x39b90c | — |
| block_303 | BlockNode | B303 | 0x39b91c | — |
| block_304 | BlockNode | B304 | 0x39b930 | — |
| block_305 | BlockNode | B305 | 0x39b94c | — |
| block_306 | BlockNode | B306 | 0x39b95c | — |
| block_307 | BlockNode | B307 | 0x39b95c | — |
| block_308 | BlockNode | B308 | 0x39b71c | — |
| block_309 | BlockNode | B309 | 0x39b734 | — |
| block_310 | BlockNode | B310 | 0x39b968 | — |
| block_311 | BlockNode | B311 | 0x39b970 | — |
| block_312 | BlockNode | B312 | 0x39b738 | — |
| block_313 | BlockNode | B313 | 0x39b73c | — |
| block_314 | BlockNode | B314 | 0x39b744 | — |
| block_315 | BlockNode | B315 | 0x39b760 | — |
| block_316 | BlockNode | B316 | 0x39b768 | — |
| block_317 | BlockNode | B317 | 0x39b76c | — |
| block_318 | BlockNode | B318 | 0x39b774 | — |
| block_319 | BlockNode | B319 | 0x39b780 | — |
| block_320 | BlockNode | B320 | 0x39ca0c | — |
| block_321 | BlockNode | B321 | 0x39cd94 | — |
| block_322 | BlockNode | B322 | 0x39cd98 | — |
| block_323 | BlockNode | B323 | 0x39cd9c | — |
| block_324 | BlockNode | B324 | 0x39ca14 | — |
| block_325 | BlockNode | B325 | 0x39ca18 | — |
| block_326 | BlockNode | B326 | 0x39c9e8 | — |
| block_327 | BlockNode | B327 | 0x39cd5c | — |
| block_328 | BlockNode | B328 | 0x39cd60 | — |
| block_329 | BlockNode | B329 | 0x39cd64 | — |
| block_330 | BlockNode | B330 | 0x39c9f0 | — |
| block_331 | BlockNode | B331 | 0x39c9f4 | — |
| block_332 | BlockNode | B332 | 0x39c9a8 | — |
| block_333 | BlockNode | B333 | 0x39cce4 | — |
| block_334 | BlockNode | B334 | 0x39cce8 | — |
| block_335 | BlockNode | B335 | 0x39ccec | — |
| block_336 | BlockNode | B336 | 0x39c9b0 | — |
| block_337 | BlockNode | B337 | 0x39c9b4 | — |
| block_338 | BlockNode | B338 | 0x39b798 | — |
| block_339 | BlockNode | B339 | 0x39b7a0 | — |
| block_340 | BlockNode | B340 | 0x39b7a4 | — |
| block_341 | BlockNode | B341 | 0x39b7ac | — |
| block_342 | BlockNode | B342 | 0x39b840 | — |
| block_343 | BlockNode | B343 | 0x39b844 | — |
| block_344 | BlockNode | B344 | 0x39cfc0 | — |
| block_345 | BlockNode | B345 | 0x39cfc4 | — |
| block_346 | BlockNode | B346 | 0x39cfc8 | — |
| block_347 | BlockNode | B347 | 0x39b84c | — |
| block_348 | BlockNode | B348 | 0x39d000 | — |
| block_349 | BlockNode | B349 | 0x39d004 | — |
| block_350 | BlockNode | B350 | 0x39b854 | — |
| block_351 | BlockNode | B351 | 0x39b85c | — |
| block_352 | BlockNode | B352 | 0x39b864 | — |
| block_353 | BlockNode | B353 | 0x39b978 | — |
| block_354 | BlockNode | B354 | 0x39b984 | — |
| block_355 | BlockNode | B355 | 0x39b994 | — |
| block_356 | BlockNode | B356 | 0x39b9ac | — |
| block_357 | BlockNode | B357 | 0x39b9b0 | — |
| block_358 | BlockNode | B358 | 0x39b9b8 | — |
| block_359 | BlockNode | B359 | 0x39b9bc | — |
| block_360 | BlockNode | B360 | 0x39bff8 | — |
| block_361 | BlockNode | B361 | 0x39c000 | — |
| block_362 | BlockNode | B362 | 0x39c004 | — |
| block_363 | BlockNode | B363 | 0x39c018 | — |
| block_364 | BlockNode | B364 | 0x39b9d0 | — |
| block_365 | BlockNode | B365 | 0x39b9d8 | — |
| block_366 | BlockNode | B366 | 0x39c048 | — |
| block_367 | BlockNode | B367 | 0x39b9e0 | — |
| block_368 | BlockNode | B368 | 0x39b9e4 | — |
| block_369 | BlockNode | B369 | 0x39b9f8 | — |
| block_370 | BlockNode | B370 | 0x39c058 | — |
| block_371 | BlockNode | B371 | 0x39c060 | — |
| block_372 | BlockNode | B372 | 0x39c06c | — |
| block_373 | BlockNode | B373 | 0x39c078 | — |
| block_374 | BlockNode | B374 | 0x39c08c | — |
| block_375 | BlockNode | B375 | 0x39c0b8 | — |
| block_376 | BlockNode | B376 | 0x39c0bc | — |
| block_377 | BlockNode | B377 | 0x39c0dc | — |
| block_378 | BlockNode | B378 | 0x39c0e0 | — |
| block_379 | BlockNode | B379 | 0x39c0ec | — |
| block_380 | BlockNode | B380 | 0x39c0f8 | — |
| block_381 | BlockNode | B381 | 0x39c108 | — |
| block_382 | BlockNode | B382 | 0x39c118 | — |
| block_383 | BlockNode | B383 | 0x39c11c | — |
| block_384 | BlockNode | B384 | 0x39c13c | — |
| block_385 | BlockNode | B385 | 0x39c140 | — |
| block_386 | BlockNode | B386 | 0x39c14c | — |
| block_387 | BlockNode | B387 | 0x39c16c | — |
| block_388 | BlockNode | B388 | 0x39c1b4 | — |
| block_389 | BlockNode | B389 | 0x39c1b8 | — |
| block_390 | BlockNode | B390 | 0x39c264 | — |
| block_391 | BlockNode | B391 | 0x39c268 | — |
| block_392 | BlockNode | B392 | 0x39c26c | — |
| block_393 | BlockNode | B393 | 0x39c274 | — |
| block_394 | BlockNode | B394 | 0x39c288 | — |
| block_395 | BlockNode | B395 | 0x39c1c0 | — |
| block_396 | BlockNode | B396 | 0x39c1c8 | — |
| block_397 | BlockNode | B397 | 0x39c174 | — |
| block_398 | BlockNode | B398 | 0x39c204 | — |
| block_399 | BlockNode | B399 | 0x39c17c | — |
| block_400 | BlockNode | B400 | 0x39c1fc | — |
| block_401 | BlockNode | B401 | 0x39c208 | — |
| block_402 | BlockNode | B402 | 0x39c224 | — |
| block_403 | BlockNode | B403 | 0x39c248 | — |
| block_404 | BlockNode | B404 | 0x39c28c | — |
| block_405 | BlockNode | B405 | 0x39c238 | — |
| block_406 | BlockNode | B406 | 0x39c290 | — |
| block_407 | BlockNode | B407 | 0x39c294 | — |
| block_408 | BlockNode | B408 | 0x39c298 | — |
| block_409 | BlockNode | B409 | 0x39c2a4 | — |
| block_410 | BlockNode | B410 | 0x39c2b0 | — |
| block_411 | BlockNode | B411 | 0x39c2bc | — |
| block_412 | BlockNode | B412 | 0x39c2d4 | — |
| block_413 | BlockNode | B413 | 0x39c2ec | — |
| block_414 | BlockNode | B414 | 0x39c2f4 | — |
| block_415 | BlockNode | B415 | 0x39c310 | — |
| block_416 | BlockNode | B416 | 0x39c314 | — |
| block_417 | BlockNode | B417 | 0x39c31c | — |
| block_418 | BlockNode | B418 | 0x39c330 | — |
| block_419 | BlockNode | B419 | 0x39c334 | — |
| block_420 | BlockNode | B420 | 0x39c348 | — |
| block_421 | BlockNode | B421 | 0x39c34c | — |
| block_422 | BlockNode | B422 | 0x39c39c | — |
| block_423 | BlockNode | B423 | 0x39c3fc | — |
| block_424 | BlockNode | B424 | 0x39c400 | — |
| block_425 | BlockNode | B425 | 0x39c404 | — |
| block_426 | BlockNode | B426 | 0x39c3ac | — |
| block_427 | BlockNode | B427 | 0x39c3b0 | — |
| block_428 | BlockNode | B428 | 0x39c490 | — |
| block_429 | BlockNode | B429 | 0x39c4a0 | — |
| block_430 | BlockNode | B430 | 0x39c4ac | — |
| block_431 | BlockNode | B431 | 0x39c4d0 | — |
| block_432 | BlockNode | B432 | 0x39c3c4 | — |
| block_433 | BlockNode | B433 | 0x39c4d4 | — |
| block_434 | BlockNode | B434 | 0x39c4dc | — |
| block_435 | BlockNode | B435 | 0x39c364 | — |
| block_436 | BlockNode | B436 | 0x39c36c | — |
| block_437 | BlockNode | B437 | 0x39c3cc | — |
| block_438 | BlockNode | B438 | 0x39c3d0 | — |
| block_439 | BlockNode | B439 | 0x39c3d4 | — |
| block_440 | BlockNode | B440 | 0x39c37c | — |
| block_441 | BlockNode | B441 | 0x39c380 | — |
| block_442 | BlockNode | B442 | 0x39c42c | — |
| block_443 | BlockNode | B443 | 0x39c43c | — |
| block_444 | BlockNode | B444 | 0x39c448 | — |
| block_445 | BlockNode | B445 | 0x39c46c | — |
| block_446 | BlockNode | B446 | 0x39c394 | — |
| block_447 | BlockNode | B447 | 0x39c470 | — |
| block_448 | BlockNode | B448 | 0x39c478 | — |
| block_449 | BlockNode | B449 | 0x39c4f0 | — |
| block_450 | BlockNode | B450 | 0x39c4f8 | — |
| block_451 | BlockNode | B451 | 0x39c504 | — |
| block_452 | BlockNode | B452 | 0x39c520 | — |
| block_453 | BlockNode | B453 | 0x39c510 | — |
| block_454 | BlockNode | B454 | 0x39c540 | — |
| block_455 | BlockNode | B455 | 0x39c558 | — |
| block_456 | BlockNode | B456 | 0x39c56c | — |
| block_457 | BlockNode | B457 | 0x39c578 | — |
| block_458 | BlockNode | B458 | 0x39c584 | — |
| block_459 | BlockNode | B459 | 0x39c594 | — |
| block_460 | BlockNode | B460 | 0x39c58c | — |
| block_461 | BlockNode | B461 | 0x39c598 | — |
| block_462 | BlockNode | B462 | 0x39c5a4 | — |
| block_463 | BlockNode | B463 | 0x39c5a8 | — |
| block_464 | BlockNode | B464 | 0x39c6dc | — |
| block_465 | BlockNode | B465 | 0x39c6e8 | — |
| block_466 | BlockNode | B466 | 0x39c6f4 | — |
| block_467 | BlockNode | B467 | 0x39c71c | — |
| block_468 | BlockNode | B468 | 0x39c71c | — |
| block_469 | BlockNode | B469 | 0x39c69c | — |
| block_470 | BlockNode | B470 | 0x39c6a8 | — |
| block_471 | BlockNode | B471 | 0x39c6b4 | — |
| block_472 | BlockNode | B472 | 0x39c6c4 | — |
| block_473 | BlockNode | B473 | 0x39c6c4 | — |
| block_474 | BlockNode | B474 | 0x39c658 | — |
| block_475 | BlockNode | B475 | 0x39c664 | — |
| block_476 | BlockNode | B476 | 0x39c67c | — |
| block_477 | BlockNode | B477 | 0x39c67c | — |
| block_478 | BlockNode | B478 | 0x39ce0c | — |
| block_479 | BlockNode | B479 | 0x39ce14 | — |
| block_480 | BlockNode | B480 | 0x39ce28 | — |
| block_481 | BlockNode | B481 | 0x39ce88 | — |
| block_482 | BlockNode | B482 | 0x39d020 | — |
| block_483 | BlockNode | B483 | 0x39c5cc | — |
| block_484 | BlockNode | B484 | 0x39c5d8 | — |
| block_485 | BlockNode | B485 | 0x39c5e4 | — |
| block_486 | BlockNode | B486 | 0x39c5e4 | — |
| block_487 | BlockNode | B487 | 0x39c5f8 | — |
| block_488 | BlockNode | B488 | 0x39c600 | — |
| block_489 | BlockNode | B489 | 0x39c610 | — |
| block_490 | BlockNode | B490 | 0x39c634 | — |
| block_491 | BlockNode | B491 | 0x39c640 | — |
| block_492 | BlockNode | B492 | 0x39d038 | — |
| block_493 | BlockNode | B493 | 0x39d03c | — |
| block_494 | BlockNode | B494 | 0x39d040 | — |
| block_495 | BlockNode | B495 | 0x39d04c | — |
| block_496 | BlockNode | B496 | 0x39d0bc | — |
| block_497 | BlockNode | B497 | 0x39d0c0 | — |
| block_498 | BlockNode | B498 | 0x39d0d8 | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39b068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x39b068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 2 | 0x39b070 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x39b070 | if ((unique, 0x31600, 1)) goto (ram, 0x39d7b4, 1) |  | (ram, 0x39d7b4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x39b074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x39b074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 6 | 0x39b07c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x4040, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x4040, 4) | inferred |
| 7 | 0x39b080 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x4000, 4) | inferred |
| 8 | 0x39b084 | if ((register, 0x108, 1)) goto (ram, 0x39d7c4, 1) |  | (ram, 0x39d7c4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x39b088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x39b088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 11 | 0x39b08c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 12 | 0x39b08c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x39b08c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x39b08c | if ((unique, 0x30c00, 1)) goto (ram, 0x39b314, 1) |  | (ram, 0x39b314, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x39b090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x39b090 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 17 | 0x39b094 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 18 | 0x39b098 | if ((register, 0x108, 1)) goto (ram, 0x39b11c, 1) |  | (ram, 0x39b11c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x39b09c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x39b09c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 21 | 0x39b0a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x39b0a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x288, 8) | inferred |
| 23 | 0x39b0a4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x39b0a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 25 | 0x39b0a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x39b0a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 27 | 0x39b0ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001a55, 8) | exact |
| 28 | 0x39b0ac | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x39b0ac | (unique, 0x10001a55, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10001a55, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x39b0b8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 31 | 0x39b0b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x39b138, 1) |  | (ram, 0x39b138, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x39b0bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x39b0c0 | if ((register, 0x108, 1)) goto (ram, 0x39b1e4, 1) |  | (ram, 0x39b1e4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x39b0c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 35 | 0x39b0c8 | if ((register, 0x108, 1)) goto (ram, 0x39b238, 1) |  | (ram, 0x39b238, 1), (register, 0x108, 1) | inferred |
| 36 | 0x39b0cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 37 | 0x39b0d0 | if ((register, 0x108, 1)) goto (ram, 0x39b288, 1) |  | (ram, 0x39b288, 1), (register, 0x108, 1) | inferred |
| 38 | 0x39b0d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x39b0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x39b288, 1) |  | (ram, 0x39b288, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x39b0d8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 41 | 0x39b0dc | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 42 | 0x39b0dc | (register, 0x4070, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4070, 8) | (unique, 0x50c00, 4) | inferred |
| 43 | 0x39b0e0 | (unique, 0x7f400, 4) = int_left((unique, 0x100012f8, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x100012f8, 4), (const, 0x2, 4) | inferred |
| 44 | 0x39b0e0 | (unique, 0x100012f8, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x100012f8, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 45 | 0x39b0e4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001a5d, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10001a5d, 8), (const, 0x1, 8) | inferred |
| 46 | 0x39b0e4 | (unique, 0x10001a5d, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x10001a5d, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 47 | 0x39b0e8 | (unique, 0x1000317b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000317b, 8) | (unique, 0x24100, 8) | inferred |
| 48 | 0x39b0e8 | (unique, 0x100031d3, 8) = copy((register, 0x4050, 8)) | (unique, 0x100031d3, 8) | (register, 0x4050, 8) | inferred |
| 49 | 0x39b0ec | (register, 0x4070, 8) = phi((unique, 0x1000317b, 8), (unique, 0x10003183, 8)) | (register, 0x4070, 8) | (unique, 0x1000317b, 8), (unique, 0x10003183, 8) | inferred |
| 50 | 0x39b0ec | (register, 0x4080, 8) = phi((unique, 0x100031d3, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x100031d3, 8), (register, 0x4080, 8) | inferred |
| 51 | 0x39b0ec | (register, 0x4078, 4) = phi((unique, 0x7f400, 4), (unique, 0x3b200, 4)) | (register, 0x4078, 4) | (unique, 0x7f400, 4), (unique, 0x3b200, 4) | inferred |
| 52 | 0x39b0f0 | (register, 0x4088, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 53 | 0x39b0f0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 54 | 0x39b0f4 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x4, 4) | exact |
| 55 | 0x39b0f8 | (register, 0x108, 1) = int_notequal((register, 0x4078, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (const, 0x4, 4) | inferred |
| 56 | 0x39b0fc | (unique, 0x50000, 4) = int_and((register, 0x4078, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4078, 4), (const, 0x1f, 4) | inferred |
| 57 | 0x39b0fc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 58 | 0x39b0fc | (unique, 0x100011dc, 1) = int_right((unique, 0x49f00, 1), (unique, 0x50200, 8)) | (unique, 0x100011dc, 1) | (unique, 0x49f00, 1), (unique, 0x50200, 8) | inferred |
| 59 | 0x39b100 | (unique, 0x74900, 1) = int_and((unique, 0x100011dc, 1), (const, 0xf, 1)) | (unique, 0x74900, 1) | (unique, 0x100011dc, 1), (const, 0xf, 1) | inferred |
| 60 | 0x39b104 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x39b104 | (unique, 0x3b500, 8) = phi((unique, 0x10002f2b, 8), (unique, 0x10002f33, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002f2b, 8), (unique, 0x10002f33, 8) | inferred |
| 62 | 0x39b104 | (unique, 0x10002f2b, 8) = copy((register, 0x4088, 8)) | (unique, 0x10002f2b, 8) | (register, 0x4088, 8) | inferred |
| 63 | 0x39b104 | (unique, 0x10002f33, 8) = copy((register, 0x4070, 8)) | (unique, 0x10002f33, 8) | (register, 0x4070, 8) | inferred |
| 64 | 0x39b108 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 65 | 0x39b108 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 66 | 0x39b10c | (register, 0x4080, 8) = (register, 0x4080, 8) - (const, 0x1, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 67 | 0x39b110 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x39b110 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x39b110 | (unique, 0x3b200, 4) = phi((unique, 0x10002eab, 4), (unique, 0x10002eaf, 4)) | (unique, 0x3b200, 4) | (unique, 0x10002eab, 4), (unique, 0x10002eaf, 4) | inferred |
| 70 | 0x39b110 | (unique, 0x10002eab, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10002eab, 4) | (unique, 0x3b200, 4) | inferred |
| 71 | 0x39b110 | (unique, 0x10002eaf, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10002eaf, 4) | (unique, 0x22f00, 4) | inferred |
| 72 | 0x39b114 | (unique, 0x31300, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 73 | 0x39b114 | if ((unique, 0x31300, 1)) goto (ram, 0x39b0ec, 1) |  | (ram, 0x39b0ec, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x39b114 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 75 | 0x39b114 | (unique, 0x10003183, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10003183, 8) | (unique, 0x3b500, 8) | inferred |
| 76 | 0x39b11c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 77 | 0x39b120 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | inferred |
| 78 | 0x39b120 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 79 | 0x39b120 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x39b120 | if ((unique, 0x30c00, 1)) goto (ram, 0x39b1d4, 1) |  | (ram, 0x39b1d4, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x39b124 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x39b124 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 83 | 0x39b128 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 84 | 0x39b128 | if ((unique, 0x31500, 1)) goto (ram, 0x39b1d4, 1) |  | (ram, 0x39b1d4, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x39b12c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 86 | 0x39b134 | branch((ram, 0x39b1dc, 1)) |  | (ram, 0x39b1dc, 1) | inferred |
| 87 | 0x39b138 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 88 | 0x39b13c | if ((register, 0x108, 1)) goto (ram, 0x39b314, 1) |  | (ram, 0x39b314, 1), (register, 0x108, 1) | inferred |
| 89 | 0x39b140 | (unique, 0x100019a2, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x100019a2, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 90 | 0x39b140 | if ((unique, 0x100019a2, 1)) goto (ram, 0x39b29c, 1) |  | (ram, 0x39b29c, 1), (unique, 0x100019a2, 1) | inferred |
| 91 | 0x39b144 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x39b144 | if ((unique, 0x31500, 1)) goto (ram, 0x39b1b4, 1) |  | (ram, 0x39b1b4, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x39b148 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 94 | 0x39b14c | (register, 0x4068, 8) = ptradd((register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4040, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 95 | 0x39b154 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 96 | 0x39b154 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x39b154 | (register, 0x4078, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 8) | (unique, 0x4a300, 1) | inferred |
| 98 | 0x39b154 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 99 | 0x39b154 | (register, 0x4070, 8) = phi((register, 0x4050, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4050, 8), (register, 0x4070, 8) | inferred |
| 100 | 0x39b158 | (register, 0x105, 1) = int_less((register, 0x4078, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (register, 0x4078, 2), (unique, 0x4a500, 2) | inferred |
| 101 | 0x39b158 | (register, 0x4078, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 2) | (unique, 0x4a300, 1) | inferred |
| 102 | 0x39b15c | if ((register, 0x105, 1)) goto (ram, 0x39b168, 1) |  | (ram, 0x39b168, 1), (register, 0x105, 1) | inferred |
| 103 | 0x39b160 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 104 | 0x39b160 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x39b164 | branch((ram, 0x39b16c, 1)) |  | (ram, 0x39b16c, 1) | inferred |
| 106 | 0x39b168 | (register, 0x4078, 1) = copy((const, 0xff, 1)) | (register, 0x4078, 1) | (const, 0xff, 1) | inferred |
| 107 | 0x39b16c | *((register, 0x4068, 8)) = (register, 0x4078, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4078, 1) | exact |
| 108 | 0x39b16c | (register, 0x4078, 1) = phi((unique, 0x4a300, 1), (register, 0x4078, 1)) | (register, 0x4078, 1) | (unique, 0x4a300, 1), (register, 0x4078, 1) | inferred |
| 109 | 0x39b170 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 110 | 0x39b170 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x39b170 | (register, 0x4078, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 8) | (unique, 0x4a300, 1) | inferred |
| 112 | 0x39b17c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x39b17c | (unique, 0x10001aa5, 8) = ptradd((register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8)) | (unique, 0x10001aa5, 8) | (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8) | inferred |
| 114 | 0x39b17c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001aa5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001aa5, 8), (const, 0x2, 8) | inferred |
| 115 | 0x39b180 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 116 | 0x39b180 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 117 | 0x39b184 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 118 | 0x39b184 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x39b184 | (register, 0x4078, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 8) | (unique, 0x4a300, 1) | inferred |
| 120 | 0x39b190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x39b190 | (unique, 0x10001abd, 8) = ptradd((register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8)) | (unique, 0x10001abd, 8) | (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8) | inferred |
| 122 | 0x39b190 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001abd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001abd, 8), (const, 0x1, 8) | inferred |
| 123 | 0x39b194 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 124 | 0x39b194 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 125 | 0x39b198 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 126 | 0x39b198 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x39b198 | (register, 0x4078, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 8) | (unique, 0x4a300, 1) | inferred |
| 128 | 0x39b19c | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 129 | 0x39b1a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10001ad5, 8) | exact |
| 130 | 0x39b1a4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x3, 8) | inferred |
| 131 | 0x39b1a4 | (unique, 0x10001ad5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001ad5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 132 | 0x39b1a8 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 133 | 0x39b1a8 | *((unique, 0xcb00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1) | exact |
| 134 | 0x39b1ac | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 135 | 0x39b1b0 | (unique, 0x31300, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 136 | 0x39b1b0 | if ((unique, 0x31300, 1)) goto (ram, 0x39b154, 1) |  | (ram, 0x39b154, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x39b1b0 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 138 | 0x39b1bc | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 139 | 0x39b1bc | (register, 0x4058, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4058, 8) | (unique, 0x4fd00, 4) | inferred |
| 140 | 0x39b1c0 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 141 | 0x39b1c4 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 142 | 0x39b1c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 143 | 0x39b1c8 | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 144 | 0x39b1c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 145 | 0x39b1cc | (register, 0x4048, 1) = copy((const, 0x6, 1)) | (register, 0x4048, 1) | (const, 0x6, 1) | inferred |
| 146 | 0x39b1d0 | branch((ram, 0x39b308, 1)) |  | (ram, 0x39b308, 1) | inferred |
| 147 | 0x39b1d8 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x39b1dc | (ram, 0x39d7e4, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x39d7e4, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 149 | 0x39b1dc | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 150 | 0x39b1dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1600, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1600, 4) | inferred |
| 151 | 0x39b1dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1600, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1600, 4) | inferred |
| 152 | 0x39b1e0 | branch((ram, 0x39b314, 1)) |  | (ram, 0x39b314, 1) | inferred |
| 153 | 0x39b1e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 154 | 0x39b1e4 | if ((unique, 0x31500, 1)) goto (ram, 0x39b288, 1) |  | (ram, 0x39b288, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x39b1e8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 156 | 0x39b1ec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 157 | 0x39b1f0 | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 158 | 0x39b1f4 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 159 | 0x39b1f4 | (register, 0x4078, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4078, 8) | (unique, 0x50c00, 4) | inferred |
| 160 | 0x39b1f8 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x7, 4) | inferred |
| 161 | 0x39b1fc | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001a6d, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10001a6d, 8), (const, 0x1, 8) | inferred |
| 162 | 0x39b1fc | (unique, 0x10001a6d, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x10001a6d, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 163 | 0x39b204 | (unique, 0x100031bb, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100031bb, 8) | (unique, 0x24100, 8) | inferred |
| 164 | 0x39b204 | (unique, 0x100031db, 8) = copy((register, 0x4050, 8)) | (unique, 0x100031db, 8) | (register, 0x4050, 8) | inferred |
| 165 | 0x39b204 | (unique, 0x100031e3, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100031e3, 4) | (unique, 0x24300, 4) | inferred |
| 166 | 0x39b208 | (register, 0x4078, 8) = phi((unique, 0x100031bb, 8), (unique, 0x100031c3, 8)) | (register, 0x4078, 8) | (unique, 0x100031bb, 8), (unique, 0x100031c3, 8) | inferred |
| 167 | 0x39b208 | (register, 0x4088, 8) = phi((unique, 0x100031db, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x100031db, 8), (register, 0x4088, 8) | inferred |
| 168 | 0x39b208 | (register, 0x4070, 4) = phi((unique, 0x100031e3, 4), (unique, 0x100031e7, 4)) | (register, 0x4070, 4) | (unique, 0x100031e3, 4), (unique, 0x100031e7, 4) | inferred |
| 169 | 0x39b20c | (register, 0x4090, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4090, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 170 | 0x39b20c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 171 | 0x39b210 | (unique, 0x4ee00, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 172 | 0x39b210 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 173 | 0x39b210 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 174 | 0x39b214 | (unique, 0x7e800, 4) = int_and((unique, 0x4f200, 4), (register, 0x4000, 4)) | (unique, 0x7e800, 4) | (unique, 0x4f200, 4), (register, 0x4000, 4) | inferred |
| 175 | 0x39b214 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 176 | 0x39b214 | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 177 | 0x39b21c | (register, 0x108, 1) = int_notequal((register, 0x4070, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x7, 4) | inferred |
| 178 | 0x39b220 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 179 | 0x39b220 | *((unique, 0xe300, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1) | exact |
| 180 | 0x39b224 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 181 | 0x39b224 | (unique, 0x3b500, 8) = phi((unique, 0x10002f4b, 8), (unique, 0x10002f53, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002f4b, 8), (unique, 0x10002f53, 8) | inferred |
| 182 | 0x39b224 | (unique, 0x10002f4b, 8) = copy((register, 0x4090, 8)) | (unique, 0x10002f4b, 8) | (register, 0x4090, 8) | inferred |
| 183 | 0x39b224 | (unique, 0x10002f53, 8) = copy((register, 0x4078, 8)) | (unique, 0x10002f53, 8) | (register, 0x4078, 8) | inferred |
| 184 | 0x39b228 | (register, 0x4088, 8) = (register, 0x4088, 8) - (const, 0x1, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 185 | 0x39b22c | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x39b22c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x39b22c | (unique, 0x3c500, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 188 | 0x39b22c | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 189 | 0x39b230 | (unique, 0x31300, 1) = int_notequal((register, 0x4088, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4088, 4), (const, 0x0, 4) | inferred |
| 190 | 0x39b230 | if ((unique, 0x31300, 1)) goto (ram, 0x39b208, 1) |  | (ram, 0x39b208, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x39b230 | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 192 | 0x39b230 | (unique, 0x100031c3, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100031c3, 8) | (unique, 0x3b500, 8) | inferred |
| 193 | 0x39b230 | (unique, 0x100031e7, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100031e7, 4) | (unique, 0x3c500, 4) | inferred |
| 194 | 0x39b238 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x39b238 | if ((unique, 0x31500, 1)) goto (ram, 0x39b288, 1) |  | (ram, 0x39b288, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x39b23c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 197 | 0x39b240 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 198 | 0x39b244 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x6, 4) | exact |
| 199 | 0x39b248 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 200 | 0x39b248 | (register, 0x4078, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4078, 8) | (unique, 0x50c00, 4) | inferred |
| 201 | 0x39b24c | (unique, 0x56300, 4) = int_negate((unique, 0x22f00, 4)) | (unique, 0x56300, 4) | (unique, 0x22f00, 4) | inferred |
| 202 | 0x39b250 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x6, 4) | inferred |
| 203 | 0x39b254 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001a75, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10001a75, 8), (const, 0x1, 8) | inferred |
| 204 | 0x39b254 | (unique, 0x10001a75, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x10001a75, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 205 | 0x39b258 | (unique, 0x1000318b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000318b, 8) | (unique, 0x24100, 8) | inferred |
| 206 | 0x39b258 | (unique, 0x100031b3, 8) = copy((register, 0x4050, 8)) | (unique, 0x100031b3, 8) | (register, 0x4050, 8) | inferred |
| 207 | 0x39b25c | (register, 0x4070, 8) = phi((unique, 0x1000318b, 8), (unique, 0x10003193, 8)) | (register, 0x4070, 8) | (unique, 0x1000318b, 8), (unique, 0x10003193, 8) | inferred |
| 208 | 0x39b25c | (register, 0x4078, 8) = phi((unique, 0x100031b3, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100031b3, 8), (register, 0x4078, 8) | inferred |
| 209 | 0x39b25c | (register, 0x4080, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (register, 0x4080, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 210 | 0x39b260 | (register, 0x4088, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 211 | 0x39b260 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 212 | 0x39b264 | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x2, 4) | exact |
| 213 | 0x39b268 | (register, 0x108, 1) = int_notequal((register, 0x4080, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (const, 0x6, 4) | inferred |
| 214 | 0x39b26c | (unique, 0x50000, 4) = int_and((register, 0x4080, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4080, 4), (const, 0x1f, 4) | inferred |
| 215 | 0x39b26c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 216 | 0x39b26c | (unique, 0x100011f5, 1) = int_right((unique, 0x49f00, 1), (unique, 0x50200, 8)) | (unique, 0x100011f5, 1) | (unique, 0x49f00, 1), (unique, 0x50200, 8) | inferred |
| 217 | 0x39b270 | (unique, 0x74900, 1) = int_and((unique, 0x100011f5, 1), (const, 0x3, 1)) | (unique, 0x74900, 1) | (unique, 0x100011f5, 1), (const, 0x3, 1) | inferred |
| 218 | 0x39b274 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 219 | 0x39b274 | (unique, 0x3b500, 8) = phi((unique, 0x10002f3b, 8), (unique, 0x10002f43, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002f3b, 8), (unique, 0x10002f43, 8) | inferred |
| 220 | 0x39b274 | (unique, 0x10002f3b, 8) = copy((register, 0x4088, 8)) | (unique, 0x10002f3b, 8) | (register, 0x4088, 8) | inferred |
| 221 | 0x39b274 | (unique, 0x10002f43, 8) = copy((register, 0x4070, 8)) | (unique, 0x10002f43, 8) | (register, 0x4070, 8) | inferred |
| 222 | 0x39b278 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 223 | 0x39b278 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 224 | 0x39b27c | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 225 | 0x39b280 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x39b280 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 227 | 0x39b280 | (unique, 0x3b200, 4) = phi((unique, 0x10002eb3, 4), (unique, 0x10002eb7, 4)) | (unique, 0x3b200, 4) | (unique, 0x10002eb3, 4), (unique, 0x10002eb7, 4) | inferred |
| 228 | 0x39b280 | (unique, 0x10002eb3, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10002eb3, 4) | (unique, 0x3b200, 4) | inferred |
| 229 | 0x39b280 | (unique, 0x10002eb7, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10002eb7, 4) | (unique, 0x22f00, 4) | inferred |
| 230 | 0x39b284 | (unique, 0x31300, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 231 | 0x39b284 | if ((unique, 0x31300, 1)) goto (ram, 0x39b25c, 1) |  | (ram, 0x39b25c, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x39b284 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 233 | 0x39b284 | (unique, 0x10003193, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10003193, 8) | (unique, 0x3b500, 8) | inferred |
| 234 | 0x39b28c | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 235 | 0x39b28c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 236 | 0x39b290 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 237 | 0x39b290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 238 | 0x39b294 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 239 | 0x39b294 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 240 | 0x39b29c | (register, 0x4058, 8) = int_zext((unique, 0x10001300, 4)) | (register, 0x4058, 8) | (unique, 0x10001300, 4) | inferred |
| 241 | 0x39b29c | (unique, 0x10001300, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x10001300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 242 | 0x39b2a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 243 | 0x39b2a0 | if ((unique, 0x31500, 1)) goto (ram, 0x39b2f0, 1) |  | (ram, 0x39b2f0, 1), (unique, 0x31500, 1) | inferred |
| 244 | 0x39b2a8 | (register, 0x4060, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 245 | 0x39b2ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 246 | 0x39b2ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x39b2ac | (register, 0x4068, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 8) | (unique, 0x4a300, 1) | inferred |
| 248 | 0x39b2ac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 249 | 0x39b2ac | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 250 | 0x39b2b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x39b2b8 | (unique, 0x10001b15, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8)) | (unique, 0x10001b15, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8) | inferred |
| 252 | 0x39b2b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001b15, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001b15, 8), (const, 0x2, 8) | inferred |
| 253 | 0x39b2bc | *((register, 0x4060, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | exact |
| 254 | 0x39b2c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 255 | 0x39b2c0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x39b2c0 | (register, 0x4068, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 8) | (unique, 0x4a300, 1) | inferred |
| 257 | 0x39b2cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x39b2cc | (unique, 0x10001b2d, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8)) | (unique, 0x10001b2d, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8) | inferred |
| 259 | 0x39b2cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001b2d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001b2d, 8), (const, 0x1, 8) | inferred |
| 260 | 0x39b2d0 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 261 | 0x39b2d0 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 262 | 0x39b2d4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 263 | 0x39b2d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 264 | 0x39b2d4 | (register, 0x4068, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 8) | (unique, 0x4a300, 1) | inferred |
| 265 | 0x39b2d8 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 266 | 0x39b2e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10001b45, 8) | exact |
| 267 | 0x39b2e0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x3, 8) | inferred |
| 268 | 0x39b2e0 | (unique, 0x10001b45, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001b45, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 269 | 0x39b2e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 270 | 0x39b2e4 | *((unique, 0xcb00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1) | exact |
| 271 | 0x39b2e8 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 272 | 0x39b2ec | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 273 | 0x39b2ec | if ((unique, 0x31300, 1)) goto (ram, 0x39b2ac, 1) |  | (ram, 0x39b2ac, 1), (unique, 0x31300, 1) | inferred |
| 274 | 0x39b2ec | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 275 | 0x39b2f8 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 276 | 0x39b2fc | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 277 | 0x39b2fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 278 | 0x39b300 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 279 | 0x39b304 | *((unique, 0xbc00, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x18, 1) | exact |
| 280 | 0x39b304 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 281 | 0x39b308 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 282 | 0x39b308 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 283 | 0x39b308 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 284 | 0x39b308 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 285 | 0x39b308 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 286 | 0x39b30c | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 287 | 0x39b30c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 288 | 0x39b310 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 289 | 0x39b310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 290 | 0x39b314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x39b314 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 292 | 0x39b314 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 293 | 0x39b314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 294 | 0x39b320 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x40080, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x40080, 4) | inferred |
| 295 | 0x39b324 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x40000, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x40000, 4) | inferred |
| 296 | 0x39b328 | if ((register, 0x108, 1)) goto (ram, 0x39b354, 1) |  | (ram, 0x39b354, 1), (register, 0x108, 1) | inferred |
| 297 | 0x39b32c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 298 | 0x39b32c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 299 | 0x39b330 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 300 | 0x39b334 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 301 | 0x39b338 | if ((register, 0x108, 1)) goto (ram, 0x39b354, 1) |  | (ram, 0x39b354, 1), (register, 0x108, 1) | inferred |
| 302 | 0x39b33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x39b33c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 304 | 0x39b348 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 305 | 0x39b34c | (ram, 0x31bd60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x31bd60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 306 | 0x39b34c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x185, 4) | inferred |
| 307 | 0x39b34c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x185, 4) | inferred |
| 308 | 0x39b350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x39b350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 310 | 0x39b354 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x600000, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x600000, 4) | inferred |
| 311 | 0x39b354 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 312 | 0x39b354 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 313 | 0x39b354 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 314 | 0x39b358 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 315 | 0x39b358 | if ((unique, 0x31500, 1)) goto (ram, 0x39b6f8, 1) |  | (ram, 0x39b6f8, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x39b35c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x39b35c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 318 | 0x39b360 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 319 | 0x39b364 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 320 | 0x39b368 | if ((register, 0x108, 1)) goto (ram, 0x39b6f8, 1) |  | (ram, 0x39b6f8, 1), (register, 0x108, 1) | inferred |
| 321 | 0x39b36c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x39b36c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 323 | 0x39b370 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 324 | 0x39b370 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40a, 8) | inferred |
| 325 | 0x39b374 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 326 | 0x39b374 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40c, 8) | inferred |
| 327 | 0x39b378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 328 | 0x39b378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 329 | 0x39b37c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001bbd, 8) | exact |
| 330 | 0x39b37c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 331 | 0x39b37c | (unique, 0x10001bbd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10001bbd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 332 | 0x39b384 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 333 | 0x39b388 | (unique, 0x79a00, 4) = (const, 0x8000, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (const, 0x8000, 4), (register, 0x4058, 4) | exact |
| 334 | 0x39b388 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 335 | 0x39b38c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 336 | 0x39b390 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4060, 4) | exact |
| 337 | 0x39b390 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 338 | 0x39b394 | if ((register, 0x108, 1)) goto (ram, 0x39b444, 1) |  | (ram, 0x39b444, 1), (register, 0x108, 1) | inferred |
| 339 | 0x39b394 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 340 | 0x39b394 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 341 | 0x39b398 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x39b398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 343 | 0x39b39c | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 344 | 0x39b39c | if ((unique, 0x31600, 1)) goto (ram, 0x39b554, 1) |  | (ram, 0x39b554, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x39b3a0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x39b3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 347 | 0x39b3a4 | (unique, 0x31600, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 348 | 0x39b3a4 | if ((unique, 0x31600, 1)) goto (ram, 0x39b554, 1) |  | (ram, 0x39b554, 1), (unique, 0x31600, 1) | inferred |
| 349 | 0x39b3a8 | (unique, 0x100018fb, 1) = copy((const, 0x0, 1)) | (unique, 0x100018fb, 1) | (const, 0x0, 1) | inferred |
| 350 | 0x39b3ac | (unique, 0x100029ff, 1) = int_notequal((unique, 0x100029eb, 4), (const, 0x0, 4)) | (unique, 0x100029ff, 1) | (unique, 0x100029eb, 4), (const, 0x0, 4) | inferred |
| 351 | 0x39b3ac | if ((unique, 0x100029ff, 1)) goto (ram, 0x39b670, 1) |  | (ram, 0x39b670, 1), (unique, 0x100029ff, 1) | inferred |
| 352 | 0x39b3ac | (unique, 0x100029eb, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x100029eb, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 353 | 0x39b3ac | (unique, 0x100029ef, 8) = phi((unique, 0x1000329f, 8), (unique, 0x100032a7, 8)) | (unique, 0x100029ef, 8) | (unique, 0x1000329f, 8), (unique, 0x100032a7, 8) | inferred |
| 354 | 0x39b3ac | (unique, 0x100029f7, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x100029f7, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 355 | 0x39b3ac | (unique, 0x10002a00, 1) = phi((unique, 0x100018fb, 1), (unique, 0x100018f7, 1)) | (unique, 0x10002a00, 1) | (unique, 0x100018fb, 1), (unique, 0x100018f7, 1) | inferred |
| 356 | 0x39b3ac | (unique, 0x1000329f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000329f, 8) | (unique, 0x23700, 8) | inferred |
| 357 | 0x39b3b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100029f7, 8) | exact |
| 358 | 0x39b3b8 | (register, 0x4000, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 8) | (unique, 0x4a100, 1) | inferred |
| 359 | 0x39b3b8 | (register, 0x4000, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 8) | (unique, 0x4a100, 1) | inferred |
| 360 | 0x39b3bc | (unique, 0xbc00, 8) = ptradd((unique, 0x100029f7, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029f7, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 361 | 0x39b3bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x39b3bc | (register, 0x4010, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 8) | (unique, 0x4a100, 1) | inferred |
| 363 | 0x39b3c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029f7, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029f7, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 364 | 0x39b3c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x39b3c0 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 366 | 0x39b3c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 367 | 0x39b3c8 | if ((register, 0x108, 1)) goto (ram, 0x39b3e4, 1) |  | (ram, 0x39b3e4, 1), (register, 0x108, 1) | inferred |
| 368 | 0x39b3cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 369 | 0x39b3d0 | if ((register, 0x108, 1)) goto (ram, 0x39b3e4, 1) |  | (ram, 0x39b3e4, 1), (register, 0x108, 1) | inferred |
| 370 | 0x39b3d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x39b3d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e0, 8) | inferred |
| 372 | 0x39b3d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 373 | 0x39b3d8 | if ((unique, 0x31600, 1)) goto (ram, 0x39b410, 1) |  | (ram, 0x39b410, 1), (unique, 0x31600, 1) | inferred |
| 374 | 0x39b3dc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 375 | 0x39b3e0 | branch((ram, 0x39b40c, 1)) |  | (ram, 0x39b40c, 1) | inferred |
| 376 | 0x39b3e4 | (unique, 0xe300, 8) = ptradd((register, 0x4080, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4080, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 377 | 0x39b3e4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 378 | 0x39b3e8 | (unique, 0xe300, 8) = ptradd((register, 0x4080, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4080, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 379 | 0x39b3e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 380 | 0x39b3ec | (unique, 0xe300, 8) = ptradd((register, 0x4080, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4080, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 381 | 0x39b3ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 382 | 0x39b3f0 | (unique, 0x100018f9, 1) = copy((const, 0x1, 1)) | (unique, 0x100018f9, 1) | (const, 0x1, 1) | inferred |
| 383 | 0x39b3f4 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (register, 0x4060, 4) | inferred |
| 384 | 0x39b3f4 | (register, 0x4010, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4010, 4) | (unique, 0x4a300, 1) | inferred |
| 385 | 0x39b3f8 | (unique, 0x51200, 4) = int_mult((register, 0x4000, 4), (register, 0x4058, 4)) | (unique, 0x51200, 4) | (register, 0x4000, 4), (register, 0x4058, 4) | inferred |
| 386 | 0x39b3f8 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 387 | 0x39b3f8 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 388 | 0x39b3fc | (unique, 0x51200, 4) = int_mult((unique, 0x79a00, 4), (register, 0x4008, 4)) | (unique, 0x51200, 4) | (unique, 0x79a00, 4), (register, 0x4008, 4) | inferred |
| 389 | 0x39b3fc | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 390 | 0x39b3fc | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 391 | 0x39b400 | (unique, 0x23300, 4) = (unique, 0x51400, 4) + (const, 0x4000, 4) | (unique, 0x23300, 4) | (unique, 0x51400, 4), (const, 0x4000, 4) | exact |
| 392 | 0x39b404 | (unique, 0x50c00, 4) = int_right((unique, 0x23300, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x23300, 4), (const, 0xf, 4) | inferred |
| 393 | 0x39b404 | (register, 0x4000, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4000, 8) | (unique, 0x50c00, 4) | inferred |
| 394 | 0x39b408 | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 395 | 0x39b40c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 396 | 0x39b40c | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 397 | 0x39b40c | (unique, 0x100018f8, 1) = phi((unique, 0x10002a00, 1), (unique, 0x100018f9, 1)) | (unique, 0x100018f8, 1) | (unique, 0x10002a00, 1), (unique, 0x100018f9, 1) | inferred |
| 398 | 0x39b410 | (register, 0x4000, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 399 | 0x39b410 | (unique, 0x100018f7, 1) = phi((unique, 0x10002a00, 1), (unique, 0x100018f8, 1)) | (unique, 0x100018f7, 1) | (unique, 0x10002a00, 1), (unique, 0x100018f8, 1) | inferred |
| 400 | 0x39b414 | (register, 0x4008, 8) = ptradd((unique, 0x100029ef, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x100029ef, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 401 | 0x39b414 | *((unique, 0x100029ef, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x100029ef, 8), (register, 0x4000, 1) | exact |
| 402 | 0x39b418 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000596, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000596, 1), (const, 0x0, 1) | inferred |
| 403 | 0x39b418 | if ((unique, 0x30c00, 1)) goto (ram, 0x39b430, 1) |  | (ram, 0x39b430, 1), (unique, 0x30c00, 1) | inferred |
| 404 | 0x39b418 | (unique, 0x10000595, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000595, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 405 | 0x39b418 | (unique, 0x10000596, 1) = int_and((unique, 0x10000595, 1), (const, 0x1, 1)) | (unique, 0x10000596, 1) | (unique, 0x10000595, 1), (const, 0x1, 1) | inferred |
| 406 | 0x39b41c | (unique, 0xbc00, 8) = ptradd((unique, 0x100029f7, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029f7, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 407 | 0x39b41c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 408 | 0x39b420 | (unique, 0x23700, 8) = ptradd((unique, 0x100029f7, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100029f7, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 409 | 0x39b424 | (unique, 0x23700, 8) = ptradd((unique, 0x100029ef, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100029ef, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 410 | 0x39b428 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029ef, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029ef, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 411 | 0x39b428 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 412 | 0x39b42c | branch((ram, 0x39b434, 1)) |  | (ram, 0x39b434, 1) | inferred |
| 413 | 0x39b430 | (unique, 0x23700, 8) = ptradd((unique, 0x100029f7, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100029f7, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 414 | 0x39b434 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 415 | 0x39b434 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 416 | 0x39b438 | (unique, 0x78c00, 4) = (unique, 0x100029eb, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100029eb, 4), (const, 0x1, 4) | exact |
| 417 | 0x39b43c | (unique, 0x100032a7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100032a7, 8) | (register, 0x4008, 8) | inferred |
| 418 | 0x39b444 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x39b444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 420 | 0x39b448 | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 421 | 0x39b448 | if ((unique, 0x31600, 1)) goto (ram, 0x39b5c8, 1) |  | (ram, 0x39b5c8, 1), (unique, 0x31600, 1) | inferred |
| 422 | 0x39b44c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x39b44c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 424 | 0x39b450 | (unique, 0x31600, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 425 | 0x39b450 | if ((unique, 0x31600, 1)) goto (ram, 0x39b5c8, 1) |  | (ram, 0x39b5c8, 1), (unique, 0x31600, 1) | inferred |
| 426 | 0x39b454 | (unique, 0x100018f2, 1) = copy((const, 0x0, 1)) | (unique, 0x100018f2, 1) | (const, 0x0, 1) | inferred |
| 427 | 0x39b458 | (unique, 0x100029cf, 1) = int_notequal((unique, 0x10002a73, 4), (const, 0x0, 4)) | (unique, 0x100029cf, 1) | (unique, 0x10002a73, 4), (const, 0x0, 4) | inferred |
| 428 | 0x39b458 | if ((unique, 0x100029cf, 1)) goto (ram, 0x39b670, 1) |  | (ram, 0x39b670, 1), (unique, 0x100029cf, 1) | inferred |
| 429 | 0x39b458 | (unique, 0x100029b7, 8) = phi((unique, 0x1000326f, 8), (register, 0x4088, 8)) | (unique, 0x100029b7, 8) | (unique, 0x1000326f, 8), (register, 0x4088, 8) | inferred |
| 430 | 0x39b458 | (unique, 0x100029bf, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x100029bf, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 431 | 0x39b458 | (unique, 0x100029c7, 8) = phi((unique, 0x10003277, 8), (unique, 0x1000327f, 8)) | (unique, 0x100029c7, 8) | (unique, 0x10003277, 8), (unique, 0x1000327f, 8) | inferred |
| 432 | 0x39b458 | (unique, 0x100029d0, 1) = phi((unique, 0x100018f2, 1), (unique, 0x100018ee, 1)) | (unique, 0x100029d0, 1) | (unique, 0x100018f2, 1), (unique, 0x100018ee, 1) | inferred |
| 433 | 0x39b458 | (unique, 0x10002a73, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x10002a73, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 434 | 0x39b458 | (unique, 0x1000326f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000326f, 8) | (register, 0x4040, 8) | inferred |
| 435 | 0x39b458 | (unique, 0x10003277, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10003277, 8) | (unique, 0x23700, 8) | inferred |
| 436 | 0x39b464 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029bf, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029bf, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 437 | 0x39b464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 438 | 0x39b468 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029bf, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029bf, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 439 | 0x39b468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x39b46c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100029bf, 8) | exact |
| 441 | 0x39b46c | (register, 0x4000, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 8) | (unique, 0x4a100, 1) | inferred |
| 442 | 0x39b46c | (register, 0x4000, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 8) | (unique, 0x4a100, 1) | inferred |
| 443 | 0x39b470 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029bf, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029bf, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 444 | 0x39b470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x39b470 | (register, 0x4010, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 8) | (unique, 0x4a100, 1) | inferred |
| 446 | 0x39b474 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029bf, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029bf, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 447 | 0x39b474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 448 | 0x39b474 | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 449 | 0x39b478 | (unique, 0xbc00, 8) = ptradd((unique, 0x100029bf, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100029bf, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 450 | 0x39b478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 451 | 0x39b484 | (unique, 0x100014f3, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100014f3, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 452 | 0x39b488 | (unique, 0x100014f5, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100014f5, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 453 | 0x39b48c | (register, 0x108, 1) = int_equal((unique, 0x100014f3, 2), (unique, 0x100014f5, 2)) | (register, 0x108, 1) | (unique, 0x100014f3, 2), (unique, 0x100014f5, 2) | inferred |
| 454 | 0x39b490 | if ((register, 0x108, 1)) goto (ram, 0x39b4c0, 1) |  | (ram, 0x39b4c0, 1), (register, 0x108, 1) | inferred |
| 455 | 0x39b490 | (register, 0x4008, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 2) | (unique, 0x4a100, 1) | inferred |
| 456 | 0x39b498 | (unique, 0x28400, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x28400, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 457 | 0x39b49c | (register, 0x108, 1) = int_equal((unique, 0x100014f3, 2), (unique, 0x28400, 2)) | (register, 0x108, 1) | (unique, 0x100014f3, 2), (unique, 0x28400, 2) | inferred |
| 458 | 0x39b4a0 | if ((register, 0x108, 1)) goto (ram, 0x39b4c0, 1) |  | (ram, 0x39b4c0, 1), (register, 0x108, 1) | inferred |
| 459 | 0x39b4a4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x39b4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e8, 8) | inferred |
| 461 | 0x39b4a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 462 | 0x39b4a8 | if ((unique, 0x31600, 1)) goto (ram, 0x39b514, 1) |  | (ram, 0x39b514, 1), (unique, 0x31600, 1) | inferred |
| 463 | 0x39b4ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x39b4ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d8, 8) | inferred |
| 465 | 0x39b4b0 | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 466 | 0x39b4b0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 467 | 0x39b4b0 | (unique, 0x50400, 4) = int_zext((unique, 0x1000120e, 1)) | (unique, 0x50400, 4) | (unique, 0x1000120e, 1) | inferred |
| 468 | 0x39b4b0 | (unique, 0x1000120e, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x1000120e, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 469 | 0x39b4b4 | (unique, 0xb700, 8) = int_sext((unique, 0x100032e0, 4)) | (unique, 0xb700, 8) | (unique, 0x100032e0, 4) | inferred |
| 470 | 0x39b4b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 471 | 0x39b4b4 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 472 | 0x39b4b4 | (unique, 0x100032e0, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100032e0, 4) | (unique, 0x50400, 4) | inferred |
| 473 | 0x39b4b8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 474 | 0x39b4b8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 475 | 0x39b4bc | branch((ram, 0x39b510, 1)) |  | (ram, 0x39b510, 1) | inferred |
| 476 | 0x39b4c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x39b4c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d8, 8) | inferred |
| 478 | 0x39b4c4 | (unique, 0x100018f0, 1) = copy((const, 0x1, 1)) | (unique, 0x100018f0, 1) | (const, 0x1, 1) | inferred |
| 479 | 0x39b4c8 | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 480 | 0x39b4c8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 481 | 0x39b4c8 | (unique, 0x50400, 4) = int_zext((unique, 0x1000120f, 1)) | (unique, 0x50400, 4) | (unique, 0x1000120f, 1) | inferred |
| 482 | 0x39b4c8 | (unique, 0x1000120f, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x1000120f, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 483 | 0x39b4cc | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 484 | 0x39b4cc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 485 | 0x39b4cc | (unique, 0x50400, 4) = int_zext((unique, 0x10001210, 1)) | (unique, 0x50400, 4) | (unique, 0x10001210, 1) | inferred |
| 486 | 0x39b4cc | (unique, 0x10001210, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x10001210, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 487 | 0x39b4d0 | (unique, 0xb700, 8) = int_sext((unique, 0x100032d0, 4)) | (unique, 0xb700, 8) | (unique, 0x100032d0, 4) | inferred |
| 488 | 0x39b4d0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 489 | 0x39b4d0 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 490 | 0x39b4d0 | (unique, 0x100032d0, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100032d0, 4) | (unique, 0x50400, 4) | inferred |
| 491 | 0x39b4d4 | (unique, 0xb700, 8) = int_sext((unique, 0x100032d4, 4)) | (unique, 0xb700, 8) | (unique, 0x100032d4, 4) | inferred |
| 492 | 0x39b4d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 493 | 0x39b4d4 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 494 | 0x39b4d4 | (unique, 0x100032d4, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100032d4, 4) | (unique, 0x50400, 4) | inferred |
| 495 | 0x39b4d8 | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 496 | 0x39b4d8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 497 | 0x39b4d8 | (unique, 0x50400, 4) = int_zext((unique, 0x10001211, 1)) | (unique, 0x50400, 4) | (unique, 0x10001211, 1) | inferred |
| 498 | 0x39b4d8 | (unique, 0x10001211, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x10001211, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 499 | 0x39b4dc | (unique, 0xb700, 8) = int_sext((unique, 0x100032d8, 4)) | (unique, 0xb700, 8) | (unique, 0x100032d8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 617 | **Edges:** 1008

```mermaid
flowchart TD
    BB0["Block 0\n0x39b050\n0x39b070"]
    BB1["Block 1\n0x39d7b4\n0x39d7c0"]
    BB2["Block 2\n0x39b074\n0x39b084"]
    BB3["Block 3\n0x39d7c4\n0x39d7d0"]
    BB4["Block 4\n0x39b088\n0x39b08c"]
    BB5["Block 5\n0x39b090\n0x39b098"]
    BB6["Block 6\n0x39b11c\n0x39b120"]
    BB7["Block 7\n0x39b124\n0x39b128"]
    BB8["Block 8\n0x39b1d4\n0x39b1d8"]
    BB9["Block 9\n0x39b12c\n0x39b134"]
    BB10["Block 10\n0x39b1dc\n0x39b1e0"]
    BB11["Block 11\n0x39b09c\n0x39b0b8"]
    BB12["Block 12\n0x39b138\n0x39b13c"]
    BB13["Block 13\n0x39b0bc\n0x39b0c0"]
    BB14["Block 14\n0x39b1e4\n0x39b1e4"]
    BB15["Block 15\n0x39b1e8\n0x39b204"]
    BB16["Block 16\n0x39b208\n0x39b224"]
    BB17["Block 17\n0x39b224\n0x39b224"]
    BB18["Block 18\n0x39b224\n0x39b22c"]
    BB19["Block 19\n0x39b22c\n0x39b22c"]
    BB20["Block 20\n0x39b22c\n0x39b230"]
    BB21["Block 21\n0x39b0c4\n0x39b0c8"]
    BB22["Block 22\n0x39b238\n0x39b238"]
    BB23["Block 23\n0x39b23c\n0x39b258"]
    BB24["Block 24\n0x39b25c\n0x39b274"]
    BB25["Block 25\n0x39b274\n0x39b274"]
    BB26["Block 26\n0x39b274\n0x39b280"]
    BB27["Block 27\n0x39b280\n0x39b280"]
    BB28["Block 28\n0x39b280\n0x39b284"]
    BB29["Block 29\n0x39b0cc\n0x39b0d0"]
    BB30["Block 30\n0x39b0d4\n0x39b0d4"]
    BB31["Block 31\n0x39b0d8\n0x39b0e8"]
    BB32["Block 32\n0x39b0ec\n0x39b104"]
    BB33["Block 33\n0x39b104\n0x39b104"]
    BB34["Block 34\n0x39b104\n0x39b110"]
    BB35["Block 35\n0x39b110\n0x39b110"]
    BB36["Block 36\n0x39b110\n0x39b114"]
    BB37["Block 37\n0x39b288\n0x39b298"]
    BB38["Block 38\n0x39b140\n0x39b140"]
    BB39["Block 39\n0x39b144\n0x39b144"]
    BB40["Block 40\n0x39b148\n0x39b150"]
    BB41["Block 41\n0x39b154\n0x39b15c"]
    BB42["Block 42\n0x39b168\n0x39b168"]
    BB43["Block 43\n0x39b160\n0x39b164"]
    BB44["Block 44\n0x39b16c\n0x39b1b0"]
    BB45["Block 45\n0x39b1b4\n0x39b1d0"]
    BB46["Block 46\n0x39b29c\n0x39b2a0"]
    BB47["Block 47\n0x39b2a4\n0x39b2a8"]
    BB48["Block 48\n0x39b2ac\n0x39b2ec"]
    BB49["Block 49\n0x39b2f0\n0x39b304"]
    BB50["Block 50\n0x39b308\n0x39b310"]
    BB51["Block 51\n0x39b314\n0x39b328"]
    BB52["Block 52\n0x39b32c\n0x39b338"]
    BB53["Block 53\n0x39b33c\n0x39b350"]
    BB54["Block 54\n0x39b354\n0x39b358"]
    BB55["Block 55\n0x39b35c\n0x39b368"]
    BB56["Block 56\n0x39b36c\n0x39b394"]
    BB57["Block 57\n0x39b444\n0x39b448"]
    BB58["Block 58\n0x39b44c\n0x39b450"]
    BB59["Block 59\n0x39b5c8\n0x39b5cc"]
    BB60["Block 60\n0x39b5cc\n0x39b5cc"]
    BB61["Block 61\n0x39b5d8\n0x39b634"]
    BB62["Block 62\n0x39b660\n0x39b66c"]
    BB63["Block 63\n0x39b638\n0x39b658"]
    BB64["Block 64\n0x39b454\n0x39b458"]
    BB65["Block 65\n0x39b458\n0x39b458"]
    BB66["Block 66\n0x39b464\n0x39b490"]
    BB67["Block 67\n0x39b494\n0x39b4a0"]
    BB68["Block 68\n0x39b4c0\n0x39b50c"]
    BB69["Block 69\n0x39b4a4\n0x39b4a8"]
    BB70["Block 70\n0x39b4ac\n0x39b4bc"]
    BB71["Block 71\n0x39b510\n0x39b510"]
    BB72["Block 72\n0x39b514\n0x39b51c"]
    BB73["Block 73\n0x39b540\n0x39b544"]
    BB74["Block 74\n0x39b520\n0x39b53c"]
    BB75["Block 75\n0x39b548\n0x39b54c"]
    BB76["Block 76\n0x39b398\n0x39b39c"]
    BB77["Block 77\n0x39b3a0\n0x39b3a4"]
    BB78["Block 78\n0x39b554\n0x39b558"]
    BB79["Block 79\n0x39b558\n0x39b558"]
    BB80["Block 80\n0x39b564\n0x39b574"]
    BB81["Block 81\n0x39b578\n0x39b57c"]
    BB82["Block 82\n0x39b580\n0x39b590"]
    BB83["Block 83\n0x39b594\n0x39b59c"]
    BB84["Block 84\n0x39b5b4\n0x39b5b4"]
    BB85["Block 85\n0x39b5a0\n0x39b5b0"]
    BB86["Block 86\n0x39b5b8\n0x39b5c0"]
    BB87["Block 87\n0x39b3a8\n0x39b3ac"]
    BB88["Block 88\n0x39b3ac\n0x39b3ac"]
    BB89["Block 89\n0x39b3b8\n0x39b3c8"]
    BB90["Block 90\n0x39b3cc\n0x39b3d0"]
    BB91["Block 91\n0x39b3e4\n0x39b408"]
    BB92["Block 92\n0x39b3d4\n0x39b3d8"]
    BB93["Block 93\n0x39b3dc\n0x39b3e0"]
    BB94["Block 94\n0x39b40c\n0x39b40c"]
    BB95["Block 95\n0x39b410\n0x39b418"]
    BB96["Block 96\n0x39b430\n0x39b430"]
    BB97["Block 97\n0x39b41c\n0x39b42c"]
    BB98["Block 98\n0x39b434\n0x39b43c"]
    BB99["Block 99\n0x39b670\n0x39b6ac"]
    BB100["Block 100\n0x39ba14\n0x39ba24"]
    BB101["Block 101\n0x39b6b0\n0x39b6bc"]
    BB102["Block 102\n0x39ba24\n0x39ba24"]
    BB103["Block 103\n0x39b6c0\n0x39b6d4"]
    BB104["Block 104\n0x39b6d8\n0x39b6e8"]
    BB105["Block 105\n0x39b6ec\n0x39b6f4"]
    BB106["Block 106\n0x39d7d4\n0x39d7e0"]
    BB107["Block 107\n0x39ba28\n0x39ba2c"]
    BB108["Block 108\n0x39b6f8\n0x39b6f8"]
    BB109["Block 109\n0x39b6fc\n0x39b700"]
    BB110["Block 110\n0x39b704\n0x39b714"]
    BB111["Block 111\n0x39b718\n0x39b718"]
    BB112["Block 112\n0x39b894\n0x39b89c"]
    BB113["Block 113\n0x39b8a0\n0x39b8e0"]
    BB114["Block 114\n0x39bb54\n0x39bb5c"]
    BB115["Block 115\n0x39be2c\n0x39be2c"]
    BB116["Block 116\n0x39be30\n0x39be30"]
    BB117["Block 117\n0x39be34\n0x39be34"]
    BB118["Block 118\n0x39c8ac\n0x39c8ac"]
    BB119["Block 119\n0x39c8b0\n0x39c8b4"]
    BB120["Block 120\n0x39c8b8\n0x39c8c8"]
    BB121["Block 121\n0x39c8cc\n0x39c8cc"]
    BB122["Block 122\n0x39c904\n0x39c994"]
    BB123["Block 123\n0x39c8d0\n0x39c900"]
    BB124["Block 124\n0x39c998\n0x39c9a0"]
    BB125["Block 125\n0x39be38\n0x39be38"]
    BB126["Block 126\n0x39be3c\n0x39be40"]
    BB127["Block 127\n0x39be44\n0x39be50"]
    BB128["Block 128\n0x39beb4\n0x39bed4"]
    BB129["Block 129\n0x39be54\n0x39be58"]
    BB130["Block 130\n0x39be5c\n0x39beb0"]
    BB131["Block 131\n0x39bed8\n0x39bee4"]
    BB132["Block 132\n0x39bee8\n0x39bf18"]
    BB133["Block 133\n0x39bf24\n0x39bf34"]
    BB134["Block 134\n0x39bf1c\n0x39bf20"]
    BB135["Block 135\n0x39bf38\n0x39bf6c"]
    BB136["Block 136\n0x39bf78\n0x39bf88"]
    BB137["Block 137\n0x39bf70\n0x39bf74"]
    BB138["Block 138\n0x39bf8c\n0x39bfc0"]
    BB139["Block 139\n0x39bfcc\n0x39bfdc"]
    BB140["Block 140\n0x39bfc4\n0x39bfc8"]
    BB141["Block 141\n0x39bfe0\n0x39bfe4"]
    BB142["Block 142\n0x39bfe8\n0x39bff0"]
    BB143["Block 143\n0x39bb60\n0x39bb60"]
    BB144["Block 144\n0x39bb64\n0x39bb64"]
    BB145["Block 145\n0x39bb68\n0x39bb68"]
    BB146["Block 146\n0x39c780\n0x39c780"]
    BB147["Block 147\n0x39c784\n0x39c784"]
    BB148["Block 148\n0x39c788\n0x39c790"]
    BB149["Block 149\n0x39c794\n0x39c794"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB51
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB51
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB38
    BB12 -->|"branch true"| BB51
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB37
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB46
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB108
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB108
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB76
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB64
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB99
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB60
    BB63 -->|"branch false"| BB61
    BB63 -->|"branch true"| BB99
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB99
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB71
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB65
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB99
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB79
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB99
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB94
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB88
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB107
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB106
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB111
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch true"| BB113
    BB113 -->|"switch case"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB143
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB118
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB118
    BB117 -->|"branch false"| BB125
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB124
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch true"| BB120
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB131
    BB129 -->|"branch false"| BB132
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"fallthrough"| BB142
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB135
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB138
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB141
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch true"| BB127
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB146
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB146
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 467 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39b050 | 0x39b070 | 0 | 2 |
| 1 | 0x39d7b4 | 0x39d7c0 | 1 | 0 |
| 2 | 0x39b074 | 0x39b084 | 1 | 2 |
| 3 | 0x39d7c4 | 0x39d7d0 | 1 | 0 |
| 4 | 0x39b088 | 0x39b08c | 1 | 2 |
| 5 | 0x39b090 | 0x39b098 | 1 | 2 |
| 6 | 0x39b11c | 0x39b120 | 1 | 2 |
| 7 | 0x39b124 | 0x39b128 | 1 | 2 |
| 8 | 0x39b1d4 | 0x39b1d8 | 2 | 1 |
| 9 | 0x39b12c | 0x39b134 | 1 | 1 |
| 10 | 0x39b1dc | 0x39b1e0 | 2 | 1 |
| 11 | 0x39b09c | 0x39b0b8 | 1 | 2 |
| 12 | 0x39b138 | 0x39b13c | 1 | 2 |
| 13 | 0x39b0bc | 0x39b0c0 | 1 | 2 |
| 14 | 0x39b1e4 | 0x39b1e4 | 1 | 2 |
| 15 | 0x39b1e8 | 0x39b204 | 1 | 1 |
| 16 | 0x39b208 | 0x39b224 | 2 | 2 |
| 17 | 0x39b224 | 0x39b224 | 1 | 1 |
| 18 | 0x39b224 | 0x39b22c | 2 | 2 |
| 19 | 0x39b22c | 0x39b22c | 1 | 1 |
| 20 | 0x39b22c | 0x39b230 | 2 | 2 |
| 21 | 0x39b0c4 | 0x39b0c8 | 1 | 2 |
| 22 | 0x39b238 | 0x39b238 | 1 | 2 |
| 23 | 0x39b23c | 0x39b258 | 1 | 1 |
| 24 | 0x39b25c | 0x39b274 | 2 | 2 |
| 25 | 0x39b274 | 0x39b274 | 1 | 1 |
| 26 | 0x39b274 | 0x39b280 | 2 | 2 |
| 27 | 0x39b280 | 0x39b280 | 1 | 1 |
| 28 | 0x39b280 | 0x39b284 | 2 | 2 |
| 29 | 0x39b0cc | 0x39b0d0 | 1 | 2 |
| 30 | 0x39b0d4 | 0x39b0d4 | 1 | 2 |
| 31 | 0x39b0d8 | 0x39b0e8 | 1 | 1 |
| 32 | 0x39b0ec | 0x39b104 | 2 | 2 |
| 33 | 0x39b104 | 0x39b104 | 1 | 1 |
| 34 | 0x39b104 | 0x39b110 | 2 | 2 |
| 35 | 0x39b110 | 0x39b110 | 1 | 1 |
| 36 | 0x39b110 | 0x39b114 | 2 | 2 |
| 37 | 0x39b288 | 0x39b298 | 7 | 1 |
| 38 | 0x39b140 | 0x39b140 | 2 | 2 |
| 39 | 0x39b144 | 0x39b144 | 1 | 2 |
| 40 | 0x39b148 | 0x39b150 | 1 | 1 |
| 41 | 0x39b154 | 0x39b15c | 2 | 2 |
| 42 | 0x39b168 | 0x39b168 | 1 | 1 |
| 43 | 0x39b160 | 0x39b164 | 1 | 1 |
| 44 | 0x39b16c | 0x39b1b0 | 2 | 2 |
| 45 | 0x39b1b4 | 0x39b1d0 | 2 | 1 |
| 46 | 0x39b29c | 0x39b2a0 | 1 | 2 |
| 47 | 0x39b2a4 | 0x39b2a8 | 1 | 1 |
| 48 | 0x39b2ac | 0x39b2ec | 2 | 2 |
| 49 | 0x39b2f0 | 0x39b304 | 2 | 1 |
| 50 | 0x39b308 | 0x39b310 | 2 | 1 |
| 51 | 0x39b314 | 0x39b328 | 4 | 2 |
| 52 | 0x39b32c | 0x39b338 | 1 | 2 |
| 53 | 0x39b33c | 0x39b350 | 1 | 1 |
| 54 | 0x39b354 | 0x39b358 | 3 | 2 |
| 55 | 0x39b35c | 0x39b368 | 1 | 2 |
| 56 | 0x39b36c | 0x39b394 | 1 | 2 |
| 57 | 0x39b444 | 0x39b448 | 1 | 2 |
| 58 | 0x39b44c | 0x39b450 | 1 | 2 |
| 59 | 0x39b5c8 | 0x39b5cc | 2 | 1 |
| 60 | 0x39b5cc | 0x39b5cc | 2 | 2 |
| 61 | 0x39b5d8 | 0x39b634 | 2 | 2 |
| 62 | 0x39b660 | 0x39b66c | 1 | 1 |
| 63 | 0x39b638 | 0x39b658 | 1 | 2 |
| 64 | 0x39b454 | 0x39b458 | 1 | 1 |
| 65 | 0x39b458 | 0x39b458 | 2 | 2 |
| 66 | 0x39b464 | 0x39b490 | 1 | 2 |
| 67 | 0x39b494 | 0x39b4a0 | 1 | 2 |
| 68 | 0x39b4c0 | 0x39b50c | 2 | 1 |
| 69 | 0x39b4a4 | 0x39b4a8 | 1 | 2 |
| 70 | 0x39b4ac | 0x39b4bc | 1 | 1 |
| 71 | 0x39b510 | 0x39b510 | 2 | 1 |
| 72 | 0x39b514 | 0x39b51c | 2 | 2 |
| 73 | 0x39b540 | 0x39b544 | 1 | 1 |
| 74 | 0x39b520 | 0x39b53c | 1 | 1 |
| 75 | 0x39b548 | 0x39b54c | 2 | 1 |
| 76 | 0x39b398 | 0x39b39c | 1 | 2 |
| 77 | 0x39b3a0 | 0x39b3a4 | 1 | 2 |
| 78 | 0x39b554 | 0x39b558 | 2 | 1 |
| 79 | 0x39b558 | 0x39b558 | 2 | 2 |
| 80 | 0x39b564 | 0x39b574 | 1 | 2 |
| 81 | 0x39b578 | 0x39b57c | 1 | 2 |
| 82 | 0x39b580 | 0x39b590 | 2 | 1 |
| 83 | 0x39b594 | 0x39b59c | 2 | 2 |
| 84 | 0x39b5b4 | 0x39b5b4 | 1 | 1 |
| 85 | 0x39b5a0 | 0x39b5b0 | 1 | 1 |
| 86 | 0x39b5b8 | 0x39b5c0 | 2 | 1 |
| 87 | 0x39b3a8 | 0x39b3ac | 1 | 1 |
| 88 | 0x39b3ac | 0x39b3ac | 2 | 2 |
| 89 | 0x39b3b8 | 0x39b3c8 | 1 | 2 |
| 90 | 0x39b3cc | 0x39b3d0 | 1 | 2 |
| 91 | 0x39b3e4 | 0x39b408 | 2 | 1 |
| 92 | 0x39b3d4 | 0x39b3d8 | 1 | 2 |
| 93 | 0x39b3dc | 0x39b3e0 | 1 | 1 |
| 94 | 0x39b40c | 0x39b40c | 2 | 1 |
| 95 | 0x39b410 | 0x39b418 | 2 | 2 |
| 96 | 0x39b430 | 0x39b430 | 1 | 1 |
| 97 | 0x39b41c | 0x39b42c | 1 | 1 |
| 98 | 0x39b434 | 0x39b43c | 2 | 1 |
| 99 | 0x39b670 | 0x39b6ac | 5 | 2 |
| 100 | 0x39ba14 | 0x39ba24 | 1 | 1 |
| 101 | 0x39b6b0 | 0x39b6bc | 1 | 1 |
| 102 | 0x39ba24 | 0x39ba24 | 2 | 2 |
| 103 | 0x39b6c0 | 0x39b6d4 | 1 | 2 |
| 104 | 0x39b6d8 | 0x39b6e8 | 1 | 1 |
| 105 | 0x39b6ec | 0x39b6f4 | 2 | 2 |
| 106 | 0x39d7d4 | 0x39d7e0 | 1 | 0 |
| 107 | 0x39ba28 | 0x39ba2c | 1 | 1 |
| 108 | 0x39b6f8 | 0x39b6f8 | 4 | 2 |
| 109 | 0x39b6fc | 0x39b700 | 1 | 2 |
| 110 | 0x39b704 | 0x39b714 | 1 | 1 |
| 111 | 0x39b718 | 0x39b718 | 3 | 2 |
| 112 | 0x39b894 | 0x39b89c | 1 | 2 |
| 113 | 0x39b8a0 | 0x39b8e0 | 1 | 5 |
| 114 | 0x39bb54 | 0x39bb5c | 1 | 2 |
| 115 | 0x39be2c | 0x39be2c | 1 | 2 |
| 116 | 0x39be30 | 0x39be30 | 1 | 2 |
| 117 | 0x39be34 | 0x39be34 | 1 | 2 |
| 118 | 0x39c8ac | 0x39c8ac | 3 | 2 |
| 119 | 0x39c8b0 | 0x39c8b4 | 1 | 1 |
| 120 | 0x39c8b8 | 0x39c8c8 | 2 | 2 |
| 121 | 0x39c8cc | 0x39c8cc | 1 | 2 |
| 122 | 0x39c904 | 0x39c994 | 1 | 1 |
| 123 | 0x39c8d0 | 0x39c900 | 1 | 1 |
| 124 | 0x39c998 | 0x39c9a0 | 3 | 2 |
| 125 | 0x39be38 | 0x39be38 | 1 | 2 |
| 126 | 0x39be3c | 0x39be40 | 1 | 1 |
| 127 | 0x39be44 | 0x39be50 | 2 | 2 |
| 128 | 0x39beb4 | 0x39bed4 | 1 | 1 |
| 129 | 0x39be54 | 0x39be58 | 1 | 2 |
| 130 | 0x39be5c | 0x39beb0 | 1 | 1 |
| 131 | 0x39bed8 | 0x39bee4 | 2 | 1 |
| 132 | 0x39bee8 | 0x39bf18 | 1 | 2 |
| 133 | 0x39bf24 | 0x39bf34 | 1 | 1 |
| 134 | 0x39bf1c | 0x39bf20 | 1 | 1 |
| 135 | 0x39bf38 | 0x39bf6c | 2 | 2 |
| 136 | 0x39bf78 | 0x39bf88 | 1 | 1 |
| 137 | 0x39bf70 | 0x39bf74 | 1 | 1 |
| 138 | 0x39bf8c | 0x39bfc0 | 2 | 2 |
| 139 | 0x39bfcc | 0x39bfdc | 1 | 1 |
| 140 | 0x39bfc4 | 0x39bfc8 | 1 | 1 |
| 141 | 0x39bfe0 | 0x39bfe4 | 2 | 1 |
| 142 | 0x39bfe8 | 0x39bff0 | 2 | 2 |
| 143 | 0x39bb60 | 0x39bb60 | 1 | 2 |
| 144 | 0x39bb64 | 0x39bb64 | 1 | 2 |
| 145 | 0x39bb68 | 0x39bb68 | 1 | 2 |
| 146 | 0x39c780 | 0x39c780 | 3 | 2 |
| 147 | 0x39c784 | 0x39c784 | 1 | 1 |
| 148 | 0x39c788 | 0x39c790 | 2 | 2 |
| 149 | 0x39c794 | 0x39c794 | 1 | 2 |
| 150 | 0x39c7b0 | 0x39c818 | 1 | 1 |
| 151 | 0x39c798 | 0x39c7ac | 1 | 1 |
| 152 | 0x39c81c | 0x39c81c | 2 | 1 |
| 153 | 0x39c820 | 0x39c828 | 2 | 2 |
| 154 | 0x39bb6c | 0x39bb6c | 1 | 2 |
| 155 | 0x39bb70 | 0x39bb70 | 1 | 1 |
| 156 | 0x39bb74 | 0x39bb78 | 2 | 2 |
| 157 | 0x39bba8 | 0x39bbbc | 1 | 1 |
| 158 | 0x39bb7c | 0x39bb80 | 1 | 2 |
| 159 | 0x39bbc0 | 0x39bbe4 | 1 | 2 |
| 160 | 0x39bbf0 | 0x39bbf4 | 1 | 1 |
| 161 | 0x39bbe8 | 0x39bbec | 1 | 1 |
| 162 | 0x39bbf8 | 0x39bc1c | 2 | 2 |
| 163 | 0x39bc28 | 0x39bc2c | 1 | 1 |
| 164 | 0x39bc20 | 0x39bc24 | 1 | 1 |
| 165 | 0x39bc30 | 0x39bc54 | 2 | 2 |
| 166 | 0x39bc60 | 0x39bc64 | 1 | 1 |
| 167 | 0x39bc58 | 0x39bc5c | 1 | 1 |
| 168 | 0x39bb84 | 0x39bba4 | 1 | 1 |
| 169 | 0x39bc68 | 0x39bc74 | 4 | 2 |
| 170 | 0x39bacc | 0x39bad4 | 1 | 2 |
| 171 | 0x39bd6c | 0x39bd6c | 1 | 2 |
| 172 | 0x39bd70 | 0x39bd70 | 1 | 2 |
| 173 | 0x39bd74 | 0x39bd74 | 1 | 2 |
| 174 | 0x39c830 | 0x39c830 | 3 | 2 |
| 175 | 0x39c834 | 0x39c838 | 1 | 1 |
| 176 | 0x39c83c | 0x39c84c | 2 | 2 |
| 177 | 0x39c850 | 0x39c850 | 1 | 2 |
| 178 | 0x39c868 | 0x39c898 | 1 | 1 |
| 179 | 0x39c854 | 0x39c864 | 1 | 1 |
| 180 | 0x39c89c | 0x39c8a4 | 3 | 2 |
| 181 | 0x39bd78 | 0x39bd78 | 1 | 2 |
| 182 | 0x39bd7c | 0x39bd88 | 1 | 1 |
| 183 | 0x39bd98 | 0x39bda4 | 2 | 2 |
| 184 | 0x39bdc8 | 0x39bdcc | 1 | 1 |
| 185 | 0x39bda8 | 0x39bdac | 1 | 2 |
| 186 | 0x39bdb0 | 0x39bdc4 | 1 | 1 |
| 187 | 0x39bdd0 | 0x39bdfc | 1 | 2 |
| 188 | 0x39be00 | 0x39be10 | 1 | 1 |
| 189 | 0x39be14 | 0x39be14 | 3 | 1 |
| 190 | 0x39bd8c | 0x39bd94 | 1 | 1 |
| 191 | 0x39be18 | 0x39be24 | 2 | 2 |
| 192 | 0x39bad8 | 0x39bad8 | 1 | 2 |
| 193 | 0x39badc | 0x39badc | 1 | 2 |
| 194 | 0x39bae0 | 0x39bae0 | 1 | 2 |
| 195 | 0x39c72c | 0x39c72c | 4 | 2 |
| 196 | 0x39c730 | 0x39c738 | 1 | 2 |
| 197 | 0x39c73c | 0x39c73c | 1 | 2 |
| 198 | 0x39c748 | 0x39c768 | 1 | 1 |
| 199 | 0x39c740 | 0x39c744 | 1 | 1 |
| 200 | 0x39c76c | 0x39c76c | 2 | 1 |
| 201 | 0x39c770 | 0x39c778 | 2 | 1 |
| 202 | 0x39bae4 | 0x39bae4 | 2 | 2 |
| 203 | 0x39bae8 | 0x39baec | 1 | 2 |
| 204 | 0x39bb04 | 0x39bb08 | 1 | 1 |
| 205 | 0x39baf0 | 0x39baf4 | 1 | 2 |
| 206 | 0x39bb0c | 0x39bb30 | 1 | 2 |
| 207 | 0x39bb3c | 0x39bb40 | 1 | 1 |
| 208 | 0x39bb34 | 0x39bb38 | 1 | 1 |
| 209 | 0x39baf8 | 0x39bb00 | 1 | 1 |
| 210 | 0x39bb44 | 0x39bb4c | 4 | 1 |
| 211 | 0x39ba34 | 0x39ba3c | 1 | 2 |
| 212 | 0x39bc7c | 0x39bc7c | 1 | 2 |
| 213 | 0x39caac | 0x39caac | 1 | 2 |
| 214 | 0x39cab0 | 0x39cab4 | 1 | 1 |
| 215 | 0x39cab8 | 0x39cac8 | 2 | 2 |
| 216 | 0x39cacc | 0x39cae0 | 1 | 2 |
| 217 | 0x39cae4 | 0x39caf8 | 1 | 2 |
| 218 | 0x39cafc | 0x39cb28 | 1 | 1 |
| 219 | 0x39cb2c | 0x39cb34 | 4 | 2 |
| 220 | 0x39bc80 | 0x39bc80 | 1 | 2 |
| 221 | 0x39bc84 | 0x39bc8c | 1 | 1 |
| 222 | 0x39bc90 | 0x39bcac | 2 | 2 |
| 223 | 0x39bd08 | 0x39bd0c | 1 | 1 |
| 224 | 0x39bcb0 | 0x39bcc8 | 1 | 2 |
| 225 | 0x39bccc | 0x39bcdc | 1 | 2 |
| 226 | 0x39bd10 | 0x39bd48 | 3 | 1 |
| 227 | 0x39bce0 | 0x39bd04 | 1 | 1 |
| 228 | 0x39bd4c | 0x39bd64 | 2 | 2 |
| 229 | 0x39ba40 | 0x39ba40 | 1 | 2 |
| 230 | 0x39ca4c | 0x39ca4c | 1 | 2 |
| 231 | 0x39ca50 | 0x39ca54 | 1 | 1 |
| 232 | 0x39ca58 | 0x39ca60 | 2 | 2 |
| 233 | 0x39ca64 | 0x39ca70 | 1 | 2 |
| 234 | 0x39ca74 | 0x39ca80 | 1 | 2 |
| 235 | 0x39ca84 | 0x39ca98 | 1 | 1 |
| 236 | 0x39ca9c | 0x39caa4 | 4 | 2 |
| 237 | 0x39ba44 | 0x39ba44 | 1 | 2 |
| 238 | 0x39ba48 | 0x39ba4c | 1 | 1 |
| 239 | 0x39ba50 | 0x39ba5c | 2 | 2 |
| 240 | 0x39ba60 | 0x39ba68 | 1 | 2 |
| 241 | 0x39ba6c | 0x39ba78 | 1 | 2 |
| 242 | 0x39ba98 | 0x39bab0 | 3 | 1 |
| 243 | 0x39ba7c | 0x39ba94 | 1 | 1 |
| 244 | 0x39bab4 | 0x39bac4 | 2 | 2 |
| 245 | 0x39b8e4 | 0x39b904 | 1 | 6 |
| 246 | 0x39cc90 | 0x39cc90 | 1 | 2 |
| 247 | 0x39cf80 | 0x39cf80 | 1 | 2 |
| 248 | 0x39cf84 | 0x39cf88 | 1 | 1 |
| 249 | 0x39cf8c | 0x39cf9c | 2 | 2 |
| 250 | 0x39cfa0 | 0x39cfac | 1 | 1 |
| 251 | 0x39cfb0 | 0x39cfb8 | 2 | 2 |
| 252 | 0x39cc94 | 0x39cc94 | 1 | 2 |
| 253 | 0x39cc98 | 0x39cc9c | 1 | 1 |
| 254 | 0x39cca0 | 0x39ccb8 | 2 | 2 |
| 255 | 0x39ccbc | 0x39ccc4 | 1 | 1 |
| 256 | 0x39ccc8 | 0x39ccdc | 2 | 2 |
| 257 | 0x39cc5c | 0x39cc5c | 1 | 2 |
| 258 | 0x39cf54 | 0x39cf54 | 1 | 2 |
| 259 | 0x39cf58 | 0x39cf58 | 1 | 1 |
| 260 | 0x39cf5c | 0x39cf64 | 2 | 2 |
| 261 | 0x39cf68 | 0x39cf6c | 1 | 1 |
| 262 | 0x39cf70 | 0x39cf78 | 2 | 2 |
| 263 | 0x39cc60 | 0x39cc60 | 1 | 2 |
| 264 | 0x39cc64 | 0x39cc64 | 1 | 1 |
| 265 | 0x39cc68 | 0x39cc70 | 2 | 2 |
| 266 | 0x39cc7c | 0x39cc7c | 1 | 1 |
| 267 | 0x39cc74 | 0x39cc78 | 1 | 1 |
| 268 | 0x39cc80 | 0x39cc88 | 2 | 2 |
| 269 | 0x39cbd0 | 0x39cbd0 | 1 | 2 |
| 270 | 0x39cef4 | 0x39cef4 | 1 | 2 |
| 271 | 0x39cef8 | 0x39cf04 | 1 | 1 |
| 272 | 0x39cf08 | 0x39cf18 | 2 | 2 |
| 273 | 0x39cf1c | 0x39cf34 | 1 | 1 |
| 274 | 0x39cf38 | 0x39cf44 | 2 | 2 |
| 275 | 0x39cf48 | 0x39cf48 | 1 | 1 |
| 276 | 0x39cf48 | 0x39cf4c | 2 | 2 |
| 277 | 0x39cbd4 | 0x39cbd4 | 1 | 2 |
| 278 | 0x39cbd8 | 0x39cbe4 | 1 | 1 |
| 279 | 0x39cbe8 | 0x39cbf8 | 2 | 2 |
| 280 | 0x39cc18 | 0x39cc30 | 1 | 1 |
| 281 | 0x39cbfc | 0x39cc14 | 1 | 1 |
| 282 | 0x39cc34 | 0x39cc48 | 2 | 2 |
| 283 | 0x39cc48 | 0x39cc50 | 1 | 1 |
| 284 | 0x39cc50 | 0x39cc54 | 2 | 2 |
| 285 | 0x39cb3c | 0x39cb3c | 1 | 2 |
| 286 | 0x39ce94 | 0x39ce94 | 1 | 2 |
| 287 | 0x39ce98 | 0x39cea4 | 1 | 1 |
| 288 | 0x39cea8 | 0x39ceb8 | 2 | 2 |
| 289 | 0x39cebc | 0x39ced4 | 1 | 1 |
| 290 | 0x39ced8 | 0x39cee4 | 2 | 2 |
| 291 | 0x39cee8 | 0x39cee8 | 1 | 1 |
| 292 | 0x39cee8 | 0x39ceec | 2 | 2 |
| 293 | 0x39cb40 | 0x39cb40 | 1 | 2 |
| 294 | 0x39cb44 | 0x39cb50 | 1 | 1 |
| 295 | 0x39cb54 | 0x39cb64 | 2 | 2 |
| 296 | 0x39cb84 | 0x39cba4 | 1 | 1 |
| 297 | 0x39cb68 | 0x39cb80 | 1 | 1 |
| 298 | 0x39cba8 | 0x39cbbc | 2 | 2 |
| 299 | 0x39cbbc | 0x39cbc4 | 1 | 1 |
| 300 | 0x39cbc4 | 0x39cbc8 | 2 | 2 |
| 301 | 0x39b908 | 0x39b908 | 1 | 2 |
| 302 | 0x39b90c | 0x39b918 | 1 | 1 |
| 303 | 0x39b91c | 0x39b92c | 2 | 2 |
| 304 | 0x39b930 | 0x39b948 | 1 | 1 |
| 305 | 0x39b94c | 0x39b958 | 2 | 2 |
| 306 | 0x39b95c | 0x39b95c | 1 | 1 |
| 307 | 0x39b95c | 0x39b960 | 2 | 2 |
| 308 | 0x39b71c | 0x39b730 | 44 | 2 |
| 309 | 0x39b734 | 0x39b734 | 1 | 2 |
| 310 | 0x39b968 | 0x39b96c | 1 | 2 |
| 311 | 0x39b970 | 0x39b974 | 1 | 2 |
| 312 | 0x39b738 | 0x39b738 | 1 | 1 |
| 313 | 0x39b73c | 0x39b740 | 2 | 2 |
| 314 | 0x39b744 | 0x39b75c | 1 | 2 |
| 315 | 0x39b760 | 0x39b764 | 1 | 2 |
| 316 | 0x39b768 | 0x39b768 | 2 | 2 |
| 317 | 0x39b76c | 0x39b770 | 1 | 2 |
| 318 | 0x39b774 | 0x39b77c | 2 | 2 |
| 319 | 0x39b780 | 0x39b794 | 1 | 5 |
| 320 | 0x39ca0c | 0x39ca10 | 1 | 2 |
| 321 | 0x39cd94 | 0x39cd94 | 1 | 2 |
| 322 | 0x39cd98 | 0x39cd98 | 1 | 1 |
| 323 | 0x39cd9c | 0x39ce04 | 2 | 2 |
| 324 | 0x39ca14 | 0x39ca14 | 2 | 2 |
| 325 | 0x39ca18 | 0x39ca44 | 1 | 1 |
| 326 | 0x39c9e8 | 0x39c9ec | 1 | 2 |
| 327 | 0x39cd5c | 0x39cd5c | 1 | 2 |
| 328 | 0x39cd60 | 0x39cd60 | 1 | 1 |
| 329 | 0x39cd64 | 0x39cd8c | 2 | 2 |
| 330 | 0x39c9f0 | 0x39c9f0 | 2 | 2 |
| 331 | 0x39c9f4 | 0x39ca04 | 1 | 1 |
| 332 | 0x39c9a8 | 0x39c9ac | 1 | 2 |
| 333 | 0x39cce4 | 0x39cce4 | 1 | 2 |
| 334 | 0x39cce8 | 0x39cce8 | 1 | 1 |
| 335 | 0x39ccec | 0x39cd54 | 2 | 2 |
| 336 | 0x39c9b0 | 0x39c9b0 | 2 | 2 |
| 337 | 0x39c9b4 | 0x39c9e0 | 1 | 1 |
| 338 | 0x39b798 | 0x39b79c | 1 | 2 |
| 339 | 0x39b7a0 | 0x39b7a0 | 1 | 2 |
| 340 | 0x39b7a4 | 0x39b7a8 | 1 | 1 |
| 341 | 0x39b7ac | 0x39b83c | 2 | 2 |
| 342 | 0x39b840 | 0x39b840 | 1 | 1 |
| 343 | 0x39b844 | 0x39b848 | 2 | 2 |
| 344 | 0x39cfc0 | 0x39cfc0 | 1 | 2 |
| 345 | 0x39cfc4 | 0x39cfc4 | 1 | 1 |
| 346 | 0x39cfc8 | 0x39cff8 | 2 | 2 |
| 347 | 0x39b84c | 0x39b850 | 1 | 2 |
| 348 | 0x39d000 | 0x39d000 | 2 | 2 |
| 349 | 0x39d004 | 0x39d014 | 1 | 1 |
| 350 | 0x39b854 | 0x39b858 | 1 | 2 |
| 351 | 0x39b85c | 0x39b85c | 2 | 2 |
| 352 | 0x39b864 | 0x39b88c | 1 | 1 |
| 353 | 0x39b978 | 0x39b980 | 23 | 2 |
| 354 | 0x39b984 | 0x39b990 | 1 | 2 |
| 355 | 0x39b994 | 0x39b9a8 | 1 | 1 |
| 356 | 0x39b9ac | 0x39b9ac | 3 | 2 |
| 357 | 0x39b9b0 | 0x39b9b4 | 1 | 2 |
| 358 | 0x39b9b8 | 0x39b9b8 | 1 | 2 |
| 359 | 0x39b9bc | 0x39b9cc | 1 | 2 |
| 360 | 0x39bff8 | 0x39bffc | 1 | 2 |
| 361 | 0x39c000 | 0x39c000 | 1 | 2 |
| 362 | 0x39c004 | 0x39c014 | 1 | 1 |
| 363 | 0x39c018 | 0x39c040 | 2 | 2 |
| 364 | 0x39b9d0 | 0x39b9d4 | 1 | 2 |
| 365 | 0x39b9d8 | 0x39b9dc | 1 | 2 |
| 366 | 0x39c048 | 0x39c054 | 4 | 1 |
| 367 | 0x39b9e0 | 0x39b9e0 | 1 | 2 |
| 368 | 0x39b9e4 | 0x39b9f4 | 1 | 1 |
| 369 | 0x39b9f8 | 0x39ba0c | 2 | 2 |
| 370 | 0x39c058 | 0x39c05c | 7 | 2 |
| 371 | 0x39c060 | 0x39c068 | 1 | 2 |
| 372 | 0x39c06c | 0x39c074 | 1 | 2 |
| 373 | 0x39c078 | 0x39c088 | 1 | 1 |
| 374 | 0x39c08c | 0x39c0b4 | 2 | 2 |
| 375 | 0x39c0b8 | 0x39c0b8 | 1 | 1 |
| 376 | 0x39c0bc | 0x39c0d8 | 2 | 1 |
| 377 | 0x39c0dc | 0x39c0dc | 3 | 2 |
| 378 | 0x39c0e0 | 0x39c0e8 | 1 | 2 |
| 379 | 0x39c0ec | 0x39c0f4 | 1 | 2 |
| 380 | 0x39c0f8 | 0x39c104 | 1 | 1 |
| 381 | 0x39c108 | 0x39c114 | 2 | 2 |
| 382 | 0x39c118 | 0x39c118 | 1 | 1 |
| 383 | 0x39c11c | 0x39c138 | 2 | 1 |
| 384 | 0x39c13c | 0x39c13c | 3 | 2 |
| 385 | 0x39c140 | 0x39c148 | 1 | 2 |
| 386 | 0x39c14c | 0x39c168 | 1 | 2 |
| 387 | 0x39c16c | 0x39c170 | 1 | 2 |
| 388 | 0x39c1b4 | 0x39c1b4 | 2 | 2 |
| 389 | 0x39c1b8 | 0x39c1bc | 1 | 2 |
| 390 | 0x39c264 | 0x39c264 | 2 | 2 |
| 391 | 0x39c268 | 0x39c268 | 1 | 2 |
| 392 | 0x39c26c | 0x39c270 | 1 | 2 |
| 393 | 0x39c274 | 0x39c284 | 2 | 2 |
| 394 | 0x39c288 | 0x39c28c | 5 | 1 |
| 395 | 0x39c1c0 | 0x39c1c0 | 1 | 2 |
| 396 | 0x39c1c8 | 0x39c1f8 | 2 | 2 |
| 397 | 0x39c174 | 0x39c174 | 1 | 2 |
| 398 | 0x39c204 | 0x39c204 | 2 | 1 |
| 399 | 0x39c17c | 0x39c1ac | 2 | 2 |
| 400 | 0x39c1fc | 0x39c200 | 2 | 1 |
| 401 | 0x39c208 | 0x39c220 | 2 | 2 |
| 402 | 0x39c224 | 0x39c234 | 1 | 1 |
| 403 | 0x39c248 | 0x39c25c | 1 | 1 |
| 404 | 0x39c28c | 0x39c28c | 3 | 2 |
| 405 | 0x39c238 | 0x39c244 | 1 | 0 |
| 406 | 0x39c290 | 0x39c290 | 1 | 1 |
| 407 | 0x39c294 | 0x39c294 | 2 | 2 |
| 408 | 0x39c298 | 0x39c2a0 | 1 | 2 |
| 409 | 0x39c2a4 | 0x39c2ac | 1 | 2 |
| 410 | 0x39c2b0 | 0x39c2b8 | 1 | 2 |
| 411 | 0x39c2bc | 0x39c2d0 | 1 | 1 |
| 412 | 0x39c2d4 | 0x39c2e8 | 2 | 2 |
| 413 | 0x39c2ec | 0x39c2f0 | 1 | 1 |
| 414 | 0x39c2f4 | 0x39c30c | 2 | 1 |
| 415 | 0x39c310 | 0x39c310 | 4 | 2 |
| 416 | 0x39c314 | 0x39c318 | 1 | 2 |
| 417 | 0x39c31c | 0x39c32c | 1 | 1 |
| 418 | 0x39c330 | 0x39c330 | 3 | 2 |
| 419 | 0x39c334 | 0x39c344 | 1 | 1 |
| 420 | 0x39c348 | 0x39c348 | 2 | 2 |
| 421 | 0x39c34c | 0x39c360 | 1 | 2 |
| 422 | 0x39c39c | 0x39c3a8 | 1 | 2 |
| 423 | 0x39c3fc | 0x39c3fc | 1 | 2 |
| 424 | 0x39c400 | 0x39c400 | 1 | 1 |
| 425 | 0x39c404 | 0x39c424 | 2 | 2 |
| 426 | 0x39c3ac | 0x39c3ac | 1 | 2 |
| 427 | 0x39c3b0 | 0x39c3c0 | 1 | 2 |
| 428 | 0x39c490 | 0x39c49c | 1 | 2 |
| 429 | 0x39c4a0 | 0x39c4a8 | 1 | 1 |
| 430 | 0x39c4ac | 0x39c4cc | 2 | 2 |
| 431 | 0x39c4d0 | 0x39c4d0 | 1 | 2 |
| 432 | 0x39c3c4 | 0x39c3c8 | 1 | 1 |
| 433 | 0x39c4d4 | 0x39c4d8 | 3 | 1 |
| 434 | 0x39c4dc | 0x39c4ec | 2 | 2 |
| 435 | 0x39c364 | 0x39c368 | 1 | 2 |
| 436 | 0x39c36c | 0x39c378 | 1 | 2 |
| 437 | 0x39c3cc | 0x39c3cc | 1 | 2 |
| 438 | 0x39c3d0 | 0x39c3d0 | 1 | 1 |
| 439 | 0x39c3d4 | 0x39c3f4 | 2 | 2 |
| 440 | 0x39c37c | 0x39c37c | 1 | 2 |
| 441 | 0x39c380 | 0x39c390 | 1 | 2 |
| 442 | 0x39c42c | 0x39c438 | 1 | 2 |
| 443 | 0x39c43c | 0x39c444 | 1 | 1 |
| 444 | 0x39c448 | 0x39c468 | 2 | 2 |
| 445 | 0x39c46c | 0x39c46c | 1 | 2 |
| 446 | 0x39c394 | 0x39c398 | 1 | 1 |
| 447 | 0x39c470 | 0x39c474 | 3 | 1 |
| 448 | 0x39c478 | 0x39c488 | 2 | 2 |
| 449 | 0x39c4f0 | 0x39c4f4 | 12 | 2 |
| 450 | 0x39c4f8 | 0x39c500 | 1 | 2 |
| 451 | 0x39c504 | 0x39c50c | 1 | 2 |
| 452 | 0x39c520 | 0x39c53c | 1 | 1 |
| 453 | 0x39c510 | 0x39c51c | 1 | 1 |
| 454 | 0x39c540 | 0x39c554 | 2 | 2 |
| 455 | 0x39c558 | 0x39c568 | 1 | 1 |
| 456 | 0x39c56c | 0x39c574 | 2 | 1 |
| 457 | 0x39c578 | 0x39c580 | 2 | 2 |
| 458 | 0x39c584 | 0x39c588 | 1 | 2 |
| 459 | 0x39c594 | 0x39c594 | 2 | 1 |
| 460 | 0x39c58c | 0x39c590 | 1 | 1 |
| 461 | 0x39c598 | 0x39c5a0 | 2 | 2 |
| 462 | 0x39c5a4 | 0x39c5a4 | 1 | 2 |
| 463 | 0x39c5a8 | 0x39c5c8 | 1 | 5 |
| 464 | 0x39c6dc | 0x39c6e4 | 1 | 2 |
| 465 | 0x39c6e8 | 0x39c6f0 | 1 | 1 |
| 466 | 0x39c6f4 | 0x39c71c | 2 | 2 |
| 467 | 0x39c71c | 0x39c71c | 1 | 1 |
| 468 | 0x39c71c | 0x39c724 | 2 | 2 |
| 469 | 0x39c69c | 0x39c6a4 | 1 | 2 |
| 470 | 0x39c6a8 | 0x39c6b0 | 1 | 1 |
| 471 | 0x39c6b4 | 0x39c6c4 | 2 | 2 |
| 472 | 0x39c6c4 | 0x39c6c4 | 1 | 1 |
| 473 | 0x39c6c4 | 0x39c6d4 | 2 | 2 |
| 474 | 0x39c658 | 0x39c660 | 1 | 2 |
| 475 | 0x39c664 | 0x39c67c | 1 | 2 |
| 476 | 0x39c67c | 0x39c67c | 1 | 1 |
| 477 | 0x39c67c | 0x39c690 | 2 | 2 |
| 478 | 0x39ce0c | 0x39ce10 | 1 | 2 |
| 479 | 0x39ce14 | 0x39ce24 | 1 | 1 |
| 480 | 0x39ce28 | 0x39ce84 | 2 | 2 |
| 481 | 0x39ce88 | 0x39ce8c | 1 | 2 |
| 482 | 0x39d020 | 0x39d034 | 4 | 2 |
| 483 | 0x39c5cc | 0x39c5d4 | 1 | 2 |
| 484 | 0x39c5d8 | 0x39c5e4 | 1 | 2 |
| 485 | 0x39c5e4 | 0x39c5e4 | 1 | 1 |
| 486 | 0x39c5e4 | 0x39c5f4 | 2 | 2 |
| 487 | 0x39c5f8 | 0x39c5fc | 1 | 2 |
| 488 | 0x39c600 | 0x39c60c | 1 | 1 |
| 489 | 0x39c610 | 0x39c630 | 2 | 2 |
| 490 | 0x39c634 | 0x39c638 | 1 | 2 |
| 491 | 0x39c640 | 0x39c650 | 4 | 2 |
| 492 | 0x39d038 | 0x39d038 | 12 | 1 |
| 493 | 0x39d03c | 0x39d03c | 3 | 2 |
| 494 | 0x39d040 | 0x39d048 | 1 | 2 |
| 495 | 0x39d04c | 0x39d05c | 1 | 2 |
| 496 | 0x39d0bc | 0x39d0bc | 1 | 2 |
| 497 | 0x39d0c0 | 0x39d0d4 | 1 | 1 |
| 498 | 0x39d0d8 | 0x39d0ec | 2 | 2 |
| 499 | 0x39d0ec | 0x39d0ec | 1 | 1 |
| 500 | 0x39d0ec | 0x39d0f8 | 2 | 2 |
| 501 | 0x39d0f8 | 0x39d0f8 | 1 | 1 |
| 502 | 0x39d0f8 | 0x39d0fc | 2 | 2 |
| 503 | 0x39d060 | 0x39d064 | 1 | 2 |
| 504 | 0x39d104 | 0x39d104 | 1 | 2 |
| 505 | 0x39d108 | 0x39d124 | 1 | 1 |
| 506 | 0x39d128 | 0x39d140 | 2 | 2 |
| 507 | 0x39d140 | 0x39d140 | 1 | 1 |
| 508 | 0x39d140 | 0x39d14c | 2 | 2 |
| 509 | 0x39d14c | 0x39d14c | 1 | 1 |
| 510 | 0x39d14c | 0x39d150 | 2 | 2 |
| 511 | 0x39d068 | 0x39d06c | 1 | 2 |
| 512 | 0x39d070 | 0x39d070 | 1 | 2 |
| 513 | 0x39d074 | 0x39d08c | 1 | 1 |
| 514 | 0x39d090 | 0x39d0a0 | 2 | 2 |
| 515 | 0x39d0a0 | 0x39d0a0 | 1 | 1 |
| 516 | 0x39d0a0 | 0x39d0b0 | 2 | 2 |
| 517 | 0x39d0b0 | 0x39d0b0 | 1 | 1 |
| 518 | 0x39d0b0 | 0x39d0b4 | 2 | 2 |
| 519 | 0x39d154 | 0x39d16c | 7 | 1 |
| 520 | 0x39d170 | 0x39d178 | 3 | 2 |
| 521 | 0x39d17c | 0x39d180 | 1 | 2 |
| 522 | 0x39d184 | 0x39d18c | 1 | 1 |
| 523 | 0x39d190 | 0x39d194 | 3 | 2 |
| 524 | 0x39d1a4 | 0x39d1b8 | 1 | 1 |
| 525 | 0x39d1b8 | 0x39d1b8 | 2 | 2 |
| 526 | 0x39d1bc | 0x39d1d0 | 1 | 1 |
| 527 | 0x39d19c | 0x39d19c | 2 | 2 |
| 528 | 0x39d1d4 | 0x39d1f0 | 1 | 2 |
| 529 | 0x39d234 | 0x39d23c | 1 | 2 |
| 530 | 0x39d2dc | 0x39d2e8 | 1 | 2 |
| 531 | 0x39d454 | 0x39d46c | 1 | 2 |
| 532 | 0x39d470 | 0x39d480 | 1 | 1 |
| 533 | 0x39d484 | 0x39d4c8 | 2 | 2 |
| 534 | 0x39d2ec | 0x39d2ec | 1 | 2 |
| 535 | 0x39d2f0 | 0x39d304 | 1 | 1 |
| 536 | 0x39d308 | 0x39d34c | 2 | 2 |
| 537 | 0x39d4cc | 0x39d4d0 | 4 | 1 |
| 538 | 0x39d240 | 0x39d244 | 1 | 2 |
| 539 | 0x39d248 | 0x39d24c | 1 | 2 |
| 540 | 0x39d398 | 0x39d3a8 | 1 | 2 |
| 541 | 0x39d3ac | 0x39d3b8 | 1 | 1 |
| 542 | 0x39d3bc | 0x39d3e4 | 2 | 2 |
| 543 | 0x39d250 | 0x39d250 | 1 | 2 |
| 544 | 0x39d254 | 0x39d260 | 1 | 1 |
| 545 | 0x39d264 | 0x39d28c | 2 | 2 |
| 546 | 0x39d3e8 | 0x39d3f0 | 4 | 1 |
| 547 | 0x39d1f4 | 0x39d1f4 | 1 | 2 |
| 548 | 0x39d1f8 | 0x39d200 | 1 | 2 |
| 549 | 0x39d294 | 0x39d298 | 1 | 2 |
| 550 | 0x39d3f4 | 0x39d40c | 1 | 2 |
| 551 | 0x39d410 | 0x39d41c | 1 | 1 |
| 552 | 0x39d420 | 0x39d444 | 2 | 2 |
| 553 | 0x39d29c | 0x39d29c | 1 | 2 |
| 554 | 0x39d2a0 | 0x39d2b0 | 1 | 1 |
| 555 | 0x39d2b4 | 0x39d2d4 | 2 | 2 |
| 556 | 0x39d448 | 0x39d450 | 4 | 1 |
| 557 | 0x39d204 | 0x39d208 | 1 | 2 |
| 558 | 0x39d20c | 0x39d20c | 1 | 2 |
| 559 | 0x39d354 | 0x39d364 | 1 | 2 |
| 560 | 0x39d368 | 0x39d370 | 1 | 1 |
| 561 | 0x39d374 | 0x39d388 | 2 | 2 |
| 562 | 0x39d210 | 0x39d210 | 1 | 2 |
| 563 | 0x39d214 | 0x39d218 | 1 | 1 |
| 564 | 0x39d21c | 0x39d22c | 2 | 2 |
| 565 | 0x39d38c | 0x39d394 | 4 | 1 |
| 566 | 0x39d4d4 | 0x39d4d8 | 4 | 1 |
| 567 | 0x39d4dc | 0x39d4e0 | 5 | 2 |
| 568 | 0x39d4e4 | 0x39d4f8 | 1 | 2 |
| 569 | 0x39d534 | 0x39d544 | 1 | 2 |
| 570 | 0x39d598 | 0x39d598 | 1 | 2 |
| 571 | 0x39d59c | 0x39d5a8 | 1 | 2 |
| 572 | 0x39d6a0 | 0x39d6a8 | 1 | 2 |
| 573 | 0x39d6ac | 0x39d6b8 | 1 | 1 |
| 574 | 0x39d6bc | 0x39d6dc | 2 | 2 |
| 575 | 0x39d6e0 | 0x39d6e0 | 1 | 2 |
| 576 | 0x39d5ac | 0x39d5b0 | 1 | 1 |
| 577 | 0x39d6e4 | 0x39d6e8 | 3 | 1 |
| 578 | 0x39d6ec | 0x39d704 | 2 | 2 |
| 579 | 0x39d548 | 0x39d548 | 1 | 2 |
| 580 | 0x39d54c | 0x39d558 | 1 | 2 |
| 581 | 0x39d630 | 0x39d638 | 1 | 2 |
| 582 | 0x39d63c | 0x39d648 | 1 | 1 |
| 583 | 0x39d64c | 0x39d670 | 2 | 2 |
| 584 | 0x39d674 | 0x39d674 | 1 | 2 |
| 585 | 0x39d55c | 0x39d560 | 1 | 1 |
| 586 | 0x39d678 | 0x39d67c | 3 | 1 |
| 587 | 0x39d680 | 0x39d698 | 2 | 2 |
| 588 | 0x39d4fc | 0x39d500 | 1 | 2 |
| 589 | 0x39d504 | 0x39d510 | 1 | 2 |
| 590 | 0x39d564 | 0x39d564 | 1 | 2 |
| 591 | 0x39d568 | 0x39d56c | 1 | 1 |
| 592 | 0x39d570 | 0x39d590 | 2 | 2 |
| 593 | 0x39d514 | 0x39d514 | 1 | 2 |
| 594 | 0x39d518 | 0x39d528 | 1 | 2 |
| 595 | 0x39d5b4 | 0x39d5bc | 1 | 2 |
| 596 | 0x39d5c0 | 0x39d5cc | 1 | 1 |
| 597 | 0x39d5d0 | 0x39d5f0 | 2 | 2 |
| 598 | 0x39d5f4 | 0x39d5f4 | 1 | 2 |
| 599 | 0x39d52c | 0x39d530 | 1 | 1 |
| 600 | 0x39d5f8 | 0x39d5fc | 3 | 1 |
| 601 | 0x39d600 | 0x39d628 | 2 | 2 |
| 602 | 0x39d708 | 0x39d70c | 13 | 2 |
| 603 | 0x39d710 | 0x39d720 | 1 | 1 |
| 604 | 0x39d724 | 0x39d724 | 2 | 2 |
| 605 | 0x39d728 | 0x39d72c | 1 | 2 |
| 606 | 0x39d730 | 0x39d740 | 1 | 1 |
| 607 | 0x39d744 | 0x39d748 | 2 | 2 |
| 608 | 0x39d74c | 0x39d74c | 1 | 1 |
| 609 | 0x39d750 | 0x39d754 | 2 | 2 |
| 610 | 0x39d760 | 0x39d760 | 1 | 1 |
| 611 | 0x39d758 | 0x39d75c | 1 | 1 |
| 612 | 0x39d764 | 0x39d780 | 2 | 2 |
| 613 | 0x39d790 | 0x39d798 | 1 | 1 |
| 614 | 0x39d784 | 0x39d78c | 1 | 1 |
| 615 | 0x39d79c | 0x39d79c | 2 | 1 |
| 616 | 0x39d7a0 | 0x39d7b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 643 | **Edges:** 1033

```mermaid
flowchart TD
    BB0["Block 0\n0x39b050\n0x39b073"]
    BB1["Block 1\n0x39b074\n0x39b087"]
    BB2["Block 2\n0x39b088\n0x39b08f"]
    BB3["Block 3\n0x39b090\n0x39b09b"]
    BB4["Block 4\n0x39b09c\n0x39b0bb"]
    BB5["Block 5\n0x39b0bc\n0x39b0c3"]
    BB6["Block 6\n0x39b0c4\n0x39b0cb"]
    BB7["Block 7\n0x39b0cc\n0x39b0d3"]
    BB8["Block 8\n0x39b0d4\n0x39b0d7"]
    BB9["Block 9\n0x39b0d8\n0x39b0eb"]
    BB10["Block 10\n0x39b0ec\n0x39b117"]
    BB11["Block 11\n0x39b118\n0x39b11b"]
    BB12["Block 12\n0x39b11c\n0x39b123"]
    BB13["Block 13\n0x39b124\n0x39b12b"]
    BB14["Block 14\n0x39b12c\n0x39b137"]
    BB15["Block 15\n0x39b138\n0x39b13f"]
    BB16["Block 16\n0x39b140\n0x39b143"]
    BB17["Block 17\n0x39b144\n0x39b147"]
    BB18["Block 18\n0x39b148\n0x39b153"]
    BB19["Block 19\n0x39b154\n0x39b15f"]
    BB20["Block 20\n0x39b160\n0x39b167"]
    BB21["Block 21\n0x39b168\n0x39b16b"]
    BB22["Block 22\n0x39b16c\n0x39b1b3"]
    BB23["Block 23\n0x39b1b4\n0x39b1d3"]
    BB24["Block 24\n0x39b1d4\n0x39b1db"]
    BB25["Block 25\n0x39b1dc\n0x39b1e3"]
    BB26["Block 26\n0x39b1e4\n0x39b1e7"]
    BB27["Block 27\n0x39b1e8\n0x39b207"]
    BB28["Block 28\n0x39b208\n0x39b233"]
    BB29["Block 29\n0x39b234\n0x39b237"]
    BB30["Block 30\n0x39b238\n0x39b23b"]
    BB31["Block 31\n0x39b23c\n0x39b25b"]
    BB32["Block 32\n0x39b25c\n0x39b287"]
    BB33["Block 33\n0x39b288\n0x39b29b"]
    BB34["Block 34\n0x39b29c\n0x39b2a3"]
    BB35["Block 35\n0x39b2a4\n0x39b2ab"]
    BB36["Block 36\n0x39b2ac\n0x39b2ef"]
    BB37["Block 37\n0x39b2f0\n0x39b307"]
    BB38["Block 38\n0x39b308\n0x39b313"]
    BB39["Block 39\n0x39b314\n0x39b32b"]
    BB40["Block 40\n0x39b32c\n0x39b33b"]
    BB41["Block 41\n0x39b33c\n0x39b353"]
    BB42["Block 42\n0x39b354\n0x39b35b"]
    BB43["Block 43\n0x39b35c\n0x39b36b"]
    BB44["Block 44\n0x39b36c\n0x39b397"]
    BB45["Block 45\n0x39b398\n0x39b39f"]
    BB46["Block 46\n0x39b3a0\n0x39b3a7"]
    BB47["Block 47\n0x39b3a8\n0x39b3af"]
    BB48["Block 48\n0x39b3b0\n0x39b3b7"]
    BB49["Block 49\n0x39b3b8\n0x39b3cb"]
    BB50["Block 50\n0x39b3cc\n0x39b3d3"]
    BB51["Block 51\n0x39b3d4\n0x39b3db"]
    BB52["Block 52\n0x39b3dc\n0x39b3e3"]
    BB53["Block 53\n0x39b3e4\n0x39b40b"]
    BB54["Block 54\n0x39b40c\n0x39b40f"]
    BB55["Block 55\n0x39b410\n0x39b41b"]
    BB56["Block 56\n0x39b41c\n0x39b42f"]
    BB57["Block 57\n0x39b430\n0x39b433"]
    BB58["Block 58\n0x39b434\n0x39b43f"]
    BB59["Block 59\n0x39b440\n0x39b443"]
    BB60["Block 60\n0x39b444\n0x39b44b"]
    BB61["Block 61\n0x39b44c\n0x39b453"]
    BB62["Block 62\n0x39b454\n0x39b45b"]
    BB63["Block 63\n0x39b45c\n0x39b463"]
    BB64["Block 64\n0x39b464\n0x39b493"]
    BB65["Block 65\n0x39b494\n0x39b4a3"]
    BB66["Block 66\n0x39b4a4\n0x39b4ab"]
    BB67["Block 67\n0x39b4ac\n0x39b4bf"]
    BB68["Block 68\n0x39b4c0\n0x39b50f"]
    BB69["Block 69\n0x39b510\n0x39b513"]
    BB70["Block 70\n0x39b514\n0x39b51f"]
    BB71["Block 71\n0x39b520\n0x39b53f"]
    BB72["Block 72\n0x39b540\n0x39b547"]
    BB73["Block 73\n0x39b548\n0x39b54f"]
    BB74["Block 74\n0x39b550\n0x39b553"]
    BB75["Block 75\n0x39b554\n0x39b55b"]
    BB76["Block 76\n0x39b55c\n0x39b563"]
    BB77["Block 77\n0x39b564\n0x39b577"]
    BB78["Block 78\n0x39b578\n0x39b57f"]
    BB79["Block 79\n0x39b580\n0x39b593"]
    BB80["Block 80\n0x39b594\n0x39b59f"]
    BB81["Block 81\n0x39b5a0\n0x39b5b3"]
    BB82["Block 82\n0x39b5b4\n0x39b5b7"]
    BB83["Block 83\n0x39b5b8\n0x39b5c3"]
    BB84["Block 84\n0x39b5c4\n0x39b5c7"]
    BB85["Block 85\n0x39b5c8\n0x39b5cf"]
    BB86["Block 86\n0x39b5d0\n0x39b5d7"]
    BB87["Block 87\n0x39b5d8\n0x39b637"]
    BB88["Block 88\n0x39b638\n0x39b65b"]
    BB89["Block 89\n0x39b65c\n0x39b65f"]
    BB90["Block 90\n0x39b660\n0x39b66f"]
    BB91["Block 91\n0x39b670\n0x39b6af"]
    BB92["Block 92\n0x39b6b0\n0x39b6bf"]
    BB93["Block 93\n0x39b6c0\n0x39b6d7"]
    BB94["Block 94\n0x39b6d8\n0x39b6eb"]
    BB95["Block 95\n0x39b6ec\n0x39b6f7"]
    BB96["Block 96\n0x39b6f8\n0x39b6fb"]
    BB97["Block 97\n0x39b6fc\n0x39b703"]
    BB98["Block 98\n0x39b704\n0x39b717"]
    BB99["Block 99\n0x39b718\n0x39b71b"]
    BB100["Block 100\n0x39b71c\n0x39b733"]
    BB101["Block 101\n0x39b734\n0x39b737"]
    BB102["Block 102\n0x39b738\n0x39b73b"]
    BB103["Block 103\n0x39b73c\n0x39b743"]
    BB104["Block 104\n0x39b744\n0x39b75f"]
    BB105["Block 105\n0x39b760\n0x39b767"]
    BB106["Block 106\n0x39b768\n0x39b76b"]
    BB107["Block 107\n0x39b76c\n0x39b773"]
    BB108["Block 108\n0x39b774\n0x39b77f"]
    BB109["Block 109\n0x39b780\n0x39b793"]
    BB110["Block 110\n0x39b794\n0x39b797"]
    BB111["Block 111\n0x39b798\n0x39b79f"]
    BB112["Block 112\n0x39b7a0\n0x39b7a3"]
    BB113["Block 113\n0x39b7a4\n0x39b7ab"]
    BB114["Block 114\n0x39b7ac\n0x39b83f"]
    BB115["Block 115\n0x39b840\n0x39b843"]
    BB116["Block 116\n0x39b844\n0x39b84b"]
    BB117["Block 117\n0x39b84c\n0x39b853"]
    BB118["Block 118\n0x39b854\n0x39b85b"]
    BB119["Block 119\n0x39b85c\n0x39b85f"]
    BB120["Block 120\n0x39b860\n0x39b863"]
    BB121["Block 121\n0x39b864\n0x39b88f"]
    BB122["Block 122\n0x39b890\n0x39b893"]
    BB123["Block 123\n0x39b894\n0x39b89f"]
    BB124["Block 124\n0x39b8a0\n0x39b8df"]
    BB125["Block 125\n0x39b8e0\n0x39b8e3"]
    BB126["Block 126\n0x39b8e4\n0x39b8f3"]
    BB127["Block 127\n0x39b8f4\n0x39b903"]
    BB128["Block 128\n0x39b904\n0x39b907"]
    BB129["Block 129\n0x39b908\n0x39b90b"]
    BB130["Block 130\n0x39b90c\n0x39b91b"]
    BB131["Block 131\n0x39b91c\n0x39b92f"]
    BB132["Block 132\n0x39b930\n0x39b94b"]
    BB133["Block 133\n0x39b94c\n0x39b963"]
    BB134["Block 134\n0x39b964\n0x39b967"]
    BB135["Block 135\n0x39b968\n0x39b96f"]
    BB136["Block 136\n0x39b970\n0x39b977"]
    BB137["Block 137\n0x39b978\n0x39b983"]
    BB138["Block 138\n0x39b984\n0x39b993"]
    BB139["Block 139\n0x39b994\n0x39b9ab"]
    BB140["Block 140\n0x39b9ac\n0x39b9af"]
    BB141["Block 141\n0x39b9b0\n0x39b9b7"]
    BB142["Block 142\n0x39b9b8\n0x39b9bb"]
    BB143["Block 143\n0x39b9bc\n0x39b9cf"]
    BB144["Block 144\n0x39b9d0\n0x39b9d7"]
    BB145["Block 145\n0x39b9d8\n0x39b9df"]
    BB146["Block 146\n0x39b9e0\n0x39b9e3"]
    BB147["Block 147\n0x39b9e4\n0x39b9f7"]
    BB148["Block 148\n0x39b9f8\n0x39ba0f"]
    BB149["Block 149\n0x39ba10\n0x39ba13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB39
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB33
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB33
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB39
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB17
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB96
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB96
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB60
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB75
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB75
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB91
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB49
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB91
    BB60 -->|"CONDITIONAL JUMP"| BB85
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB85
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB91
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB64
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB91
    BB75 -->|"CONDITIONAL JUMP"| BB91
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB83
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB77
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB91
    BB85 -->|"CONDITIONAL JUMP"| BB91
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB87
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"CONDITIONAL JUMP"| BB87
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB123
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB137
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB135
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB137
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB137
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB137
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB137
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"COMPUTED JUMP"| BB111
    BB110 -->|"COMPUTED JUMP"| BB137
    BB111 -->|"CONDITIONAL JUMP"| BB116
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB137
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB137
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB137
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB137
    BB123 -->|"CONDITIONAL JUMP"| BB100
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"COMPUTED JUMP"| BB126
    BB125 -->|"COMPUTED JUMP"| BB100
    BB126 -->|"CONDITIONAL JUMP"| BB100
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"COMPUTED JUMP"| BB129
    BB128 -->|"COMPUTED JUMP"| BB100
    BB129 -->|"CONDITIONAL JUMP"| BB100
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB133
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB131
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB100
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB103
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB140
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"CONDITIONAL JUMP"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 493 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39b050 | 0x39b073 | 9 |
| 1 | 0x39b074 | 0x39b087 | 5 |
| 2 | 0x39b088 | 0x39b08f | 2 |
| 3 | 0x39b090 | 0x39b09b | 3 |
| 4 | 0x39b09c | 0x39b0bb | 8 |
| 5 | 0x39b0bc | 0x39b0c3 | 2 |
| 6 | 0x39b0c4 | 0x39b0cb | 2 |
| 7 | 0x39b0cc | 0x39b0d3 | 2 |
| 8 | 0x39b0d4 | 0x39b0d7 | 1 |
| 9 | 0x39b0d8 | 0x39b0eb | 5 |
| 10 | 0x39b0ec | 0x39b117 | 11 |
| 11 | 0x39b118 | 0x39b11b | 1 |
| 12 | 0x39b11c | 0x39b123 | 2 |
| 13 | 0x39b124 | 0x39b12b | 2 |
| 14 | 0x39b12c | 0x39b137 | 3 |
| 15 | 0x39b138 | 0x39b13f | 2 |
| 16 | 0x39b140 | 0x39b143 | 1 |
| 17 | 0x39b144 | 0x39b147 | 1 |
| 18 | 0x39b148 | 0x39b153 | 3 |
| 19 | 0x39b154 | 0x39b15f | 3 |
| 20 | 0x39b160 | 0x39b167 | 2 |
| 21 | 0x39b168 | 0x39b16b | 1 |
| 22 | 0x39b16c | 0x39b1b3 | 18 |
| 23 | 0x39b1b4 | 0x39b1d3 | 8 |
| 24 | 0x39b1d4 | 0x39b1db | 2 |
| 25 | 0x39b1dc | 0x39b1e3 | 2 |
| 26 | 0x39b1e4 | 0x39b1e7 | 1 |
| 27 | 0x39b1e8 | 0x39b207 | 8 |
| 28 | 0x39b208 | 0x39b233 | 11 |
| 29 | 0x39b234 | 0x39b237 | 1 |
| 30 | 0x39b238 | 0x39b23b | 1 |
| 31 | 0x39b23c | 0x39b25b | 8 |
| 32 | 0x39b25c | 0x39b287 | 11 |
| 33 | 0x39b288 | 0x39b29b | 5 |
| 34 | 0x39b29c | 0x39b2a3 | 2 |
| 35 | 0x39b2a4 | 0x39b2ab | 2 |
| 36 | 0x39b2ac | 0x39b2ef | 17 |
| 37 | 0x39b2f0 | 0x39b307 | 6 |
| 38 | 0x39b308 | 0x39b313 | 3 |
| 39 | 0x39b314 | 0x39b32b | 6 |
| 40 | 0x39b32c | 0x39b33b | 4 |
| 41 | 0x39b33c | 0x39b353 | 6 |
| 42 | 0x39b354 | 0x39b35b | 2 |
| 43 | 0x39b35c | 0x39b36b | 4 |
| 44 | 0x39b36c | 0x39b397 | 11 |
| 45 | 0x39b398 | 0x39b39f | 2 |
| 46 | 0x39b3a0 | 0x39b3a7 | 2 |
| 47 | 0x39b3a8 | 0x39b3af | 2 |
| 48 | 0x39b3b0 | 0x39b3b7 | 2 |
| 49 | 0x39b3b8 | 0x39b3cb | 5 |
| 50 | 0x39b3cc | 0x39b3d3 | 2 |
| 51 | 0x39b3d4 | 0x39b3db | 2 |
| 52 | 0x39b3dc | 0x39b3e3 | 2 |
| 53 | 0x39b3e4 | 0x39b40b | 10 |
| 54 | 0x39b40c | 0x39b40f | 1 |
| 55 | 0x39b410 | 0x39b41b | 3 |
| 56 | 0x39b41c | 0x39b42f | 5 |
| 57 | 0x39b430 | 0x39b433 | 1 |
| 58 | 0x39b434 | 0x39b43f | 3 |
| 59 | 0x39b440 | 0x39b443 | 1 |
| 60 | 0x39b444 | 0x39b44b | 2 |
| 61 | 0x39b44c | 0x39b453 | 2 |
| 62 | 0x39b454 | 0x39b45b | 2 |
| 63 | 0x39b45c | 0x39b463 | 2 |
| 64 | 0x39b464 | 0x39b493 | 12 |
| 65 | 0x39b494 | 0x39b4a3 | 4 |
| 66 | 0x39b4a4 | 0x39b4ab | 2 |
| 67 | 0x39b4ac | 0x39b4bf | 5 |
| 68 | 0x39b4c0 | 0x39b50f | 20 |

---

[Next part →](png_do_read_transformations_0x39b050_3.md)