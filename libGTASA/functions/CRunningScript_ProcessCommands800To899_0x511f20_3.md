_Part 3 of 4_ | [Previous part](CRunningScript_ProcessCommands800To899_0x511f20_2.md) | [Next part](CRunningScript_ProcessCommands800To899_0x511f20_4.md)

---

| 10267 | `0x513aac` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x10002ef3, 4)` | Floating-point subtraction |
| 10268 | `0x513aac` | **CAST** | `(unique, 0x10002ef3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 10269 | `0x513ab0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002abb, 4), (unique, 0x10002abb, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10270 | `0x513ab4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10271 | `0x513ab4` | **CBRANCH** | `` | `(ram, 0x5133c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10272 | `0x513ab8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10273 | `0x513ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10274 | `0x513abc` | **PTRSUB** | `(unique, 0x100016c0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10275 | `0x513abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10276 | `0x513ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10277 | `0x513ac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10278 | `0x513ac4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100028c1, 8), (unique, 0x100028c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10279 | `0x513ac4` | **COPY** | `(unique, 0x100028c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10280 | `0x513ac4` | **COPY** | `(unique, 0x100028c9, 8)` | `(unique, 0x10002eff, 8)` | Direct copy/assignment of a value |
| 10281 | `0x513ac4` | **CAST** | `(unique, 0x10002eff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10282 | `0x513ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10283 | `0x513ac8` | **PTRSUB** | `(unique, 0x100016d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10284 | `0x513ac8` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(unique, 0x100016d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10285 | `0x513ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10286 | `0x513acc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 10287 | `0x513ad0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 10288 | `0x513ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 10289 | `0x513adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002f07, 8)` | Load value from memory address |
| 10290 | `0x513adc` | **PTRSUB** | `(unique, 0x10001708, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10291 | `0x513adc` | **PTRSUB** | `(unique, 0x100022ea, 8)` | `(unique, 0x10001708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10292 | `0x513adc` | **CAST** | `(unique, 0x10002f07, 8)` | `(unique, 0x100022ea, 8)` | Type cast without changing bit representation |
| 10293 | `0x513ae8` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5100, 4)` | Direct function call |
| 10294 | `0x513ae8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10295 | `0x513ae8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(register, 0x4040, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10296 | `0x513ae8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48f00, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10297 | `0x513ae8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10298 | `0x513ae8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10299 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10300 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10301 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10302 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10303 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10304 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10305 | `0x513ae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10306 | `0x513ae8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10307 | `0x513ae8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10308 | `0x513ae8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10309 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10310 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10311 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10312 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10313 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10314 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10315 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10316 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10317 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10318 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10319 | `0x513ae8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10320 | `0x513ae8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10321 | `0x513ae8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10322 | `0x513ae8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10323 | `0x513ae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10324 | `0x513ae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10325 | `0x513ae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10326 | `0x513ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10327 | `0x513ae8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10328 | `0x513ae8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10329 | `0x513ae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10330 | `0x513ae8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10331 | `0x513aec` | **SUBPIECE** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 10332 | `0x513aec` | **SUBPIECE** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 10333 | `0x513af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 10334 | `0x513afc` | **PTRSUB** | `(unique, 0x10002f0f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 10335 | `0x513afc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002f0f, 8)` | Type cast without changing bit representation |
| 10336 | `0x513b00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002f17, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 10337 | `0x513b00` | **CAST** | `(unique, 0x10002f17, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Type cast without changing bit representation |
| 10338 | `0x513b10` | **PTRSUB** | `(unique, 0x10002f1b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 10339 | `0x513b10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002f1b, 8)` | Type cast without changing bit representation |
| 10340 | `0x513b14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002f23, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| 10341 | `0x513b14` | **CAST** | `(unique, 0x10002f23, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Type cast without changing bit representation |
| 10342 | `0x513b20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 10343 | `0x513b28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10344 | `0x513b28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10345 | `0x513b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10346 | `0x513b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10347 | `0x513b30` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10348 | `0x513b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10349 | `0x513b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10350 | `0x513b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10351 | `0x513b38` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000265f, 8)` | Load value from memory address |
| 10352 | `0x513b38` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10353 | `0x513b38` | **PTRSUB** | `(unique, 0x100022fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10354 | `0x513b38` | **PTRSUB** | `(unique, 0x10002302, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10355 | `0x513b38` | **PTRSUB** | `(unique, 0x10002312, 8)` | `(unique, 0x10002302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10356 | `0x513b38` | **PTRSUB** | `(unique, 0x10002322, 8)` | `(unique, 0x10002312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10357 | `0x513b38` | **PTRSUB** | `(unique, 0x10002332, 8)` | `(unique, 0x10002322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10358 | `0x513b38` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10002332, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10359 | `0x513b38` | **PTRSUB** | `(unique, 0x100025df, 8)` | `(unique, 0x100022fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10360 | `0x513b38` | **PTRSUB** | `(unique, 0x10002637, 8)` | `(unique, 0x100025df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10361 | `0x513b38` | **PTRSUB** | `(unique, 0x1000264f, 8)` | `(unique, 0x10002637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10362 | `0x513b38` | **PTRSUB** | `(unique, 0x1000265f, 8)` | `(unique, 0x1000264f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10363 | `0x513b3c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10364 | `0x513b3c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100025e7, 8)` | Load value from memory address |
| 10365 | `0x513b3c` | **PTRSUB** | `(unique, 0x1000234a, 8)` | `(unique, 0x47f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10366 | `0x513b3c` | **PTRSUB** | `(unique, 0x10002352, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10367 | `0x513b3c` | **PTRSUB** | `(unique, 0x10002362, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10368 | `0x513b3c` | **PTRSUB** | `(unique, 0x10002372, 8)` | `(unique, 0x10002352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10369 | `0x513b3c` | **PTRSUB** | `(unique, 0x10002382, 8)` | `(unique, 0x10002362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10370 | `0x513b3c` | **PTRSUB** | `(unique, 0x10002392, 8)` | `(unique, 0x10002372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10371 | `0x513b3c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10002382, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10372 | `0x513b3c` | **PTRSUB** | `(unique, 0x100023aa, 8)` | `(unique, 0x10002392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10373 | `0x513b3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100023aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10374 | `0x513b3c` | **PTRSUB** | `(unique, 0x100025e7, 8)` | `(unique, 0x1000234a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10375 | `0x513b40` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10376 | `0x513b40` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10377 | `0x513b40` | **PTRSUB** | `(unique, 0x100023c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10378 | `0x513b40` | **PTRSUB** | `(unique, 0x100023d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10379 | `0x513b40` | **PTRSUB** | `(unique, 0x100023e2, 8)` | `(unique, 0x100023c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10380 | `0x513b40` | **PTRSUB** | `(unique, 0x100023f2, 8)` | `(unique, 0x100023d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10381 | `0x513b40` | **PTRSUB** | `(unique, 0x10002402, 8)` | `(unique, 0x100023e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10382 | `0x513b40` | **PTRSUB** | `(unique, 0x10002412, 8)` | `(unique, 0x100023f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10383 | `0x513b40` | **PTRSUB** | `(unique, 0x10002422, 8)` | `(unique, 0x10002402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10384 | `0x513b40` | **PTRSUB** | `(unique, 0x10002432, 8)` | `(unique, 0x10002412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10385 | `0x513b40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002422, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10386 | `0x513b40` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10002432, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10387 | `0x513b64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 10388 | `0x513b64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10389 | `0x513b64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10390 | `0x513b64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10391 | `0x513b64` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10392 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10393 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10394 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10395 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10396 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x47c00, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10397 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x48000, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10398 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x47c00, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10399 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10002a33, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10400 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x47c00, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10401 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48000, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10402 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x48000, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10403 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10002a3b, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10404 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10002a43, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10405 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10002a4b, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10406 | `0x513b64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10002a53, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10407 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10002a5b, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10408 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10409 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10410 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10411 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10412 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10413 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10414 | `0x513b64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10415 | `0x513b64` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10416 | `0x513b64` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10417 | `0x513b64` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10418 | `0x513b64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10419 | `0x513b64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10420 | `0x513b64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10421 | `0x513b64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10422 | `0x513b64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10423 | `0x513b64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10424 | `0x513b64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10425 | `0x513b64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10426 | `0x513b64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10427 | `0x513b64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10428 | `0x513b64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10429 | `0x513b64` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10430 | `0x513b64` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10431 | `0x513b64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10432 | `0x513b64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10433 | `0x513b64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10434 | `0x513b64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10435 | `0x513b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10436 | `0x513b64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10437 | `0x513b64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10438 | `0x513b64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10439 | `0x513b64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10440 | `0x513b64` | **COPY** | `(unique, 0x10002a33, 4)` | `(unique, 0x10002f27, 4)` | Direct copy/assignment of a value |
| 10441 | `0x513b64` | **COPY** | `(unique, 0x10002a3b, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 10442 | `0x513b64` | **COPY** | `(unique, 0x10002a43, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 10443 | `0x513b64` | **COPY** | `(unique, 0x10002a4b, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 10444 | `0x513b64` | **COPY** | `(unique, 0x10002a53, 4)` | `(unique, 0x10002f2b, 4)` | Direct copy/assignment of a value |
| 10445 | `0x513b64` | **COPY** | `(unique, 0x10002a5b, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 10446 | `0x513b64` | **CAST** | `(unique, 0x10002f27, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 10447 | `0x513b64` | **CAST** | `(unique, 0x10002f2b, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 10448 | `0x513b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 10449 | `0x513b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 10450 | `0x513b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 10451 | `0x513b7c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 10452 | `0x513b7c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10453 | `0x513b7c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10454 | `0x513b7c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10455 | `0x513b7c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10456 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10457 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10458 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10459 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10460 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10461 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10462 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10463 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10464 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10465 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10466 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10467 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10468 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10469 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10470 | `0x513b7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10471 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10472 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10473 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10474 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10475 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10476 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10477 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10478 | `0x513b7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10479 | `0x513b7c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10480 | `0x513b7c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10481 | `0x513b7c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10482 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10483 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10484 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10485 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10486 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10487 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10488 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10489 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10490 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10491 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10492 | `0x513b7c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10493 | `0x513b7c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10494 | `0x513b7c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10495 | `0x513b7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10496 | `0x513b7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10497 | `0x513b7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10498 | `0x513b7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10499 | `0x513b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10500 | `0x513b7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10501 | `0x513b7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10502 | `0x513b7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10503 | `0x513b7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10504 | `0x513b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 10505 | `0x513b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 10506 | `0x513b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 10507 | `0x513b94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 10508 | `0x513b94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10509 | `0x513b94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10510 | `0x513b94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10511 | `0x513b94` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10512 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10513 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10514 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10515 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10516 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10517 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10518 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10519 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10520 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10521 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10522 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10523 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10524 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10525 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10526 | `0x513b94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10527 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10528 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10529 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10530 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10531 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10532 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10533 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10534 | `0x513b94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10535 | `0x513b94` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10536 | `0x513b94` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10537 | `0x513b94` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10538 | `0x513b94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10539 | `0x513b94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10540 | `0x513b94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10541 | `0x513b94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10542 | `0x513b94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10543 | `0x513b94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10544 | `0x513b94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10545 | `0x513b94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10546 | `0x513b94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10547 | `0x513b94` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10548 | `0x513b94` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10549 | `0x513b94` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10550 | `0x513b94` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10551 | `0x513b94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10552 | `0x513b94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10553 | `0x513b94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10554 | `0x513b94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10555 | `0x513b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10556 | `0x513b94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10557 | `0x513b94` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10558 | `0x513b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10559 | `0x513b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10560 | `0x513b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 10561 | `0x513b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 10562 | `0x513ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 10563 | `0x513bac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 10564 | `0x513bac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10565 | `0x513bac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10566 | `0x513bac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10567 | `0x513bac` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10568 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10569 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10570 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10571 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10572 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10573 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10574 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10575 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10576 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10577 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10578 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5000, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10579 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5020, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10580 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5040, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10581 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10582 | `0x513bac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10583 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10584 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10585 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10586 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10587 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10588 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10589 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10590 | `0x513bac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10591 | `0x513bac` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10592 | `0x513bac` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10593 | `0x513bac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10594 | `0x513bac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10595 | `0x513bac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10596 | `0x513bac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10597 | `0x513bac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10598 | `0x513bac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10599 | `0x513bac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10600 | `0x513bac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10601 | `0x513bac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10602 | `0x513bac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10603 | `0x513bac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10604 | `0x513bac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10605 | `0x513bac` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10606 | `0x513bac` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10607 | `0x513bac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10608 | `0x513bac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10609 | `0x513bac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10610 | `0x513bac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10611 | `0x513bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10612 | `0x513bac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10613 | `0x513bac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10614 | `0x513bac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10615 | `0x513bac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10616 | `0x513bbc` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10617 | `0x513bbc` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10618 | `0x513bc0` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 10619 | `0x513bc4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10002f33, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point less-than-or-equal |
| 10620 | `0x513bc4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10002f2f, 4)` | Floating-point equality comparison |
| 10621 | `0x513bc4` | **CAST** | `(unique, 0x10002f2f, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Type cast without changing bit representation |
| 10622 | `0x513bc4` | **CAST** | `(unique, 0x10002f33, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Type cast without changing bit representation |
| 10623 | `0x513bc8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000ace, 1)` | Conditional branch based on boolean condition |
| 10624 | `0x513bc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002891, 8), (unique, 0x10002899, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10625 | `0x513bc8` | **BOOL_OR** | `(unique, 0x10000ace, 1)` | `(register, 0x101, 1), (unique, 0x10000ad0, 1)` | Boolean OR |
| 10626 | `0x513bc8` | **BOOL_NEGATE** | `(unique, 0x10000ad0, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 10627 | `0x513bc8` | **COPY** | `(unique, 0x10002891, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10628 | `0x513bc8` | **COPY** | `(unique, 0x10002899, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10629 | `0x513bcc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10630 | `0x513bcc` | **PTRSUB** | `(unique, 0x10002452, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10631 | `0x513bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002452, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10632 | `0x513bd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10633 | `0x513bd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002881, 8), (unique, 0x10002889, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10634 | `0x513bd0` | **COPY** | `(unique, 0x10002881, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10635 | `0x513bd0` | **COPY** | `(unique, 0x10002889, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10636 | `0x513bd4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10637 | `0x513bd4` | **PTRSUB** | `(unique, 0x1000246a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10638 | `0x513bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000246a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10639 | `0x513bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 10640 | `0x513be0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(stack, 0xfffffffffffffeec, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 10641 | `0x513be0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10642 | `0x513be0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002861, 8), (unique, 0x10002869, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10643 | `0x513be0` | **COPY** | `(unique, 0x10002861, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10644 | `0x513be0` | **COPY** | `(unique, 0x10002869, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10645 | `0x513be4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10646 | `0x513be4` | **PTRSUB** | `(unique, 0x10002482, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10647 | `0x513be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002482, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10648 | `0x513be8` | **PTRSUB** | `(unique, 0x10002f37, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 10649 | `0x513be8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002f37, 8)` | Type cast without changing bit representation |
| 10650 | `0x513bec` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 10651 | `0x513bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 10652 | `0x513bf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10653 | `0x513bf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002841, 8), (unique, 0x10002849, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10654 | `0x513bf8` | **COPY** | `(unique, 0x10002841, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10655 | `0x513bf8` | **COPY** | `(unique, 0x10002849, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10656 | `0x513bfc` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 10657 | `0x513bfc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10658 | `0x513bfc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10659 | `0x513bfc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10660 | `0x513bfc` | **CBRANCH** | `` | `(ram, 0x513c00, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 10661 | `0x513bfc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10662 | `0x513bfc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10663 | `0x513bfc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10664 | `0x513bfc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(stack, 0xfffffffffffffeec, 4)` | Test whether floating-point value is NaN |
| 10665 | `0x513bfc` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 10666 | `0x513bfc` | **CBRANCH** | `` | `(ram, 0x513c00, 1), (unique, 0x10000adb, 1)` | Conditional branch based on boolean condition |
| 10667 | `0x513bfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffeec, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 10668 | `0x513bfc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeec, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 10669 | `0x513bfc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10670 | `0x513bfc` | **BOOL_AND** | `(unique, 0x10000adb, 1)` | `(unique, 0x10000adc, 1), (unique, 0x10000add, 1)` | Boolean AND |
| 10671 | `0x513bfc` | **BOOL_NEGATE** | `(unique, 0x10000adc, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 10672 | `0x513bfc` | **BOOL_NEGATE** | `(unique, 0x10000add, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 10673 | `0x513c00` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 10674 | `0x513c00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000ade, 1)` | Conditional branch based on boolean condition |
| 10675 | `0x513c00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002821, 8), (unique, 0x10002829, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10676 | `0x513c00` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10677 | `0x513c00` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10678 | `0x513c00` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10679 | `0x513c00` | **BOOL_OR** | `(unique, 0x10000ade, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 10680 | `0x513c00` | **COPY** | `(unique, 0x10002821, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10681 | `0x513c00` | **COPY** | `(unique, 0x10002829, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10682 | `0x513c04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffeec, 4)` | Floating-point less-than-or-equal |
| 10683 | `0x513c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10684 | `0x513c08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002801, 8), (unique, 0x10002809, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10685 | `0x513c08` | **COPY** | `(unique, 0x10002801, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10686 | `0x513c08` | **COPY** | `(unique, 0x10002809, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10687 | `0x513c0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10688 | `0x513c0c` | **PTRSUB** | `(unique, 0x1000249a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10689 | `0x513c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000249a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10690 | `0x513c1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 10691 | `0x513c24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10692 | `0x513c24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100027e1, 8), (unique, 0x100027e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10693 | `0x513c24` | **COPY** | `(unique, 0x100027e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10694 | `0x513c24` | **COPY** | `(unique, 0x100027e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10695 | `0x513c28` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10696 | `0x513c28` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10697 | `0x513c28` | **CBRANCH** | `` | `(ram, 0x513c2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10698 | `0x513c28` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10699 | `0x513c28` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10700 | `0x513c28` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(stack, 0xfffffffffffffeec, 4)` | Test whether floating-point value is NaN |
| 10701 | `0x513c28` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x50c0, 4)` | Test whether floating-point value is NaN |
| 10702 | `0x513c28` | **CBRANCH** | `` | `(ram, 0x513c2c, 1), (unique, 0x10000aea, 1)` | Conditional branch based on boolean condition |
| 10703 | `0x513c28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffeec, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 10704 | `0x513c28` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10705 | `0x513c28` | **BOOL_AND** | `(unique, 0x10000aea, 1)` | `(unique, 0x10000aeb, 1), (unique, 0x10000aec, 1)` | Boolean AND |
| 10706 | `0x513c28` | **BOOL_NEGATE** | `(unique, 0x10000aeb, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 10707 | `0x513c28` | **BOOL_NEGATE** | `(unique, 0x10000aec, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 10708 | `0x513c2c` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 10709 | `0x513c2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 10710 | `0x513c2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100027c1, 8), (unique, 0x100027c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10711 | `0x513c2c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10712 | `0x513c2c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10713 | `0x513c2c` | **COPY** | `(unique, 0x100027c1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10714 | `0x513c2c` | **COPY** | `(unique, 0x100027c9, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10715 | `0x513c30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10002f43, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point less-than-or-equal |
| 10716 | `0x513c30` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10002f3f, 4)` | Floating-point equality comparison |
| 10717 | `0x513c30` | **CAST** | `(unique, 0x10002f3f, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Type cast without changing bit representation |
| 10718 | `0x513c30` | **CAST** | `(unique, 0x10002f43, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Type cast without changing bit representation |
| 10719 | `0x513c34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000af1, 1)` | Conditional branch based on boolean condition |
| 10720 | `0x513c34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002791, 8), (unique, 0x10002799, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10721 | `0x513c34` | **BOOL_OR** | `(unique, 0x10000af1, 1)` | `(register, 0x101, 1), (unique, 0x10000af3, 1)` | Boolean OR |
| 10722 | `0x513c34` | **BOOL_NEGATE** | `(unique, 0x10000af3, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 10723 | `0x513c34` | **COPY** | `(unique, 0x10002791, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10724 | `0x513c34` | **COPY** | `(unique, 0x10002799, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10725 | `0x513c3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100025ef, 8)` | Load value from memory address |
| 10726 | `0x513c3c` | **PTRSUB** | `(unique, 0x100024b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10727 | `0x513c3c` | **PTRSUB** | `(unique, 0x100025ef, 8)` | `(unique, 0x100024b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10728 | `0x513c40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10729 | `0x513c40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002781, 8), (unique, 0x10002789, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10730 | `0x513c40` | **COPY** | `(unique, 0x10002781, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10731 | `0x513c40` | **COPY** | `(unique, 0x10002789, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10732 | `0x513c44` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100025f7, 8)` | Load value from memory address |
| 10733 | `0x513c44` | **PTRSUB** | `(unique, 0x100024ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10734 | `0x513c44` | **PTRSUB** | `(unique, 0x100025f7, 8)` | `(unique, 0x100024ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10735 | `0x513c50` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 10736 | `0x513c50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10737 | `0x513c50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002761, 8), (unique, 0x10002769, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10738 | `0x513c50` | **COPY** | `(unique, 0x10002761, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10739 | `0x513c50` | **COPY** | `(unique, 0x10002769, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10740 | `0x513c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100025ff, 8)` | Load value from memory address |
| 10741 | `0x513c54` | **PTRSUB** | `(unique, 0x100024c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10742 | `0x513c54` | **PTRSUB** | `(unique, 0x100025ff, 8)` | `(unique, 0x100024c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10743 | `0x513c58` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10744 | `0x513c58` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10745 | `0x513c58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10746 | `0x513c60` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 10747 | `0x513c60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10748 | `0x513c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002741, 8), (unique, 0x10002749, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10749 | `0x513c60` | **COPY** | `(unique, 0x10002741, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10750 | `0x513c60` | **COPY** | `(unique, 0x10002749, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10751 | `0x513c64` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 10752 | `0x513c64` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10753 | `0x513c64` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10754 | `0x513c64` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10755 | `0x513c64` | **CBRANCH** | `` | `(ram, 0x513c68, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 10756 | `0x513c64` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10757 | `0x513c64` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10758 | `0x513c64` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10759 | `0x513c64` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(stack, 0xfffffffffffffee8, 4)` | Test whether floating-point value is NaN |
| 10760 | `0x513c64` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 10761 | `0x513c64` | **CBRANCH** | `` | `(ram, 0x513c68, 1), (unique, 0x10000afe, 1)` | Conditional branch based on boolean condition |
| 10762 | `0x513c64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 10763 | `0x513c64` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 10764 | `0x513c64` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10765 | `0x513c64` | **BOOL_AND** | `(unique, 0x10000afe, 1)` | `(unique, 0x10000aff, 1), (unique, 0x10000b00, 1)` | Boolean AND |
| 10766 | `0x513c64` | **BOOL_NEGATE** | `(unique, 0x10000aff, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 10767 | `0x513c64` | **BOOL_NEGATE** | `(unique, 0x10000b00, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 10768 | `0x513c68` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 10769 | `0x513c68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000b01, 1)` | Conditional branch based on boolean condition |
| 10770 | `0x513c68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002721, 8), (unique, 0x10002729, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10771 | `0x513c68` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10772 | `0x513c68` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10773 | `0x513c68` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10774 | `0x513c68` | **BOOL_OR** | `(unique, 0x10000b01, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 10775 | `0x513c68` | **COPY** | `(unique, 0x10002721, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10776 | `0x513c68` | **COPY** | `(unique, 0x10002729, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10777 | `0x513c6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (stack, 0xfffffffffffffee8, 4)` | Floating-point less-than-or-equal |
| 10778 | `0x513c70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10779 | `0x513c70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002701, 8), (unique, 0x10002709, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10780 | `0x513c70` | **COPY** | `(unique, 0x10002701, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10781 | `0x513c70` | **COPY** | `(unique, 0x10002709, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10782 | `0x513c74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002607, 8)` | Load value from memory address |
| 10783 | `0x513c74` | **PTRSUB** | `(unique, 0x100024ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10784 | `0x513c74` | **PTRSUB** | `(unique, 0x10002607, 8)` | `(unique, 0x100024ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10785 | `0x513c78` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10786 | `0x513c78` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10787 | `0x513c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cb0, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10788 | `0x513c7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10789 | `0x513c7c` | **PTRSUB** | `(unique, 0x100024d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10790 | `0x513c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10791 | `0x513c80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10792 | `0x513c80` | **PTRSUB** | `(unique, 0x100024ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10793 | `0x513c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10794 | `0x513c84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 10795 | `0x513c88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10796 | `0x513c88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100026e1, 8), (unique, 0x100026e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10797 | `0x513c88` | **COPY** | `(unique, 0x100026e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10798 | `0x513c88` | **COPY** | `(unique, 0x100026e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10799 | `0x513c8c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10800 | `0x513c8c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10801 | `0x513c8c` | **CBRANCH** | `` | `(ram, 0x513c90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10802 | `0x513c8c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10803 | `0x513c8c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10804 | `0x513c8c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(stack, 0xfffffffffffffee8, 4)` | Test whether floating-point value is NaN |
| 10805 | `0x513c8c` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5080, 4)` | Test whether floating-point value is NaN |
| 10806 | `0x513c8c` | **CBRANCH** | `` | `(ram, 0x513c90, 1), (unique, 0x10000b0d, 1)` | Conditional branch based on boolean condition |
| 10807 | `0x513c8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 10808 | `0x513c8c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10809 | `0x513c8c` | **BOOL_AND** | `(unique, 0x10000b0d, 1)` | `(unique, 0x10000b0e, 1), (unique, 0x10000b0f, 1)` | Boolean AND |
| 10810 | `0x513c8c` | **BOOL_NEGATE** | `(unique, 0x10000b0e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 10811 | `0x513c8c` | **BOOL_NEGATE** | `(unique, 0x10000b0f, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 10812 | `0x513c90` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 10813 | `0x513c90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 10814 | `0x513c90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100026c1, 8), (unique, 0x100026c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10815 | `0x513c90` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10816 | `0x513c90` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10817 | `0x513c90` | **COPY** | `(unique, 0x100026c1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10818 | `0x513c90` | **COPY** | `(unique, 0x100026c9, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10819 | `0x513c94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000260f, 8)` | Load value from memory address |
| 10820 | `0x513c94` | **PTRSUB** | `(unique, 0x10002502, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10821 | `0x513c94` | **PTRSUB** | `(unique, 0x1000260f, 8)` | `(unique, 0x10002502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10822 | `0x513c98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002617, 8)` | Load value from memory address |
| 10823 | `0x513c98` | **PTRSUB** | `(unique, 0x1000250a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10824 | `0x513c98` | **PTRSUB** | `(unique, 0x10002617, 8)` | `(unique, 0x1000250a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10825 | `0x513c9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10826 | `0x513c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10827 | `0x513ca0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10828 | `0x513cb0` | **CALL** | `` | `(ram, 0x329270, 8), (unique, 0x10002f47, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 10829 | `0x513cb0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10830 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10831 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10832 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10833 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10834 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10835 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10836 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10837 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10838 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10839 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10840 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10841 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10842 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10843 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10844 | `0x513cb0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10845 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10846 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10847 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10848 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10849 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10850 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10851 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10852 | `0x513cb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10853 | `0x513cb0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10854 | `0x513cb0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10855 | `0x513cb0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10856 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10857 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10858 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10859 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10860 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10861 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10862 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10863 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10864 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10865 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10866 | `0x513cb0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10867 | `0x513cb0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10868 | `0x513cb0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10869 | `0x513cb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10870 | `0x513cb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10871 | `0x513cb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10872 | `0x513cb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10873 | `0x513cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10874 | `0x513cb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10875 | `0x513cb0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10876 | `0x513cb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10877 | `0x513cb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10878 | `0x513cb0` | **CAST** | `(unique, 0x10002f47, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10879 | `0x513cbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff5c, 2)` | Signed integer less-than (<) |
| 10880 | `0x513cbc` | **CBRANCH** | `` | `(ram, 0x513e0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10881 | `0x513cc0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10882 | `0x513cc0` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10883 | `0x513cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001800, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10884 | `0x513cc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10885 | `0x513cc4` | **CBRANCH** | `` | `(ram, 0x5133d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10886 | `0x513cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 10887 | `0x513cc8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10888 | `0x513cc8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10889 | `0x513cc8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10890 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10891 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10892 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10893 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10894 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10895 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10896 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10897 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10898 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10899 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10900 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10901 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10902 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10903 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10904 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10905 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10906 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10907 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10908 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10909 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10910 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10911 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10912 | `0x513cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10913 | `0x513cc8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10914 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10915 | `0x513cc8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10916 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10917 | `0x513cc8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10918 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10919 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10920 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10921 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10922 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10923 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10924 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10925 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10926 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10927 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10928 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10929 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10930 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10931 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10932 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10933 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10934 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10935 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10936 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10937 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10938 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10939 | `0x513cc8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10940 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10941 | `0x513cc8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10942 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10943 | `0x513cc8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10944 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10945 | `0x513cc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10946 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10947 | `0x513cc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10948 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10949 | `0x513cc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10950 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10951 | `0x513cc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10952 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10953 | `0x513cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10954 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10955 | `0x513cc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10956 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10957 | `0x513cc8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10958 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10959 | `0x513cc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10960 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10961 | `0x513cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10962 | `0x513cc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10963 | `0x513cc8` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10964 | `0x513cc8` | **PTRSUB** | `(unique, 0x10001828, 8)` | `(unique, 0x10001818, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10965 | `0x513cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001828, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10966 | `0x513ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10967 | `0x513ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10968 | `0x513cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10969 | `0x513cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001af2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10970 | `0x513cd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10971 | `0x513cd8` | **PTRSUB** | `(unique, 0x10001850, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10972 | `0x513cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001850, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10973 | `0x513cdc` | **INT_ADD** | `(unique, 0x10002f57, 8)` | `(unique, 0x10002f4f, 8), (const, 0x20, 8)` | Integer addition |
| 10974 | `0x513cdc` | **CAST** | `(unique, 0x10002f4f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10975 | `0x513cdc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002f57, 8)` | Type cast without changing bit representation |
| 10976 | `0x513ce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10977 | `0x513ce0` | **CBRANCH** | `` | `(ram, 0x513df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10978 | `0x513ce4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 10979 | `0x513ce4` | **INDIRECT** | `(ram, 0x18, 8)` | `(unique, 0x10001aff, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10980 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(unique, 0x10001b07, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10981 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x10001b0f, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10982 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(unique, 0x10001b13, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10983 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(unique, 0x10001b14, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10984 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001b15, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10985 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10001b19, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10986 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10001b1d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10987 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10001b21, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10988 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10001b25, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10989 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10001b29, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10990 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001b2d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10991 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001b31, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10992 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001b35, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10993 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10001b39, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10994 | `0x513ce4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10001b3d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10995 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001b41, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10996 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001b45, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10997 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10001b49, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10998 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001b4d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10999 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10001b51, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11000 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001b59, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11001 | `0x513ce4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001b5d, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11002 | `0x513ce4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(unique, 0x10001b65, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11003 | `0x513ce4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(unique, 0x10001b66, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11004 | `0x513ce4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(unique, 0x10001b67, 2), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11005 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001b69, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11006 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001b6d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11007 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10001b71, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11008 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10001b75, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11009 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10001b79, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11010 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10001b7d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11011 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10001b81, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11012 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(unique, 0x10001b85, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11013 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(unique, 0x10001b89, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11014 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(unique, 0x10001b8d, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11015 | `0x513ce4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(unique, 0x10001b91, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11016 | `0x513ce4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(unique, 0x10001b95, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11017 | `0x513ce4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(unique, 0x10001b9d, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11018 | `0x513ce4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001b9e, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11019 | `0x513ce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10001b9f, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11020 | `0x513ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001ba7, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11021 | `0x513ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10001baf, 8), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11022 | `0x513ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001bb7, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11023 | `0x513ce4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001bbb, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11024 | `0x513ce4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x10001bbc, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11025 | `0x513ce4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10001bc0, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11026 | `0x513ce4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10001bc4, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11027 | `0x513ce8` | **BRANCH** | `` | `(ram, 0x513df8, 1)` | Unconditional jump to target address |
| 11028 | `0x513cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11029 | `0x513cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 11030 | `0x513cf4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10002c6b, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 11031 | `0x513cf4` | **CAST** | `(unique, 0x10002c6b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 11032 | `0x513cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002c73, 8)` | Store value to memory address |
| 11033 | `0x513cf8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11034 | `0x513cf8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11035 | `0x513cf8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11036 | `0x513cf8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11037 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11038 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11039 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11040 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11041 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11042 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11043 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11044 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11045 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11046 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11047 | `0x513cf8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11048 | `0x513cf8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11049 | `0x513cf8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11050 | `0x513cf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11051 | `0x513cf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11052 | `0x513cf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11053 | `0x513cf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11054 | `0x513cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11055 | `0x513cf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11056 | `0x513cf8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11057 | `0x513cf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11058 | `0x513cf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11059 | `0x513cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11060 | `0x513cf8` | **CAST** | `(unique, 0x10002c73, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 11061 | `0x513cfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11062 | `0x513cfc` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11063 | `0x513d08` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x10000b29, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11064 | `0x513d08` | **COPY** | `(unique, 0x10000b29, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11065 | `0x513d0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 2)` | Zero-extend integer to a larger bit-width |
| 11066 | `0x513d0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000252a, 8)` | Load value from memory address |
| 11067 | `0x513d0c` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 11068 | `0x513d0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c78, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11069 | `0x513d0c` | **PTRSUB** | `(unique, 0x1000252a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11070 | `0x513d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer inequality comparison (!=) |
| 11071 | `0x513d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11072 | `0x513d14` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4050, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11073 | `0x513d14` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 11074 | `0x513d24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 11075 | `0x513d24` | **CBRANCH** | `` | `(ram, 0x513d2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11076 | `0x513d28` | **CBRANCH** | `` | `(ram, 0x513d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11077 | `0x513d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer inequality comparison (!=) |
| 11078 | `0x513d30` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11079 | `0x513d34` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11080 | `0x513d38` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11081 | `0x513d3c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 2)` | Zero-extend integer to a larger bit-width |
| 11082 | `0x513d3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10002532, 8)` | Load value from memory address |
| 11083 | `0x513d3c` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 11084 | `0x513d3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c80, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11085 | `0x513d3c` | **PTRSUB** | `(unique, 0x10002532, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11086 | `0x513d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11087 | `0x513d44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11088 | `0x513d44` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4050, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11089 | `0x513d44` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 11090 | `0x513d54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 11091 | `0x513d54` | **CBRANCH** | `` | `(ram, 0x513d5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11092 | `0x513d58` | **CBRANCH** | `` | `(ram, 0x513d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11093 | `0x513d5c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11094 | `0x513d5c` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11095 | `0x513d64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 11096 | `0x513d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000253a, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 11097 | `0x513d64` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11098 | `0x513d64` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11099 | `0x513d64` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11100 | `0x513d64` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11101 | `0x513d64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11102 | `0x513d64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11103 | `0x513d64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11104 | `0x513d64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11105 | `0x513d64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11106 | `0x513d64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11107 | `0x513d64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11108 | `0x513d64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11109 | `0x513d64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11110 | `0x513d64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11111 | `0x513d64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11112 | `0x513d64` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11113 | `0x513d64` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11114 | `0x513d64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11115 | `0x513d64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11116 | `0x513d64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11117 | `0x513d64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11118 | `0x513d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11119 | `0x513d64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11120 | `0x513d64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11121 | `0x513d64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11122 | `0x513d64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11123 | `0x513d64` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 11124 | `0x513d64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c88, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11125 | `0x513d64` | **PTRSUB** | `(unique, 0x1000253a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11126 | `0x513d68` | **BRANCH** | `` | `(ram, 0x513e18, 1)` | Unconditional jump to target address |
| 11127 | `0x513d74` | **PTRADD** | `(unique, 0x10002542, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 11128 | `0x513d74` | **PTRSUB** | `(unique, 0x1000254a, 8)` | `(unique, 0x10002542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11129 | `0x513d74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000254a, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11130 | `0x513d78` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x40a0, 8), (const, 0x1, 1)` | Direct function call |
| 11131 | `0x513d78` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11132 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11133 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11134 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11135 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11136 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11137 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11138 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11139 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11140 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11141 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11142 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11143 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11144 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11145 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11146 | `0x513d78` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11147 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11148 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11149 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11150 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11151 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11152 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11153 | `0x513d78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11154 | `0x513d78` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11155 | `0x513d78` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11156 | `0x513d78` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11157 | `0x513d78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11158 | `0x513d78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11159 | `0x513d78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11160 | `0x513d78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11161 | `0x513d78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11162 | `0x513d78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11163 | `0x513d78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11164 | `0x513d78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11165 | `0x513d78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11166 | `0x513d78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11167 | `0x513d78` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11168 | `0x513d78` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11169 | `0x513d78` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11170 | `0x513d78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11171 | `0x513d78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11172 | `0x513d78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11173 | `0x513d78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11174 | `0x513d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11175 | `0x513d78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11176 | `0x513d78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11177 | `0x513d78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11178 | `0x513d78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11179 | `0x513d80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 11180 | `0x513d80` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11181 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11182 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11183 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11184 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11185 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11186 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11187 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11188 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11189 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11190 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11191 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11192 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11193 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11194 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11195 | `0x513d80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11196 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11197 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11198 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11199 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11200 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11201 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11202 | `0x513d80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11203 | `0x513d80` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11204 | `0x513d80` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11205 | `0x513d80` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11206 | `0x513d80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11207 | `0x513d80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11208 | `0x513d80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11209 | `0x513d80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11210 | `0x513d80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11211 | `0x513d80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11212 | `0x513d80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11213 | `0x513d80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11214 | `0x513d80` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11215 | `0x513d80` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11216 | `0x513d80` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11217 | `0x513d80` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11218 | `0x513d80` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11219 | `0x513d80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11220 | `0x513d80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11221 | `0x513d80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11222 | `0x513d80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11223 | `0x513d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11224 | `0x513d80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11225 | `0x513d80` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11226 | `0x513d80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11227 | `0x513d80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11228 | `0x513d84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11229 | `0x513d84` | **CBRANCH** | `` | `(ram, 0x513da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11230 | `0x513d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11231 | `0x513d94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | Direct function call |
| 11232 | `0x513d94` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11233 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11234 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11235 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11236 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11237 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11238 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11239 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11240 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11241 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11242 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11243 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11244 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11245 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11246 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11247 | `0x513d94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11248 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11249 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11250 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11251 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11252 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11253 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11254 | `0x513d94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11255 | `0x513d94` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11256 | `0x513d94` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11257 | `0x513d94` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11258 | `0x513d94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11259 | `0x513d94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11260 | `0x513d94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11261 | `0x513d94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11262 | `0x513d94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11263 | `0x513d94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11264 | `0x513d94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11265 | `0x513d94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11266 | `0x513d94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11267 | `0x513d94` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11268 | `0x513d94` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11269 | `0x513d94` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11270 | `0x513d94` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11271 | `0x513d94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11272 | `0x513d94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11273 | `0x513d94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11274 | `0x513d94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11275 | `0x513d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11276 | `0x513d94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11277 | `0x513d94` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11278 | `0x513d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11279 | `0x513d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11280 | `0x513d98` | **CBRANCH** | `` | `(ram, 0x513da8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11281 | `0x513da4` | **CALL** | `` | `(ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | Direct function call |
| 11282 | `0x513da4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11283 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11284 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11285 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11286 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11287 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11288 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11289 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11290 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11291 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11292 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11293 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11294 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11295 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11296 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11297 | `0x513da4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11298 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11299 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11300 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11301 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11302 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11303 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11304 | `0x513da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11305 | `0x513da4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11306 | `0x513da4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11307 | `0x513da4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11308 | `0x513da4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11309 | `0x513da4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11310 | `0x513da4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11311 | `0x513da4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11312 | `0x513da4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11313 | `0x513da4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11314 | `0x513da4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11315 | `0x513da4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11316 | `0x513da4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11317 | `0x513da4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11318 | `0x513da4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11319 | `0x513da4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11320 | `0x513da4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11321 | `0x513da4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11322 | `0x513da4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11323 | `0x513da4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11324 | `0x513da4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11325 | `0x513da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11326 | `0x513da4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11327 | `0x513da4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11328 | `0x513da4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11329 | `0x513da4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11330 | `0x513da8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11331 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11332 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11333 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11334 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11335 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11336 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11337 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11338 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11339 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11340 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11341 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11342 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11343 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11344 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11345 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11346 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11347 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11348 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11349 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11350 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11351 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11352 | `0x513da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11353 | `0x513da8` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11354 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11355 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11356 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11357 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11358 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11359 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11360 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11361 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11362 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11363 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11364 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11365 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11366 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11367 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11368 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11369 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11370 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11371 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11372 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11373 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11374 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11375 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11376 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11377 | `0x513da8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11378 | `0x513db8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd90aac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11379 | `0x513dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d9b, 8)` | Load value from memory address |
| 11380 | `0x513dc0` | **CAST** | `(unique, 0x10002d9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11381 | `0x513dc4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x800000000, 8)` | Bitwise OR |
| 11382 | `0x513dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002da3, 8), (register, 0x4040, 8)` | Store value to memory address |
| 11383 | `0x513dc8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11384 | `0x513dc8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11385 | `0x513dc8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11386 | `0x513dc8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11387 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11388 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11389 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11390 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11391 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11392 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11393 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11394 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11395 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11396 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11397 | `0x513dc8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11398 | `0x513dc8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11399 | `0x513dc8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11400 | `0x513dc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11401 | `0x513dc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11402 | `0x513dc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11403 | `0x513dc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11404 | `0x513dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11405 | `0x513dc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11406 | `0x513dc8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x78c00, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11407 | `0x513dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11408 | `0x513dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11409 | `0x513dc8` | **CAST** | `(unique, 0x10002da3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11410 | `0x513dcc` | **CALL** | `` | `(ram, 0x32e610, 8), (unique, 0x10002dab, 8)` | Direct function call |
| 11411 | `0x513dcc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11412 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11413 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11414 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11415 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11416 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11417 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11418 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11419 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11420 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11421 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11422 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11423 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11424 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11425 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11426 | `0x513dcc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11427 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11428 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11429 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11430 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11431 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11432 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11433 | `0x513dcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11434 | `0x513dcc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11435 | `0x513dcc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11436 | `0x513dcc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11437 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11438 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11439 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11440 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11441 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11442 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11443 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11444 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11445 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11446 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11447 | `0x513dcc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11448 | `0x513dcc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11449 | `0x513dcc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11450 | `0x513dcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11451 | `0x513dcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11452 | `0x513dcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11453 | `0x513dcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11454 | `0x513dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11455 | `0x513dcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11456 | `0x513dcc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11457 | `0x513dcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11458 | `0x513dcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11459 | `0x513dcc` | **CAST** | `(unique, 0x10002dab, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 11460 | `0x513dd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11461 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 11462 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11463 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11464 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11465 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11466 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11467 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11468 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11469 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11470 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11471 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11472 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11473 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11474 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11475 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11476 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11477 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11478 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11479 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11480 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11481 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11482 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11483 | `0x513dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11484 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 11485 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11486 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11487 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11488 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11489 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11490 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11491 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11492 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11493 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11494 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11495 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11496 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11497 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11498 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11499 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11500 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11501 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11502 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11503 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11504 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11505 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11506 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11507 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11508 | `0x513dd0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11509 | `0x513dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 11510 | `0x513dd4` | **INT_NOTEQUAL** | `(unique, 0x10001a28, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11511 | `0x513dd4` | **CBRANCH** | `` | `(ram, 0x513e18, 1), (unique, 0x10001a28, 1)` | Conditional branch based on boolean condition |
| 11512 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a29, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11513 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a31, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11514 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a39, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11515 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a3d, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11516 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a3e, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11517 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a3f, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11518 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a43, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11519 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a47, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11520 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a4b, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11521 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a4f, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11522 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a53, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11523 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a57, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11524 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a5b, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11525 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a5f, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11526 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a63, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11527 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a67, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11528 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a6b, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11529 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a6f, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11530 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a73, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11531 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a77, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11532 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a7b, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11533 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a83, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11534 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a87, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11535 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a8f, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11536 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a90, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11537 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a91, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11538 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a93, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11539 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a97, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11540 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a9b, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11541 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001a9f, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11542 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001aa3, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11543 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001aa7, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11544 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001aab, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11545 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001aaf, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11546 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ab3, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11547 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ab7, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11548 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001abb, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11549 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001abf, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11550 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ac7, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11551 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ac8, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11552 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ac9, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11553 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ad1, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11554 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ad9, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11555 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ae1, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11556 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ae5, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11557 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001ae6, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11558 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001aea, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11559 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x10001aee, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11560 | `0x513dd4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11561 | `0x513de8` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000b88, 8), (unique, 0x10001a93, 4),...` | Direct function call |
| 11562 | `0x513de8` | **INDIRECT** | `(ram, 0x18, 8)` | `(unique, 0x10001a29, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11563 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(unique, 0x10001a31, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11564 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x10001a39, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11565 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(unique, 0x10001a3d, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11566 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(unique, 0x10001a3e, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11567 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001a3f, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11568 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10001a43, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11569 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10001a47, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11570 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10001a4b, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11571 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10001a4f, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11572 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10001a53, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11573 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001a57, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11574 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001a5b, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11575 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001a5f, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11576 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10001a63, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11577 | `0x513de8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10001a67, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11578 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001a6b, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11579 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001a6f, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11580 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10001a73, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11581 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001a77, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11582 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10001a7b, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11583 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001a83, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11584 | `0x513de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001a87, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11585 | `0x513de8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(unique, 0x10001a8f, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11586 | `0x513de8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(unique, 0x10001a90, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11587 | `0x513de8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(unique, 0x10001a91, 2), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11588 | `0x513de8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001a93, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11589 | `0x513de8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001a97, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11590 | `0x513de8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10001a9b, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11591 | `0x513de8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10001a9f, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11592 | `0x513de8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10001aa3, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11593 | `0x513de8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10001aa7, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11594 | `0x513de8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10001aab, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11595 | `0x513de8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(unique, 0x10001aaf, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11596 | `0x513de8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(unique, 0x10001ab3, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11597 | `0x513de8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(unique, 0x10001ab7, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11598 | `0x513de8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(unique, 0x10001abb, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11599 | `0x513de8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(unique, 0x10001abf, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11600 | `0x513de8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(unique, 0x10001ac7, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11601 | `0x513de8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001ac8, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11602 | `0x513de8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10001ac9, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11603 | `0x513de8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001ad1, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11604 | `0x513de8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10001ad9, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11605 | `0x513de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001ae1, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11606 | `0x513de8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001ae5, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11607 | `0x513de8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x10001ae6, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11608 | `0x513de8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10001aea, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11609 | `0x513de8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10001aee, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11610 | `0x513de8` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 11611 | `0x513dec` | **BRANCH** | `` | `(ram, 0x513e18, 1)` | Unconditional jump to target address |
| 11612 | `0x513df0` | **PTRSUB** | `(unique, 0x10001890, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11613 | `0x513df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001890, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11614 | `0x513df4` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 11615 | `0x513df4` | **INDIRECT** | `(ram, 0x18, 8)` | `(unique, 0x10001aff, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11616 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(unique, 0x10001b07, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11617 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x10001b0f, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11618 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(unique, 0x10001b13, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11619 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(unique, 0x10001b14, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11620 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001b15, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11621 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10001b19, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11622 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10001b1d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11623 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10001b21, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11624 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10001b25, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11625 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10001b29, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11626 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001b2d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11627 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001b31, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11628 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10001b35, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11629 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10001b39, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11630 | `0x513df4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10001b3d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11631 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001b41, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11632 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001b45, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11633 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10001b49, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11634 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001b4d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11635 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10001b51, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11636 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001b59, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11637 | `0x513df4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001b5d, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11638 | `0x513df4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(unique, 0x10001b65, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11639 | `0x513df4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(unique, 0x10001b66, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11640 | `0x513df4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(unique, 0x10001b67, 2), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11641 | `0x513df4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001b69, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11642 | `0x513df4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001b6d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11643 | `0x513df4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10001b71, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11644 | `0x513df4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10001b75, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11645 | `0x513df4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10001b79, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11646 | `0x513df4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10001b7d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11647 | `0x513df4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10001b81, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11648 | `0x513df4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(unique, 0x10001b85, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11649 | `0x513df4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(unique, 0x10001b89, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11650 | `0x513df4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(unique, 0x10001b8d, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11651 | `0x513df4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(unique, 0x10001b91, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11652 | `0x513df4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(unique, 0x10001b95, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11653 | `0x513df4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(unique, 0x10001b9d, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11654 | `0x513df4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001b9e, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11655 | `0x513df4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10001b9f, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11656 | `0x513df4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001ba7, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11657 | `0x513df4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10001baf, 8), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11658 | `0x513df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001bb7, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11659 | `0x513df4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001bbb, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11660 | `0x513df4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x10001bbc, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11661 | `0x513df4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10001bc0, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11662 | `0x513df4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10001bc4, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11663 | `0x513df8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (unique, 0x10001aff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11664 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11665 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11666 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11667 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11668 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11669 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11670 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11671 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11672 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11673 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11674 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11675 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11676 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11677 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11678 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11679 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11680 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11681 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11682 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11683 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11684 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11685 | `0x513df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 11686 | `0x513df8` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (unique, 0x10001b65, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11687 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (unique, 0x10001b66, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11688 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (unique, 0x10001b67, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11689 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10001b69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11690 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10001b6d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11691 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10001b71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11692 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10001b75, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11693 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10001b79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11694 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10001b7d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11695 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x10001b81, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11696 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (unique, 0x10001b85, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11697 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (unique, 0x10001b89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11698 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (unique, 0x10001b8d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11699 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (unique, 0x10001b91, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11700 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (unique, 0x10001b95, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11701 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (unique, 0x10001b9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11702 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10001b9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11703 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10001b9f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11704 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x10001ba7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11705 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x10001baf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11706 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10001bb7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11707 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x10001bbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11708 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x10001bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11709 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x10001bc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11710 | `0x513df8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (unique, 0x10001bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11711 | `0x513dfc` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x40a0, 8)` | Direct function call |
| 11712 | `0x513dfc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11713 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11714 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11715 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11716 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11717 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11718 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11719 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11720 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11721 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11722 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11723 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11724 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11725 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11726 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11727 | `0x513dfc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11728 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11729 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11730 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11731 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11732 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11733 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11734 | `0x513dfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11735 | `0x513dfc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11736 | `0x513dfc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11737 | `0x513dfc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11738 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11739 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11740 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11741 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11742 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11743 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11744 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11745 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11746 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11747 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11748 | `0x513dfc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11749 | `0x513dfc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11750 | `0x513dfc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11751 | `0x513dfc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11752 | `0x513dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11753 | `0x513dfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11754 | `0x513dfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11755 | `0x513dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11756 | `0x513dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11757 | `0x513dfc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11758 | `0x513dfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11759 | `0x513dfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11760 | `0x513e00` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10001afb, 4), (unique, 0x10002f5f, 4)` | Floating-point inequality comparison |
| 11761 | `0x513e00` | **CAST** | `(unique, 0x10002f5f, 4)` | `(unique, 0x100026ad, 4)` | Type cast without changing bit representation |
| 11762 | `0x513e04` | **CBRANCH** | `` | `(ram, 0x513e60, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11763 | `0x513e04` | **COPY** | `(unique, 0x10002a03, 8)` | `(stack, 0xfffffffffffffe40, 8)` | Direct copy/assignment of a value |
| 11764 | `0x513e08` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11765 | `0x513e08` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11766 | `0x513e08` | **MULTIEQUAL** | `(unique, 0x10002a0b, 8)` | `(unique, 0x100029f3, 8), (unique, 0x100029fb, 8), (unique, 0x10002a03...` | SSA phi-node: merge values from multiple control-flow paths |
| 11767 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 11768 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11769 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11770 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11771 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11772 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11773 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11774 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11775 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11776 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11777 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11778 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11779 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11780 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11781 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11782 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11783 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11784 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11785 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11786 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11787 | `0x513e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11788 | `0x513e08` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11789 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11790 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11791 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11792 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11793 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11794 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11795 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11796 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11797 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11798 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11799 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11800 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11801 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11802 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11803 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11804 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11805 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11806 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11807 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11808 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11809 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11810 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11811 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11812 | `0x513e08` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11813 | `0x513e08` | **COPY** | `(stack, 0xfffffffffffffe40, 8)` | `(unique, 0x10002a0b, 8)` | Direct copy/assignment of a value |
| 11814 | `0x513e14` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 11815 | `0x513e14` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x40a8, 1), (unique, 0x24900, 1), (register, 0x40a8, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 11816 | `0x513e14` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11817 | `0x513e14` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 11818 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11819 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11820 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11821 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11822 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11823 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11824 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11825 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11826 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11827 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11828 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11829 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11830 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11831 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11832 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11833 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11834 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11835 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11836 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11837 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11838 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11839 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11840 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11841 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11842 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11843 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11844 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11845 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11846 | `0x513e14` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11847 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11848 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11849 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11850 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11851 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11852 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11853 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11854 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11855 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11856 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11857 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11858 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11859 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11860 | `0x513e14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11861 | `0x513e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11862 | `0x513e14` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11863 | `0x513e14` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 11864 | `0x513e14` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11865 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11866 | `0x513e14` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11867 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11868 | `0x513e14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11869 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11870 | `0x513e14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11871 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11872 | `0x513e14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11873 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11874 | `0x513e14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11875 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11876 | `0x513e14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11877 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11878 | `0x513e14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11879 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11880 | `0x513e14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11881 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11882 | `0x513e14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11883 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11884 | `0x513e14` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11885 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11886 | `0x513e14` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11887 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11888 | `0x513e14` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11889 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11890 | `0x513e14` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11891 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11892 | `0x513e14` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11893 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11894 | `0x513e14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11895 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11896 | `0x513e14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11897 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11898 | `0x513e14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11899 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11900 | `0x513e14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11901 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11902 | `0x513e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11903 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11904 | `0x513e14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11905 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11906 | `0x513e14` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11907 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11908 | `0x513e14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11909 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11910 | `0x513e14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11911 | `0x513e14` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11912 | `0x513e18` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 11913 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11914 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11915 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11916 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11917 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11918 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11919 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11920 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11921 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11922 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11923 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11924 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11925 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11926 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11927 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11928 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11929 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11930 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11931 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11932 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11933 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11934 | `0x513e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11935 | `0x513e18` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11936 | `0x513e18` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 11937 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11938 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11939 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11940 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11941 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11942 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11943 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11944 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11945 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11946 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11947 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11948 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11949 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11950 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11951 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11952 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11953 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11954 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11955 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11956 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11957 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11958 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11959 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11960 | `0x513e18` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11961 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 11962 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11963 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11964 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11965 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11966 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11967 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11968 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11969 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11970 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11971 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11972 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11973 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11974 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11975 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11976 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11977 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11978 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11979 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11980 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11981 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11982 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 11983 | `0x513e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 11984 | `0x513e1c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 11985 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 11986 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11987 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 11988 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11989 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11990 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11991 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11992 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11993 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11994 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11995 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11996 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11997 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11998 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 11999 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12000 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12001 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12002 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12003 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12004 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12005 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12006 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12007 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 12008 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 12009 | `0x513e1c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 12010 | `0x513e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 12011 | `0x513e20` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 12012 | `0x513e20` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12013 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12014 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12015 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12016 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12017 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12018 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12019 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12020 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12021 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12022 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12023 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12024 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12025 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12026 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12027 | `0x513e20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12028 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12029 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12030 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12031 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12032 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12033 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12034 | `0x513e20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12035 | `0x513e20` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12036 | `0x513e20` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12037 | `0x513e20` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12038 | `0x513e20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12039 | `0x513e20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12040 | `0x513e20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12041 | `0x513e20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12042 | `0x513e20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12043 | `0x513e20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12044 | `0x513e20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12045 | `0x513e20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12046 | `0x513e20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12047 | `0x513e20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12048 | `0x513e20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12049 | `0x513e20` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12050 | `0x513e20` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12051 | `0x513e20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12052 | `0x513e20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12053 | `0x513e20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12054 | `0x513e20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12055 | `0x513e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12056 | `0x513e20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12057 | `0x513e20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12058 | `0x513e20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12059 | `0x513e20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12060 | `0x513e24` | **INT_ADD** | `(unique, 0x1000317d, 8)` | `(unique, 0x10000547, 8), (const, 0x28, 8)` | Integer addition |
| 12061 | `0x513e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12062 | `0x513e24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000317d, 8)` | Type cast without changing bit representation |
| 12063 | `0x513e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 12064 | `0x513e30` | **CBRANCH** | `` | `(ram, 0x513e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12065 | `0x513e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12066 | `0x513e5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 12067 | `0x513e5c` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 12068 | `0x513e5c` | **COPY** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1)` | Direct copy/assignment of a value |
| 12069 | `0x513e5c` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 12070 | `0x513e5c` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 12071 | `0x513e5c` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 12072 | `0x513e5c` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 12073 | `0x513e5c` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 12074 | `0x513e5c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 12075 | `0x513e5c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 12076 | `0x513e5c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 12077 | `0x513e5c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 12078 | `0x513e5c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 12079 | `0x513e5c` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 12080 | `0x513e5c` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 12081 | `0x513e5c` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 12082 | `0x513e5c` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 12083 | `0x513e5c` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 12084 | `0x513e5c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 12085 | `0x513e5c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 12086 | `0x513e5c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 12087 | `0x513e5c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 12088 | `0x513e5c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12089 | `0x513e5c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 12090 | `0x513e5c` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 12091 | `0x513e5c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 12092 | `0x513e5c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 12093 | `0x513e60` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12094 | `0x513e64` | **BRANCH** | `` | `(ram, 0x513e0c, 1)` | Unconditional jump to target address |
| 12095 | `0x513e68` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 12096 | `0x513e68` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12097 | `0x513e68` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12098 | `0x513e68` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 12099 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12100 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12101 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12102 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12103 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12104 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12105 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12106 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12107 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12108 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12109 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12110 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12111 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12112 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12113 | `0x513e68` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12114 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12115 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12116 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12117 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12118 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12119 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12120 | `0x513e68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12121 | `0x513e68` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12122 | `0x513e68` | **COPY** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1)` | Direct copy/assignment of a value |
| 12123 | `0x513e68` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12124 | `0x513e68` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 12125 | `0x513e68` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12126 | `0x513e68` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 12127 | `0x513e68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12128 | `0x513e68` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 12129 | `0x513e68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12130 | `0x513e68` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 12131 | `0x513e68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12132 | `0x513e68` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 12133 | `0x513e68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12134 | `0x513e68` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 12135 | `0x513e68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12136 | `0x513e68` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 12137 | `0x513e68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12138 | `0x513e68` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 12139 | `0x513e68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12140 | `0x513e68` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 12141 | `0x513e68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12142 | `0x513e68` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 12143 | `0x513e68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12144 | `0x513e68` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 12145 | `0x513e68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12146 | `0x513e68` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 12147 | `0x513e68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12148 | `0x513e68` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 12149 | `0x513e68` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12150 | `0x513e68` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 12151 | `0x513e68` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12152 | `0x513e68` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 12153 | `0x513e68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12154 | `0x513e68` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 12155 | `0x513e68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12156 | `0x513e68` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 12157 | `0x513e68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12158 | `0x513e68` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 12159 | `0x513e68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12160 | `0x513e68` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 12161 | `0x513e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12162 | `0x513e68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 12163 | `0x513e68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12164 | `0x513e68` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 12165 | `0x513e68` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12166 | `0x513e68` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 12167 | `0x513e68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12168 | `0x513e68` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 12169 | `0x513e68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12170 | `0x513e68` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar55 | (unique, 0x10002991, 4) | ? | — | 20566 | 43691 | 23125 |
| fVar55 | (unique, 0x10002995, 4) | ? | — | 20566 | 43692 | 23126 |
| fVar55 | (register, 0x5000, 4) | ? | — | 2362 | 43869 | 41507 |
| fVar55 | (register, 0x5020, 4) | ? | — | 1422 | 1437 | 15 |
| fVar55 | (register, 0x5020, 4) | ? | — | 1441 | 26821 | 25380 |
| fVar55 | (register, 0x5020, 4) | ? | — | 3465 | 3494 | 29 |
| fVar55 | (register, 0x5080, 4) | ? | — | 3255 | 3290 | 35 |
| fVar55 | (register, 0x5080, 4) | ? | — | 4716 | 27506 | 22790 |
| fVar55 | (register, 0x50a0, 4) | ? | — | 3958 | 43688 | 39730 |
| fVar55 | (register, 0x50a0, 4) | ? | — | 20566 | 27379 | 6813 |
| fVar55 | (register, 0x50c0, 4) | ? | — | 2861 | 27208 | 24347 |
| fVar55 | (register, 0x50c0, 4) | ? | — | 4501 | 27463 | 22962 |
| fVar55 | (register, 0x5120, 4) | ? | — | 1158 | 43723 | 42565 |
| fVar55 | (register, 0x5140, 4) | ? | — | 604 | 659 | 55 |
| fVar53 | (unique, 0x10002971, 4) | ? | — | 18780 | 43683 | 24903 |
| fVar53 | (unique, 0x10002975, 4) | ? | — | 18780 | 43684 | 24904 |
| fVar53 | (unique, 0x10002981, 4) | ? | — | 19669 | 43687 | 24018 |
| fVar53 | (unique, 0x10002985, 4) | ? | — | 19669 | 43688 | 24019 |
| fVar53 | (unique, 0x10002a8f, 4) | ? | — | 36574 | 43750 | 7176 |
| fVar53 | (unique, 0x10002a93, 4) | ? | — | 36574 | 43751 | 7177 |
| fVar53 | (unique, 0x10002a97, 4) | ? | — | 36574 | 43752 | 7178 |
| fVar53 | (unique, 0x10002a9b, 4) | ? | — | 36574 | 43753 | 7179 |
| fVar53 | (unique, 0x10002a9f, 4) | ? | — | 36574 | 43754 | 7180 |
| fVar53 | (register, 0x5000, 4) | ? | — | 1472 | 26821 | 25349 |
| fVar53 | (register, 0x5000, 4) | ? | — | 1341 | 26800 | 25459 |
| fVar53 | (register, 0x5000, 4) | ? | — | 26800 | 43831 | 17031 |
| fVar53 | (register, 0x5000, 4) | ? | — | 1797 | 1800 | 3 |
| fVar53 | (register, 0x5000, 4) | ? | — | 3909 | 43709 | 39800 |
| fVar53 | (register, 0x5040, 4) | ? | — | 339 | 352 | 13 |
| fVar53 | (register, 0x5060, 4) | ? | — | 2362 | 18780 | 16418 |
| fVar53 | (register, 0x5060, 4) | ? | — | 4490 | 4587 | 97 |
| fVar53 | (register, 0x5060, 4) | ? | — | 4705 | 4791 | 86 |
| fVar53 | (register, 0x5080, 4) | ? | — | 3438 | 27332 | 23894 |
| fVar53 | (register, 0x5080, 4) | ? | — | 19669 | 27020 | 7351 |
| fVar53 | (register, 0x50c0, 4) | ? | — | 3223 | 27289 | 24066 |
| fVar53 | (register, 0x50e0, 4) | ? | — | 2826 | 27188 | 24362 |
| fVar53 | (register, 0x5100, 4) | ? | — | 1170 | 43721 | 42551 |
| fVar53 | (register, 0x5120, 4) | ? | — | 598 | 654 | 56 |
| fVar52 | (unique, 0x10001afb, 4) | ? | — | 27555 | 43083 | 15528 |
| fVar52 | (unique, 0x10002999, 4) | ? | — | 20582 | 43693 | 23111 |
| fVar52 | (unique, 0x1000299d, 4) | ? | — | 20582 | 43694 | 23112 |
| fVar52 | (unique, 0x10002abb, 4) | ? | — | 26980 | 43761 | 16781 |
| fVar52 | (register, 0x5040, 4) | ? | — | 1417 | 1427 | 10 |
| fVar52 | (register, 0x50a0, 4) | ? | — | 2362 | 20582 | 18220 |
| fVar52 | (register, 0x50c0, 4) | ? | — | 3969 | 43692 | 39723 |
| fVar52 | (register, 0x5140, 4) | ? | — | 26984 | 43083 | 16099 |
| fVar52 | (register, 0x5140, 4) | ? | — | 26983 | 43083 | 16100 |
| fVar52 | (register, 0x5140, 4) | ? | — | 4077 | 26984 | 22907 |
| fVar52 | (register, 0x5140, 4) | ? | — | 4182 | 26984 | 22802 |
| fVar52 | (register, 0x5140, 4) | ? | — | 4067 | 26982 | 22915 |
| fVar52 | (register, 0x5140, 4) | ? | — | 26980 | 26982 | 2 |
| fVar52 | (register, 0x5140, 4) | ? | — | 4957 | 26980 | 22023 |
| MinZ | (register, 0x5080, 4) | ? | — | 2362 | 43879 | 41517 |
| fVar54 | (register, 0x5020, 4) | ? | — | 4743 | 4772 | 29 |
| fVar54 | (register, 0x5040, 4) | ? | — | 2362 | 43874 | 41512 |
| fVar54 | (register, 0x5060, 4) | ? | — | 1432 | 1439 | 7 |
| fVar54 | (register, 0x5080, 4) | ? | — | 4533 | 4568 | 35 |
| uVar49 | (register, 0x5000, 4) | ? | — | 2000 | 2001 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 6233 | 7345 | 1112 |
| aVar51 | (unique, 0x10002a63, 4) | ? | — | 36562 | 43739 | 7177 |
| aVar51 | (unique, 0x10002a6b, 4) | ? | — | 36563 | 43741 | 7178 |
| aVar51 | (unique, 0x10002a6f, 4) | ? | — | 36563 | 43742 | 7179 |
| aVar51 | (unique, 0x10002abf, 4) | ? | — | 36562 | 43762 | 7200 |
| aVar51 | (register, 0x5000, 4) | ? | — | 3680 | 36563 | 32883 |
| aVar51 | (register, 0x5000, 4) | ? | — | 36562 | 43741 | 7179 |
| aVar51 | (register, 0x5000, 4) | ? | — | 36562 | 43909 | 7347 |
| fVar50 | (unique, 0x100007ef, 4) | ? | — | 2024 | 27162 | 25138 |
| fVar50 | (unique, 0x100029af, 4) | ? | — | 26498 | 43700 | 17202 |
| fVar50 | (unique, 0x100029b3, 4) | ? | — | 26719 | 43701 | 16982 |
| fVar50 | (unique, 0x100029b7, 4) | ? | — | 26719 | 43702 | 16983 |
| fVar50 | (unique, 0x100029bb, 4) | ? | — | 26759 | 43703 | 16944 |
| fVar50 | (unique, 0x100029cf, 4) | ? | — | 26998 | 43708 | 16710 |
| fVar50 | (unique, 0x100029d3, 4) | ? | — | 26998 | 43709 | 16711 |
| fVar50 | (unique, 0x100029d7, 4) | ? | — | 27097 | 43710 | 16613 |
| fVar50 | (unique, 0x100029db, 4) | ? | — | 27162 | 43711 | 16549 |
| fVar50 | (unique, 0x100029df, 4) | ? | — | 27162 | 43712 | 16550 |
| fVar50 | (unique, 0x10002a77, 4) | ? | — | 36568 | 43744 | 7176 |
| fVar50 | (unique, 0x10002a7f, 4) | ? | — | 36569 | 43746 | 7177 |
| fVar50 | (unique, 0x10002a83, 4) | ? | — | 36569 | 43747 | 7178 |
| fVar50 | (unique, 0x10002ac3, 4) | ? | — | 36568 | 43763 | 7195 |
| fVar50 | (register, 0x5000, 4) | ? | — | 344 | 354 | 10 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1198 | 26759 | 25561 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1786 | 27097 | 25311 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2014 | 43711 | 41697 |
| fVar50 | (register, 0x5000, 4) | ? | — | 27092 | 43853 | 16761 |
| fVar50 | (register, 0x5000, 4) | ? | — | 27092 | 43852 | 16760 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2808 | 27064 | 24256 |
| fVar50 | (register, 0x5000, 4) | ? | — | 3904 | 26700 | 22796 |
| fVar50 | (register, 0x5000, 4) | ? | — | 3871 | 26700 | 22829 |
| fVar50 | (register, 0x5000, 4) | ? | — | 4980 | 26700 | 21720 |
| fVar50 | (register, 0x5000, 4) | ? | — | 3958 | 27004 | 23046 |
| fVar50 | (register, 0x5000, 4) | ? | — | 6193 | 6199 | 6 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2362 | 26719 | 24357 |
| fVar50 | (register, 0x5020, 4) | ? | — | 3680 | 36569 | 32889 |
| fVar50 | (register, 0x5020, 4) | ? | — | 36568 | 43746 | 7178 |
| fVar50 | (register, 0x5020, 4) | ? | — | 3786 | 36568 | 32782 |
| fVar50 | (register, 0x5040, 4) | ? | — | 5501 | 5507 | 6 |
| fVar50 | (register, 0x5060, 4) | ? | — | 3212 | 3309 | 97 |
| fVar50 | (register, 0x5060, 4) | ? | — | 3427 | 3513 | 86 |
| fVar50 | (register, 0x5100, 4) | ? | — | 592 | 649 | 57 |
| fVar50 | (register, 0x5100, 4) | ? | — | 4146 | 27030 | 22884 |
| fVar50 | (register, 0x5100, 4) | ? | — | 4094 | 27029 | 22935 |
| fVar50 | (register, 0x5100, 4) | ? | — | 4082 | 27030 | 22948 |
| fVar50 | (register, 0x5100, 4) | ? | — | 4187 | 27030 | 22843 |
| fVar50 | (register, 0x5140, 4) | ? | — | 1432 | 43725 | 42293 |
| fVar50 | (register, 0x5140, 4) | ? | — | 1800 | 27097 | 25297 |
| fVar50 | (register, 0x5140, 4) | ? | — | 26498 | 43531 | 17033 |
| fVar50 | (register, 0x5140, 4) | ? | — | 6199 | 26498 | 20299 |
| pCVar46 | (register, 0x40a8, 8) | ? | — | 2114 | 43857 | 41743 |
| pCVar46 | (register, 0x40a8, 8) | ? | — | 5892 | 42796 | 36904 |
| pCVar46 | (register, 0x40a8, 8) | ? | — | 15440 | 44017 | 28577 |
| pCVar46 | (register, 0x40a8, 8) | ? | — | 5941 | 15440 | 9499 |
| PedType | (unique, 0x48f00, 4) | ? | — | 400 | 26871 | 26471 |
| PedType | (unique, 0x48f00, 4) | ? | — | 446 | 26872 | 26426 |
| PedType | (register, 0x40a8, 4) | ? | — | 455 | 26872 | 26417 |
| PedType | (register, 0x40a8, 4) | ? | — | 26870 | 26871 | 1 |
| PedType | (register, 0x40a8, 4) | ? | — | 26869 | 26870 | 1 |
| PedType | (register, 0x40a8, 4) | ? | — | 424 | 26872 | 26448 |
| pCVar48 | (register, 0x40b0, 8) | ? | — | 457 | 42731 | 42274 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 104 | 104 | 0 |
| pauVar47 | (register, 0x4040, 8) | ? | — | 13721 | 43299 | 29578 |
| pauVar47 | (register, 0x4040, 8) | ? | — | 13721 | 43766 | 30045 |
| pauVar47 | (register, 0x4040, 8) | ? | — | 13721 | 43234 | 29513 |
| pauVar47 | (register, 0x4040, 8) | ? | — | 13714 | 43209 | 29495 |
| pauVar47 | (register, 0x4040, 8) | ? | — | 13714 | 44044 | 30330 |
| pauVar47 | (register, 0x4040, 8) | ? | — | 6730 | 13714 | 6984 |
| pauVar47 | (register, 0x40b0, 8) | ? | — | 6351 | 43225 | 36874 |
| this_01 | (unique, 0x10000b20, 8) | ? | — | 2116 | 36835 | 34719 |
| this_01 | (register, 0x4098, 8) | ? | — | 2142 | 36835 | 34693 |
| this_01 | (register, 0x4098, 8) | ? | — | 36835 | 43855 | 7020 |
| ModelIndx | (unique, 0x48f00, 4) | ? | — | 1229 | 26776 | 25547 |
| ModelIndx | (unique, 0x100029bf, 4) | ? | — | 26776 | 43704 | 16928 |
| ModelIndx | (register, 0x4098, 4) | ? | — | 1279 | 26776 | 25497 |
| pCVar45 | (unique, 0x24100, 8) | ? | — | 6359 | 44041 | 37682 |
| pCVar45 | (register, 0x40a0, 8) | ? | — | 924 | 15398 | 14474 |
| pCVar45 | (register, 0x40a0, 8) | ? | — | 907 | 15398 | 14491 |
| pCVar45 | (register, 0x40a0, 8) | ? | — | 15398 | 43801 | 28403 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 11763 | 36832 | 25069 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36808 | 36832 | 24 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36809 | 36832 | 23 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36810 | 36832 | 22 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36811 | 36832 | 21 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36812 | 36832 | 20 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36813 | 36832 | 19 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36814 | 36832 | 18 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36815 | 36832 | 17 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36816 | 36832 | 16 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36817 | 36832 | 15 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36818 | 36832 | 14 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36819 | 36832 | 13 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36820 | 36832 | 12 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36821 | 36832 | 11 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36822 | 36832 | 10 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36823 | 36832 | 9 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36824 | 36832 | 8 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36825 | 36832 | 7 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36826 | 36832 | 6 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36827 | 36832 | 5 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36828 | 36832 | 4 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36829 | 36832 | 3 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36830 | 36832 | 2 |
| IVar44 | (register, 0x40a0, 1) | ? | — | 36831 | 36832 | 1 |
| uVar41 | (unique, 0x3b500, 8) | ? | — | 254 | 9039 | 8785 |
| uVar41 | (unique, 0x3b500, 8) | ? | — | 6031 | 9040 | 3009 |
| uVar41 | (unique, 0x10002911, 8) | ? | — | 9039 | 43671 | 34632 |
| uVar41 | (unique, 0x10002919, 8) | ? | — | 9039 | 43672 | 34633 |
| uVar41 | (unique, 0x10002921, 8) | ? | — | 9040 | 43673 | 34633 |
| uVar41 | (unique, 0x10002929, 8) | ? | — | 9040 | 43674 | 34634 |
| uVar41 | (register, 0x4040, 8) | ? | — | 5484 | 42996 | 37512 |
| uVar41 | (register, 0x4040, 8) | ? | — | 5549 | 42998 | 37449 |
| uVar41 | (register, 0x4048, 8) | ? | — | 5314 | 43000 | 37686 |
| uVar41 | (register, 0x4050, 8) | ? | — | 14311 | 43671 | 29360 |
| uVar41 | (register, 0x4050, 8) | ? | — | 247 | 14311 | 14064 |
| uVar41 | (register, 0x4050, 8) | ? | — | 5829 | 14311 | 8482 |
| uVar41 | (register, 0x4050, 8) | ? | — | 2445 | 14270 | 11825 |
| uVar41 | (register, 0x4050, 8) | ? | — | 2440 | 14270 | 11830 |
| uVar41 | (register, 0x4050, 8) | ? | — | 2449 | 14270 | 11821 |
| uVar41 | (register, 0x4050, 8) | ? | — | 2435 | 2449 | 14 |
| uVar41 | (register, 0x4050, 8) | ? | — | 5275 | 43013 | 37738 |
| uVar41 | (register, 0x4050, 8) | ? | — | 6615 | 14306 | 7691 |
| uVar41 | (register, 0x4050, 8) | ? | — | 6586 | 14306 | 7720 |
| uVar41 | (register, 0x4050, 8) | ? | — | 6703 | 14306 | 7603 |
| uVar41 | (register, 0x5100, 8) | ? | — | 1821 | 23145 | 21324 |
| pauVar40 | (register, 0x4048, 8) | ? | — | 14016 | 43317 | 29301 |
| pauVar40 | (register, 0x4048, 8) | ? | — | 14016 | 43295 | 29279 |
| pauVar40 | (register, 0x4048, 8) | ? | — | 356 | 14016 | 13660 |
| pauVar40 | (register, 0x40a0, 8) | ? | — | 3680 | 43395 | 39715 |
| pauVar40 | (register, 0x40a0, 8) | ? | — | 15401 | 43240 | 27839 |
| pauVar40 | (register, 0x40a0, 8) | ? | — | 3815 | 15401 | 11586 |
| this | (register, 0x4000, 8) | ? | — | 206 | 42980 | 42774 |
| pCVar43 | (unique, 0x3b500, 8) | ? | — | 1475 | 43678 | 42203 |
| pCVar43 | (unique, 0x100028d1, 8) | ? | — | 9032 | 43663 | 34631 |
| pCVar43 | (unique, 0x100028d9, 8) | ? | — | 9032 | 43664 | 34632 |
| pCVar43 | (register, 0x4060, 8) | ? | — | 1359 | 43663 | 42304 |
| auVar42 | (unique, 0x100029f3, 8) | ? | — | 28724 | 43715 | 14991 |
| auVar42 | (unique, 0x100029fb, 8) | ? | — | 28724 | 43716 | 14992 |
| auVar42 | (unique, 0x10002a03, 8) | ? | — | 28724 | 43717 | 14993 |
| auVar42 | (unique, 0x10002a0b, 8) | ? | — | 28724 | 43718 | 14994 |
| auVar42 | (register, 0x4050, 8) | ? | — | 2717 | 43895 | 41178 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 9026 | 43640 | 34614 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 9011 | 43620 | 34609 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 9001 | 43385 | 34384 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 8996 | 43393 | 34397 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 8999 | 43599 | 34600 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 9024 | 43638 | 34614 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 9009 | 43618 | 34609 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 9000 | 43456 | 34456 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 8992 | 43464 | 34472 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 8998 | 43597 | 34599 |
| pCVar10 | (unique, 0x100026c1, 8) | ? | — | 8992 | 43597 | 34605 |
| pCVar10 | (unique, 0x100026c9, 8) | ? | — | 8992 | 43598 | 34606 |
| pCVar10 | (unique, 0x100026d1, 8) | ? | — | 8996 | 43599 | 34603 |
| pCVar10 | (unique, 0x100026d9, 8) | ? | — | 8996 | 43600 | 34604 |
| pCVar10 | (unique, 0x100026e1, 8) | ? | — | 8998 | 43601 | 34603 |
| pCVar10 | (unique, 0x100026e9, 8) | ? | — | 8998 | 43602 | 34604 |
| pCVar10 | (unique, 0x100026f1, 8) | ? | — | 8999 | 43603 | 34604 |
| pCVar10 | (unique, 0x100026f9, 8) | ? | — | 8999 | 43604 | 34605 |
| pCVar10 | (unique, 0x10002701, 8) | ? | — | 9000 | 43605 | 34605 |
| pCVar10 | (unique, 0x10002709, 8) | ? | — | 9000 | 43606 | 34606 |
| pCVar10 | (unique, 0x10002711, 8) | ? | — | 9001 | 43607 | 34606 |
| pCVar10 | (unique, 0x10002719, 8) | ? | — | 9001 | 43608 | 34607 |
| pCVar10 | (unique, 0x10002791, 8) | ? | — | 9009 | 43623 | 34614 |
| pCVar10 | (unique, 0x10002799, 8) | ? | — | 9009 | 43624 | 34615 |
| pCVar10 | (unique, 0x100027b1, 8) | ? | — | 9011 | 43627 | 34616 |
| pCVar10 | (unique, 0x100027b9, 8) | ? | — | 9011 | 43628 | 34617 |
| pCVar10 | (unique, 0x10002881, 8) | ? | — | 9024 | 43653 | 34629 |
| pCVar10 | (unique, 0x10002889, 8) | ? | — | 9024 | 43654 | 34630 |
| pCVar10 | (unique, 0x100028a1, 8) | ? | — | 9026 | 43657 | 34631 |
| pCVar10 | (unique, 0x100028a9, 8) | ? | — | 9026 | 43658 | 34632 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 9007 | 43382 | 34375 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 9003 | 43392 | 34389 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 9005 | 43611 | 34606 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 9006 | 43455 | 34449 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 9002 | 43463 | 34461 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 9004 | 43609 | 34605 |
| pCVar9 | (unique, 0x10002721, 8) | ? | — | 9002 | 43609 | 34607 |
| pCVar9 | (unique, 0x10002729, 8) | ? | — | 9002 | 43610 | 34608 |
| pCVar9 | (unique, 0x10002731, 8) | ? | — | 9003 | 43611 | 34608 |
| pCVar9 | (unique, 0x10002739, 8) | ? | — | 9003 | 43612 | 34609 |
| pCVar9 | (unique, 0x10002741, 8) | ? | — | 9004 | 43613 | 34609 |
| pCVar9 | (unique, 0x10002749, 8) | ? | — | 9004 | 43614 | 34610 |
| pCVar9 | (unique, 0x10002751, 8) | ? | — | 9005 | 43615 | 34610 |
| pCVar9 | (unique, 0x10002759, 8) | ? | — | 9005 | 43616 | 34611 |
| pCVar9 | (unique, 0x10002761, 8) | ? | — | 9006 | 43617 | 34611 |
| pCVar9 | (unique, 0x10002769, 8) | ? | — | 9006 | 43618 | 34612 |
| pCVar9 | (unique, 0x10002771, 8) | ? | — | 9007 | 43619 | 34612 |
| pCVar9 | (unique, 0x10002779, 8) | ? | — | 9007 | 43620 | 34613 |
| sVar12 | (unique, 0x4a500, 2) | ? | — | 6256 | 6274 | 18 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 6765 | 26402 | 19637 |
| local_1b8 | (unique, 0x48f00, 4) | ? | — | 6657 | 28883 | 22226 |
| local_1b8 | (unique, 0x48f00, 4) | ? | — | 4180 | 28829 | 24649 |
| local_1b8 | (unique, 0x48f00, 4) | ? | — | 2733 | 28927 | 26194 |
| local_1b8 | (unique, 0x10001a39, 4) | ? | — | 28818 | 43035 | 14217 |
| local_1b8 | (unique, 0x10001b0f, 4) | ? | — | 28836 | 43086 | 14250 |
| local_1b8 | (unique, 0x10001bdd, 4) | ? | — | 28940 | 43136 | 14196 |
| local_1b8 | (unique, 0x100029c3, 4) | ? | — | 26892 | 43705 | 16813 |
| local_1b8 | (unique, 0x10002a13, 4) | ? | — | 28792 | 43719 | 14927 |
| local_1b8 | (register, 0x5000, 4) | ? | — | 562 | 28933 | 28371 |
| local_1b8 | (register, 0x5000, 4) | ? | — | 562 | 26892 | 26330 |
| local_1b8 | (register, 0x5000, 4) | ? | — | 556 | 26892 | 26336 |
| local_1b8 | (register, 0x5040, 4) | ? | — | 28857 | 44012 | 15155 |
| local_1b8 | (register, 0x5040, 4) | ? | — | 28820 | 43754 | 14934 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28754 | 28943 | 189 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28886 | 28887 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28885 | 28943 | 58 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28883 | 28941 | 58 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28874 | 28941 | 67 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28875 | 28940 | 65 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28875 | 28938 | 63 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28876 | 28938 | 62 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28877 | 28938 | 61 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28877 | 28932 | 55 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28878 | 28932 | 54 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28879 | 43136 | 14257 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28880 | 43136 | 14256 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28932 | 43136 | 14204 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28871 | 28931 | 60 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28873 | 28931 | 58 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28866 | 28942 | 76 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28867 | 28942 | 75 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28868 | 28942 | 74 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28868 | 28869 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28869 | 28870 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28870 | 28941 | 71 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28865 | 28943 | 78 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28864 | 28943 | 79 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28863 | 28943 | 80 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28862 | 28943 | 81 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28860 | 28861 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28859 | 28956 | 97 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28857 | 28952 | 95 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28849 | 28850 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28850 | 28851 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28851 | 28931 | 80 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28852 | 28853 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28853 | 28854 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28854 | 28855 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28855 | 28943 | 88 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28848 | 28943 | 95 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28846 | 28847 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28847 | 28943 | 96 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28845 | 28943 | 98 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28844 | 28943 | 99 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28843 | 28943 | 100 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28842 | 28943 | 101 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28841 | 28943 | 102 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28840 | 28943 | 103 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28839 | 28943 | 104 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28827 | 28950 | 123 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28811 | 28936 | 125 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28817 | 43035 | 14218 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28810 | 28943 | 133 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28808 | 28809 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28809 | 28952 | 143 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28806 | 28807 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28802 | 28804 | 2 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28804 | 28943 | 139 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28805 | 28931 | 126 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28799 | 28800 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28796 | 28797 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28797 | 28931 | 134 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28798 | 28931 | 133 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28793 | 28794 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28794 | 28931 | 137 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28795 | 28931 | 136 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28783 | 28949 | 166 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28784 | 28949 | 165 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28785 | 28949 | 164 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28785 | 28939 | 154 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28786 | 28939 | 153 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28931 | 28939 | 8 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28781 | 28782 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28780 | 28952 | 172 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28775 | 28776 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28771 | 28772 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28772 | 28773 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28773 | 28774 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28774 | 28931 | 157 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28770 | 28931 | 161 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28765 | 28933 | 168 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28755 | 28943 | 188 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28754 | 28956 | 202 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28943 | 28956 | 13 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28887 | 28888 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28888 | 28889 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28889 | 28947 | 58 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28890 | 28947 | 57 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28861 | 28943 | 82 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28828 | 28950 | 122 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28922 | 28950 | 28 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28835 | 28923 | 88 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28835 | 43086 | 14251 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28803 | 28931 | 128 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28800 | 28948 | 148 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28801 | 28948 | 147 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28792 | 28931 | 139 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28807 | 28931 | 124 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28782 | 28952 | 170 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28776 | 28777 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28777 | 28778 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28778 | 28779 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28779 | 28931 | 152 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28891 | 28947 | 56 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28891 | 28892 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28892 | 28893 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28893 | 28931 | 38 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28943 | 28948 | 5 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28884 | 28941 | 57 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28884 | 28931 | 47 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28766 | 28933 | 167 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28766 | 28767 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28767 | 28768 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28768 | 28931 | 163 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28769 | 28931 | 162 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 2996 | 28821 | 25825 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28821 | 28822 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28822 | 28823 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28823 | 28824 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28824 | 28825 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28825 | 28952 | 127 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3680 | 28924 | 25244 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 27368 | 28952 | 1584 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28872 | 28931 | 59 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 4282 | 28830 | 24548 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28830 | 28831 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28831 | 28832 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28832 | 28833 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28833 | 28834 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28834 | 28952 | 118 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28922 | 43086 | 14164 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28837 | 28925 | 88 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28812 | 28813 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28813 | 28934 | 121 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28814 | 28934 | 120 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28815 | 28934 | 119 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28816 | 28934 | 118 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28816 | 28936 | 120 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28936 | 43035 | 14099 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28818 | 28931 | 113 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28836 | 28925 | 89 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28838 | 28925 | 87 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28838 | 28952 | 114 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28927 | 28952 | 25 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28858 | 28931 | 73 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28858 | 28952 | 94 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28931 | 28943 | 12 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28894 | 28943 | 49 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28894 | 28895 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 28895 | 28895 | 0 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 9023 | 43374 | 34351 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 9019 | 43386 | 34367 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 9021 | 43643 | 34622 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 9022 | 43447 | 34425 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 9018 | 43457 | 34439 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 9020 | 43641 | 34621 |
| pCVar6 | (unique, 0x10002821, 8) | ? | — | 9018 | 43641 | 34623 |
| pCVar6 | (unique, 0x10002829, 8) | ? | — | 9018 | 43642 | 34624 |
| pCVar6 | (unique, 0x10002831, 8) | ? | — | 9019 | 43643 | 34624 |
| pCVar6 | (unique, 0x10002839, 8) | ? | — | 9019 | 43644 | 34625 |
| pCVar6 | (unique, 0x10002841, 8) | ? | — | 9020 | 43645 | 34625 |
| pCVar6 | (unique, 0x10002849, 8) | ? | — | 9020 | 43646 | 34626 |
| pCVar6 | (unique, 0x10002851, 8) | ? | — | 9021 | 43647 | 34626 |
| pCVar6 | (unique, 0x10002859, 8) | ? | — | 9021 | 43648 | 34627 |
| pCVar6 | (unique, 0x10002861, 8) | ? | — | 9022 | 43649 | 34627 |
| pCVar6 | (unique, 0x10002869, 8) | ? | — | 9022 | 43650 | 34628 |
| pCVar6 | (unique, 0x10002871, 8) | ? | — | 9023 | 43651 | 34628 |
| pCVar6 | (unique, 0x10002879, 8) | ? | — | 9023 | 43652 | 34629 |
| local_190 | (unique, 0x10001a3d, 1) | ? | — | 29021 | 43036 | 14015 |
| local_190 | (unique, 0x10001b13, 1) | ? | — | 29039 | 43087 | 14048 |
| local_190 | (unique, 0x10001be1, 1) | ? | — | 29143 | 43137 | 13994 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 28957 | 29147 | 190 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29089 | 29090 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29088 | 29147 | 59 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29085 | 29157 | 72 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29084 | 29157 | 73 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29157 | 29158 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29156 | 29158 | 2 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29086 | 29158 | 72 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29086 | 29144 | 58 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29077 | 29144 | 67 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29078 | 29143 | 65 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29078 | 29141 | 63 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29079 | 29141 | 62 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29080 | 29141 | 61 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29080 | 29135 | 55 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29081 | 29135 | 54 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29082 | 43137 | 14055 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29083 | 43137 | 14054 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29135 | 43137 | 14002 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29074 | 29134 | 60 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29076 | 29134 | 58 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29069 | 29145 | 76 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29070 | 29145 | 75 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29071 | 29145 | 74 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29071 | 29072 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29072 | 29073 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29073 | 29144 | 71 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29068 | 29147 | 79 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29067 | 29147 | 80 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29066 | 29147 | 81 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29065 | 29147 | 82 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29063 | 29064 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29062 | 29159 | 97 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29059 | 29060 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29060 | 29155 | 95 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29052 | 29053 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29053 | 29054 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29054 | 29134 | 80 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29055 | 29056 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29056 | 29057 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29057 | 29058 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29058 | 29147 | 89 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29051 | 29147 | 96 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29049 | 29050 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29050 | 29147 | 97 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29048 | 29147 | 99 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29047 | 29147 | 100 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29046 | 29147 | 101 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29045 | 29147 | 102 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29044 | 29147 | 103 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29043 | 29147 | 104 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29042 | 29147 | 105 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29030 | 29153 | 123 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29022 | 29130 | 108 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29014 | 29139 | 125 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29020 | 43036 | 14016 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29013 | 29147 | 134 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29011 | 29012 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29012 | 29155 | 143 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29009 | 29010 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29005 | 29007 | 2 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29007 | 29147 | 140 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29008 | 29134 | 126 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29002 | 29003 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 28999 | 29000 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29000 | 29134 | 134 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 29001 | 29134 | 133 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 28996 | 28997 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 28997 | 29134 | 137 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 28998 | 29134 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar21 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar21 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar20 | bool | (register, 0x4000, 1) |
| bVar20 | bool | (register, 0x4000, 1) |
| bVar20 | bool | (register, 0x4000, 1) |
| bVar20 | bool | (register, 0x4000, 1) |
| bVar20 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar55 | (register, 0x50a0, 4) | 0x5133a8 | FLOAT_LESSEQUAL@0x5133a8, FLOAT_LESSEQUAL@0x513aa0 |
| fVar53 | (unique, 0x10002a9f, 4) | 0x51386c | COPY@0x51386c |
| fVar53 | (register, 0x5000, 4) | 0x512e08 | FLOAT_LESSEQUAL@0x512e50, CALLOTHER@0x512e5c |
| fVar53 | (register, 0x5060, 4) | 0x512b0c | CALL@0x512b18 |
| fVar53 | (register, 0x5080, 4) | 0x5133a0 | FLOAT_LESSEQUAL@0x5133a8, FLOAT_LESS@0x5133b0 |
| fVar52 | (unique, 0x10001afb, 4) | 0x5133e4 | FLOAT_NOTEQUAL@0x513e00 |
| fVar52 | (register, 0x50a0, 4) | 0x512b14 | CALL@0x512b18 |
| fVar52 | (register, 0x5140, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| fVar52 | (register, 0x5140, 4) | 0x5133d4 | MULTIEQUAL@0x5133e4 |
| fVar52 | (register, 0x5140, 4) | 0x5133c8 | FLOAT_MULT@0x5133c8, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4 |
| fVar52 | (register, 0x5140, 4) | 0x513ab8 | FLOAT_MULT@0x513acc, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4 |
| fVar52 | (register, 0x5140, 4) | 0x513ab0 | MULTIEQUAL@0x513ab8, MULTIEQUAL@0x5133c8 |
| aVar51 | (register, 0x5000, 4) | 0x513a44 | CALLIND@0x513a54 |
| aVar51 | (register, 0x5000, 4) | 0x513800 | COPY@0x51383c, COPY@0x513874 |
| fVar50 | (unique, 0x100007ef, 4) | 0x51370c | STORE@0x513710 |
| fVar50 | (register, 0x5000, 4) | 0x513704 | FLOAT_LESSEQUAL@0x513708, COPY@0x513708 |
| fVar50 | (register, 0x5000, 4) | 0x51334c | FLOAT_MULT@0x513368 |
| fVar50 | (register, 0x5000, 4) | 0x51337c | FLOAT_NOTEQUAL@0x51337c, FLOAT_SUB@0x513384, FLOAT_SUB@0x51338c, FLOAT_SUB@0x513aac, FL... |
| fVar50 | (register, 0x5020, 4) | 0x512b04 | CALL@0x512b18 |
| fVar50 | (register, 0x5020, 4) | 0x513a44 | CALLIND@0x513a54 |
| fVar50 | (register, 0x5020, 4) | 0x513838 | COPY@0x51383c, COPY@0x513874 |
| fVar50 | (register, 0x5100, 4) | 0x513cc8 | STORE@0x513cc8 |
| fVar50 | (register, 0x5100, 4) | 0x5133d4 | CALL@0x5133dc |
| fVar50 | (register, 0x5140, 4) | 0x512d54 | COPY@0x512db4, COPY@0x512de4, FLOAT_SUB@0x512e40 |
| fVar50 | (register, 0x5140, 4) | 0x513570 | FLOAT_ADD@0x513588 |
| fVar50 | (register, 0x5140, 4) | 0x512318 | COPY@0x512344 |
| pCVar46 | (register, 0x40a8, 8) | 0x5132ec | INT_EQUAL@0x5132f8, PTRSUB@0x513314, PTRSUB@0x51332c |
| PedType | (register, 0x40a8, 4) | 0x5130b8 | CALL@0x5130cc |
| PedType | (register, 0x40a8, 4) | 0x513050 | MULTIEQUAL@0x51308c |
| PedType | (register, 0x40a8, 4) | 0x51308c | MULTIEQUAL@0x513050, INT_AND@0x51309c, MULTIEQUAL@0x5130b8 |
| pauVar47 | (register, 0x4040, 8) | 0x513258 | PTRSUB@0x51325c |
| pauVar47 | (register, 0x4040, 8) | 0x5120bc | PTRSUB@0x5120bc |
| this_01 | (unique, 0x10000b20, 8) | 0x5134dc | CALL@0x5134e8, CALL@0x512bec, INT_NOTEQUAL@0x512bf8 |
| ModelIndx | (register, 0x4098, 4) | 0x512d78 | CALL@0x512db4, CALL@0x512de4 |
| pCVar45 | (register, 0x40a0, 8) | 0x513688 | CALL@0x5136a0 |
| IVar44 | (register, 0x40a0, 1) | 0x513e1c | COPY@0x513e5c |
| uVar41 | (unique, 0x3b500, 8) | 0x513258 | STORE@0x51325c |
| uVar41 | (unique, 0x3b500, 8) | 0x51241c | STORE@0x512420 |
| uVar41 | (register, 0x4050, 8) | 0x513258 | COPY@0x513258 |
| uVar41 | (register, 0x4050, 8) | 0x5137e8 | STORE@0x5137e8 |
| uVar41 | (register, 0x4050, 8) | 0x5120bc | INT_MULT@0x5120bc |
| pauVar40 | (register, 0x4048, 8) | 0x51362c | PTRSUB@0x51364c, PTRSUB@0x51364c, PTRSUB@0x513650 |
| pauVar40 | (register, 0x40a0, 8) | 0x5133f0 | PTRSUB@0x5133f0, PTRSUB@0x5133f4, PTRSUB@0x51389c, PTRSUB@0x5139d4, PTRSUB@0x513a44, CA... |
| pCVar43 | (unique, 0x3b500, 8) | 0x512e54 | COPY@0x512e60, INT_NOTEQUAL@0x512e64, PTRSUB@0x512e6c, PTRSUB@0x513cec, PTRSUB@0x513cf8... |
| auVar42 | (unique, 0x10002a0b, 8) | 0x513e08 | COPY@0x513e08 |
| pCVar10 | (unique, 0x3b500, 8) | 0x51394c | PTRSUB@0x513950, COPY@0x513984, COPY@0x5139a8 |
| pCVar10 | (unique, 0x3b500, 8) | 0x5139b0 | PTRSUB@0x5139b8, COPY@0x5139cc, COPY@0x5139e4 |
| pCVar10 | (unique, 0x3b500, 8) | 0x5139ec | PTRSUB@0x5139f0 |
| pCVar10 | (unique, 0x3b500, 8) | 0x513a0c | PTRSUB@0x513a14 |
| pCVar10 | (unique, 0x3b500, 8) | 0x513a04 | COPY@0x513a0c |
| pCVar10 | (unique, 0x3b500, 8) | 0x513bd0 | PTRSUB@0x513bd4, COPY@0x513c08, COPY@0x513c2c |
| pCVar10 | (unique, 0x3b500, 8) | 0x513c34 | PTRSUB@0x513c3c, COPY@0x513c50, COPY@0x513c68 |
| pCVar10 | (unique, 0x3b500, 8) | 0x513c70 | PTRSUB@0x513c74 |
| pCVar10 | (unique, 0x3b500, 8) | 0x513c90 | PTRSUB@0x513c98 |
| pCVar10 | (unique, 0x3b500, 8) | 0x513c88 | COPY@0x513c90 |
| pCVar9 | (unique, 0x3b500, 8) | 0x5139cc | PTRSUB@0x5139d0 |
| pCVar9 | (unique, 0x3b500, 8) | 0x5139e4 | PTRSUB@0x513a10 |
| pCVar9 | (unique, 0x3b500, 8) | 0x5139dc | COPY@0x5139e4 |
| pCVar9 | (unique, 0x3b500, 8) | 0x513c50 | PTRSUB@0x513c54 |
| pCVar9 | (unique, 0x3b500, 8) | 0x513c68 | PTRSUB@0x513c94 |
| pCVar9 | (unique, 0x3b500, 8) | 0x513c60 | COPY@0x513c68 |
| local_1b8 | (unique, 0x10001a39, 4) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_1b8 | (unique, 0x10001b0f, 4) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_1b8 | (unique, 0x10001bdd, 4) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_1b8 | (register, 0x5000, 4) | 0x513154 | FLOAT_ADD@0x513158 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x512250 | MULTIEQUAL@0x512258 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x512318 | INDIRECT@0x51231c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x512d54 | INDIRECT@0x512db4 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x51334c | MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x5133d4 | INDIRECT@0x5133dc |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x5136cc | INDIRECT@0x5136dc |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513728 | INDIRECT@0x513730 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513744 | INDIRECT@0x51374c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513a44 | INDIRECT@0x513a54, CALLIND@0x513a54 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513da8 | INDIRECT@0x513dcc |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513df8 | INDIRECT@0x513dfc |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513e14 | INDIRECT@0x513e14 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x513e1c | INDIRECT@0x513e20 |
| pCVar6 | (unique, 0x3b500, 8) | 0x51395c | PTRSUB@0x513960 |
| pCVar6 | (unique, 0x3b500, 8) | 0x51397c | PTRSUB@0x5139f8 |
| pCVar6 | (unique, 0x3b500, 8) | 0x513974 | COPY@0x51397c |
| pCVar6 | (unique, 0x3b500, 8) | 0x513be0 | PTRSUB@0x513be4 |
| pCVar6 | (unique, 0x3b500, 8) | 0x513c00 | PTRSUB@0x513c7c |
| pCVar6 | (unique, 0x3b500, 8) | 0x513bf8 | COPY@0x513c00 |
| local_190 | (unique, 0x10001a3d, 1) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_190 | (unique, 0x10001b13, 1) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_190 | (unique, 0x10001be1, 1) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x5120c8 | INDIRECT@0x51210c |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x512250 | MULTIEQUAL@0x512258 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x512318 | INDIRECT@0x51231c |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x512d54 | INDIRECT@0x512db4 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513050 | INDIRECT@0x513074 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x51334c | INDIRECT@0x513ae8, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x5133d4 | INDIRECT@0x5133dc |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513570 | INDIRECT@0x513578 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x5136cc | INDIRECT@0x5136dc |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513728 | INDIRECT@0x513730 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513744 | INDIRECT@0x51374c |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513a44 | INDIRECT@0x513a54 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513da8 | INDIRECT@0x513dcc |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513df8 | INDIRECT@0x513dfc |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513e14 | INDIRECT@0x513e14 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_190 | (stack, 0xfffffffffffffe70, 1) | 0x513e1c | INDIRECT@0x513e20 |
| pCVar5 | (unique, 0x3b500, 8) | 0x512e24 | PTRSUB@0x512e28, PTRSUB@0x512e28, PTRSUB@0x512e2c |
| pCVar5 | (unique, 0x3b500, 8) | 0x513ac4 | PTRSUB@0x513ac8, PTRSUB@0x513adc |
| pCVar5 | (unique, 0x3b500, 8) | 0x5120e0 | PTRSUB@0x5120e4, PTRSUB@0x5120f8 |
| pCVar8 | (unique, 0x3b500, 8) | 0x5139bc | PTRSUB@0x5139c0, COPY@0x5139ec, COPY@0x513a0c |
| pCVar8 | (unique, 0x3b500, 8) | 0x513c40 | PTRSUB@0x513c44, COPY@0x513c70, COPY@0x513c90 |
| local_1c0 | (unique, 0x10001a31, 8) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_1c0 | (unique, 0x10001b07, 8) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_1c0 | (unique, 0x10001bd5, 8) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x512250 | MULTIEQUAL@0x512258 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x512318 | INDIRECT@0x51231c |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x512d54 | INDIRECT@0x512db4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x51334c | COPY@0x513380, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x5133d4 | INDIRECT@0x5133dc |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x5136cc | INDIRECT@0x5136dc |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513728 | INDIRECT@0x513730 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513744 | INDIRECT@0x51374c |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513a44 | INDIRECT@0x513a54 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513da8 | INDIRECT@0x513dcc |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513df8 | INDIRECT@0x513dfc |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513e14 | INDIRECT@0x513e14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x513e1c | INDIRECT@0x513e20 |
| pCVar7 | (unique, 0x3b500, 8) | 0x513944 | PTRSUB@0x513948, COPY@0x51395c, COPY@0x51397c |
| pCVar7 | (unique, 0x3b500, 8) | 0x513984 | PTRSUB@0x513988 |
| pCVar7 | (unique, 0x3b500, 8) | 0x5139a8 | PTRSUB@0x5139fc |
| pCVar7 | (unique, 0x3b500, 8) | 0x5139a0 | COPY@0x5139a8 |
| pCVar7 | (unique, 0x3b500, 8) | 0x513bc8 | PTRSUB@0x513bcc, COPY@0x513be0, COPY@0x513c00 |
| pCVar7 | (unique, 0x3b500, 8) | 0x513c08 | PTRSUB@0x513c0c |
| pCVar7 | (unique, 0x3b500, 8) | 0x513c2c | PTRSUB@0x513c80 |
| pCVar7 | (unique, 0x3b500, 8) | 0x513c24 | COPY@0x513c2c |
| bVar2 | (unique, 0x3b200, 1) | 0x512024 | STORE@0x512028 |
| local_138 | (unique, 0x10001a47, 4) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_138 | (unique, 0x10001b1d, 4) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_138 | (unique, 0x10001beb, 4) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_138 | (register, 0x5080, 4) | 0x512564 | INDIRECT@0x51258c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x5120c8 | INDIRECT@0x51210c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x512250 | MULTIEQUAL@0x512258 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x512318 | INDIRECT@0x51231c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513050 | INDIRECT@0x513074 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x51334c | MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x5133d4 | INDIRECT@0x5133dc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513570 | INDIRECT@0x513578 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x5136cc | INDIRECT@0x5136dc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513728 | INDIRECT@0x513730 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513744 | INDIRECT@0x51374c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513a44 | INDIRECT@0x513a54 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513da8 | INDIRECT@0x513dcc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513df8 | INDIRECT@0x513dfc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513e14 | INDIRECT@0x513e14 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x513e1c | INDIRECT@0x513e20 |
| pfVar4 | (unique, 0x3b500, 8) | 0x513408 | CAST@0x51340c, PTRADD@0x513418 |
| CVar3 | (unique, 0x3b500, 8) | 0x513328 | STORE@0x51332c |
| local_140 | (unique, 0x10001a3f, 4) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_140 | (unique, 0x10001b15, 4) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_140 | (unique, 0x10001be3, 4) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_140 | (register, 0x50c0, 4) | 0x512554 | INDIRECT@0x51258c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x5120c8 | INDIRECT@0x51210c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x512250 | MULTIEQUAL@0x512258 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x512318 | INDIRECT@0x51231c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513050 | INDIRECT@0x513074 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x51334c | MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x5133d4 | INDIRECT@0x5133dc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513570 | INDIRECT@0x513578 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x5136cc | INDIRECT@0x5136dc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513728 | INDIRECT@0x513730 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513744 | INDIRECT@0x51374c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513a44 | INDIRECT@0x513a54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513da8 | INDIRECT@0x513dcc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513df8 | INDIRECT@0x513dfc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513e14 | INDIRECT@0x513e14 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x513e1c | INDIRECT@0x513e20 |
| local_118 | (unique, 0x10001a57, 4) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_118 | (unique, 0x10001b2d, 4) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_118 | (unique, 0x10001bfb, 4) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5120c8 | INDIRECT@0x51210c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x512250 | MULTIEQUAL@0x512258 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x512318 | INDIRECT@0x51231c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x512d54 | INDIRECT@0x512db4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513050 | INDIRECT@0x513074 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x51334c | MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5133d4 | INDIRECT@0x5133dc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513570 | INDIRECT@0x513578 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5136cc | INDIRECT@0x5136dc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513728 | INDIRECT@0x513730 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513744 | INDIRECT@0x51374c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513a44 | INDIRECT@0x513a54 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513da8 | INDIRECT@0x513dcc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513df8 | INDIRECT@0x513dfc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513e14 | INDIRECT@0x513e14 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x513e1c | INDIRECT@0x513e20 |
| local_128 | (unique, 0x10001a4f, 4) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_128 | (unique, 0x10001b25, 4) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_128 | (unique, 0x10001bf3, 4) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x5120c8 | INDIRECT@0x51210c |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x512250 | MULTIEQUAL@0x512258 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x512318 | INDIRECT@0x51231c |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x512d54 | INDIRECT@0x512db4 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513050 | INDIRECT@0x513074 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x51334c | MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x5133d4 | INDIRECT@0x5133dc |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513570 | INDIRECT@0x513578 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x5136cc | INDIRECT@0x5136dc |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513728 | INDIRECT@0x513730 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513744 | INDIRECT@0x51374c |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513a44 | INDIRECT@0x513a54 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513da8 | INDIRECT@0x513dcc |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513df8 | INDIRECT@0x513dfc |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513e14 | INDIRECT@0x513e14 |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_128 | (stack, 0xfffffffffffffedc, 4) | 0x513e1c | INDIRECT@0x513e20 |
| CStack_f8 | (unique, 0x10001a7b, 8) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| CStack_f8 | (unique, 0x10001b51, 8) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| CStack_f8 | (unique, 0x10001c1f, 8) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x5120c8 | INDIRECT@0x51210c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x512250 | MULTIEQUAL@0x512258 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x512318 | INDIRECT@0x51231c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x512d54 | INDIRECT@0x512db4 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513050 | INDIRECT@0x513074 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513258 | MULTIEQUAL@0x513e1c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x51334c | INDIRECT@0x513ae8, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x5133d4 | INDIRECT@0x5133dc |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513570 | INDIRECT@0x513578 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x5136cc | INDIRECT@0x5136dc |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513704 | MULTIEQUAL@0x513e1c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513728 | INDIRECT@0x513730 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513744 | INDIRECT@0x51374c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513a44 | INDIRECT@0x513a54 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513da8 | INDIRECT@0x513dcc |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513df8 | INDIRECT@0x513dfc |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513e08 | MULTIEQUAL@0x513e14 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513e14 | INDIRECT@0x513e14 |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513e18 | MULTIEQUAL@0x513e1c |
| CStack_f8 | (stack, 0xffffffffffffff48, 8) | 0x513e1c | INDIRECT@0x513e20 |
| local_108 | (unique, 0x10001a63, 4) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_108 | (unique, 0x10001b39, 4) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_108 | (unique, 0x10001c07, 4) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5120c8 | INDIRECT@0x51210c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x512250 | MULTIEQUAL@0x512258 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x512318 | INDIRECT@0x51231c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x512d54 | INDIRECT@0x512db4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513050 | INDIRECT@0x513074 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x51334c | MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5133d4 | INDIRECT@0x5133dc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513570 | INDIRECT@0x513578 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5136cc | INDIRECT@0x5136dc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513728 | INDIRECT@0x513730 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513744 | INDIRECT@0x51374c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513a44 | INDIRECT@0x513a54 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513da8 | INDIRECT@0x513dcc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513df8 | INDIRECT@0x513dfc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513e14 | INDIRECT@0x513e14 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x513e1c | INDIRECT@0x513e20 |
| aCStack_180 | (unique, 0x10001a3e, 1) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| aCStack_180 | (unique, 0x10001b14, 1) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| aCStack_180 | (unique, 0x10001be2, 1) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x5120c8 | INDIRECT@0x51210c |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x512250 | MULTIEQUAL@0x512258 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x512318 | INDIRECT@0x51231c |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x512d54 | INDIRECT@0x512db4 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513050 | INDIRECT@0x513074 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513258 | MULTIEQUAL@0x513e1c |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x51334c | INDIRECT@0x513ae8, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x5133d4 | INDIRECT@0x5133dc |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513570 | INDIRECT@0x513578 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x5136cc | INDIRECT@0x5136dc |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513704 | MULTIEQUAL@0x513e1c |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513728 | INDIRECT@0x513730 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513744 | INDIRECT@0x51374c |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513a44 | INDIRECT@0x513a54 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513da8 | INDIRECT@0x513dcc |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513df8 | INDIRECT@0x513dfc |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513e08 | MULTIEQUAL@0x513e14 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513e14 | INDIRECT@0x513e14 |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513e18 | MULTIEQUAL@0x513e1c |
| aCStack_180 | (stack, 0xfffffffffffffe8a, 1) | 0x513e1c | INDIRECT@0x513e20 |
| local_88 | (unique, 0x10001a87, 8) | 0x513dd4 | INDIRECT@0x513de8, MULTIEQUAL@0x513e18 |
| local_88 | (unique, 0x10001b5d, 8) | 0x5133e4 | INDIRECT@0x513df4, INDIRECT@0x513ce4, MULTIEQUAL@0x513df8 |
| local_88 | (unique, 0x10001c2b, 8) | 0x512258 | MULTIEQUAL@0x51217c, MULTIEQUAL@0x513728, MULTIEQUAL@0x513728 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5120bc | MULTIEQUAL@0x5120c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5120c4 | MULTIEQUAL@0x5120c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5120c8 | INDIRECT@0x51210c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51217c | INDIRECT@0x512198, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5121b4 | INDIRECT@0x5121d8, MULTIEQUAL@0x512250, MULTIEQUAL@0x512250 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x512250 | MULTIEQUAL@0x512258 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x512318 | INDIRECT@0x51231c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x512d54 | INDIRECT@0x512db4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x512dec | MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MULTIEQUAL@0x513e18, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513050 | INDIRECT@0x513074 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513154 | INDIRECT@0x51319c, MULTIEQUAL@0x513744 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513258 | MULTIEQUAL@0x513e1c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x51334c | INDIRECT@0x513ae8, MULTIEQUAL@0x513cc8, MULTIEQUAL@0x5133d4, MULTIEQUAL@0x513e08 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5133d4 | INDIRECT@0x5133dc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513570 | INDIRECT@0x513578 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x5136cc | INDIRECT@0x5136dc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513704 | MULTIEQUAL@0x513e1c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513728 | INDIRECT@0x513730 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513744 | INDIRECT@0x51374c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513a44 | INDIRECT@0x513a54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513cc8 | MULTIEQUAL@0x5133e4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513da8 | INDIRECT@0x513dcc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513dd0 | MULTIEQUAL@0x513dd4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513df8 | INDIRECT@0x513dfc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513e08 | MULTIEQUAL@0x513e14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513e14 | INDIRECT@0x513e14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513e18 | MULTIEQUAL@0x513e1c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x513e1c | INDIRECT@0x513e20 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x51334c | INDIRECT@0x513ae8 |
| uVar37 | (register, 0x4048, 8) | 0x513258 | COPY@0x513258 |
| lVar36 | (unique, 0x10000918, 8) | 0x51217c | INT_ADD@0x512158 |
| lVar36 | (register, 0x4048, 8) | 0x5120bc | INT_MULT@0x5120bc |
| pauVar39 | (register, 0x4048, 8) | 0x513474 | PTRSUB@0x513478, PTRSUB@0x51347c, PTRSUB@0x5137e8 |
| pCVar33 | (register, 0x40a8, 8) | 0x5133d4 | CALL@0x5133dc |
| pCVar33 | (register, 0x40a8, 8) | 0x51334c | PTRSUB@0x513ab8, INT_NOTEQUAL@0x513ac0, INT_NOTEQUAL@0x5133d0, MULTIEQUAL@0x5133d4 |
| pCVar33 | (register, 0x40a8, 8) | 0x5129a8 | MULTIEQUAL@0x51334c |
| pCVar33 | (register, 0x40a8, 8) | 0x513340 | PTRSUB@0x513340, PTRSUB@0x513340, MULTIEQUAL@0x51334c |
| pRVar32 | (unique, 0x10001af2, 8) | 0x5133e4 | INT_NOTEQUAL@0x5133e4, PTRSUB@0x513cd4 |
| uVar35 | (unique, 0x34700, 2) | 0x513d14 | MULTIEQUAL@0x513d08, INT_LESS@0x513d24 |
| uVar35 | (unique, 0x34700, 2) | 0x513d44 | MULTIEQUAL@0x513d38, INT_LESS@0x513d54, INT_ZEXT@0x513d64 |
| uVar35 | (unique, 0x34700, 2) | 0x512ea0 | MULTIEQUAL@0x512e94, INT_LESS@0x512eb0, INT_ZEXT@0x512ec4 |
| uVar35 | (register, 0x4048, 2) | 0x512e94 | INT_ZEXT@0x512e98, INT_ADD@0x512ea0, MULTIEQUAL@0x512ea0 |
| uVar35 | (register, 0x4050, 2) | 0x513d08 | INT_ZEXT@0x513d0c, INT_ADD@0x513d14, MULTIEQUAL@0x513d14 |
| uVar35 | (register, 0x4050, 2) | 0x513d38 | INT_ZEXT@0x513d3c, INT_ADD@0x513d44, MULTIEQUAL@0x513d44 |
| uVar35 | (register, 0x40c0, 2) | 0x513050 | INT_ADD@0x51308c |
| pBasePhysical | (register, 0x4000, 8) | 0x51365c | CALL@0x513664 |
| pCVar31 | (register, 0x4008, 8) | 0x513670 | CALL@0x513674 |
| pCVar31 | (register, 0x4010, 8) | 0x5120c8 | PTRSUB@0x5120c8, PTRSUB@0x5120cc, CALL@0x51210c |
| pCVar31 | (register, 0x4040, 8) | 0x512e08 | COPY@0x512e54 |
| pCVar31 | (register, 0x4098, 8) | 0x513548 | PTRADD@0x513570, CALL@0x513580, PTRSUB@0x513584, CALLIND@0x5135a4, CALL@0x5135b8 |
| pCVar31 | (register, 0x40a0, 8) | 0x51334c | PTRSUB@0x513abc, PTRSUB@0x513b28, PTRSUB@0x513c58, PTRSUB@0x513cc0, PTRSUB@0x513cc8, PT... |
| pCVar31 | (register, 0x40a0, 8) | 0x5129a8 | PTRSUB@0x5129a8, MULTIEQUAL@0x51334c |
| pCVar31 | (register, 0x40a0, 8) | 0x513340 | MULTIEQUAL@0x51334c |
| pToBePlacedPhysical | (register, 0x4008, 8) | 0x51365c | CALL@0x513664 |
| pToBePlacedPhysical | (register, 0x4008, 8) | 0x513658 | MULTIEQUAL@0x51365c |
| pToBePlacedPhysical | (register, 0x4008, 8) | 0x5134a4 | MULTIEQUAL@0x513658, MULTIEQUAL@0x51365c |
| pCVar28 | (register, 0x4000, 8) | 0x513670 | CALL@0x513674 |
| pCVar28 | (register, 0x4000, 8) | 0x51366c | MULTIEQUAL@0x513670 |
| pCVar28 | (register, 0x4000, 8) | 0x5135cc | MULTIEQUAL@0x51366c, MULTIEQUAL@0x513670 |
| pCVar28 | (register, 0x4098, 8) | 0x513688 | PTRSUB@0x513688, CALL@0x5136b4 |
| pCVar28 | (register, 0x4098, 8) | 0x513684 | MULTIEQUAL@0x513688 |
| pCVar28 | (register, 0x4098, 8) | 0x5135f8 | MULTIEQUAL@0x513684, MULTIEQUAL@0x513688 |
| pCVar28 | (register, 0x4098, 8) | 0x5134f4 | PTRSUB@0x5134f8, PTRSUB@0x513508, CALL@0x51350c, PTRSUB@0x5136f8, CALL@0x513518, PTRSUB... |
| pCVar28 | (register, 0x4098, 8) | 0x513268 | PTRSUB@0x513290, CALL@0x5132c8, CALL@0x5132e0, PTRSUB@0x5136cc |
| iVar25 | (unique, 0x100009a6, 4) | 0x51217c | INT_ADD@0x512160 |
| uVar24 | (unique, 0x10001bc9, 4) | 0x512258 | INT_EQUAL@0x512254, COPY@0x512258, COPY@0x51225c |
| uVar24 | (unique, 0x10002ab7, 4) | 0x513728 | COPY@0x513728 |
| uVar24 | (register, 0x4050, 4) | 0x512e08 | INT_AND@0x512e08, INT_ADD@0x512e10 |
| UVar26 | (register, 0x40a0, 4) | 0x5122ec | CALL@0x512344 |
| UVar26 | (register, 0x40b0, 4) | 0x5130b8 | CALL@0x5130cc |
| BVar21 | (unique, 0x4a100, 1) | 0x513dd4 | INT_NOTEQUAL@0x513dd4 |
| bVar20 | (register, 0x100, 1) | 0x51397c | INT_NOTEQUAL@0x51397c |
| bVar20 | (register, 0x100, 1) | 0x5139e4 | INT_NOTEQUAL@0x5139e4 |
| bVar20 | (register, 0x100, 1) | 0x513c00 | INT_NOTEQUAL@0x513c00 |
| bVar20 | (register, 0x100, 1) | 0x513c68 | INT_NOTEQUAL@0x513c68 |
| bVar20 | (register, 0x4008, 1) | 0x513e14 | CALL@0x513e14 |
| bVar19 | (register, 0x103, 1) | 0x51397c | INT_NOTEQUAL@0x51397c |
| bVar19 | (register, 0x103, 1) | 0x5139a8 | INT_EQUAL@0x5139a8 |
| bVar19 | (register, 0x103, 1) | 0x5139e4 | INT_NOTEQUAL@0x5139e4 |
| bVar19 | (register, 0x103, 1) | 0x513a0c | INT_EQUAL@0x513a0c |
| bVar19 | (register, 0x103, 1) | 0x513c00 | INT_NOTEQUAL@0x513c00 |
| bVar19 | (register, 0x103, 1) | 0x513c2c | INT_EQUAL@0x513c2c |
| bVar19 | (register, 0x103, 1) | 0x513c68 | INT_NOTEQUAL@0x513c68 |
| bVar19 | (register, 0x103, 1) | 0x513c90 | INT_EQUAL@0x513c90 |
| bVar18 | (register, 0x100, 1) | 0x5139a8 | INT_EQUAL@0x5139a8 |
| bVar18 | (register, 0x100, 1) | 0x513a0c | INT_EQUAL@0x513a0c |
| bVar18 | (register, 0x100, 1) | 0x513c2c | INT_EQUAL@0x513c2c |
| bVar18 | (register, 0x100, 1) | 0x513c90 | INT_EQUAL@0x513c90 |
| bVar18 | (register, 0x101, 1) | 0x51397c | BOOL_OR@0x51397c |
| bVar18 | (register, 0x101, 1) | 0x5139e4 | BOOL_OR@0x5139e4 |
| bVar18 | (register, 0x101, 1) | 0x513c00 | BOOL_OR@0x513c00 |
| bVar18 | (register, 0x101, 1) | 0x513c68 | BOOL_OR@0x513c68 |
| lVar15 | (unique, 0x10000910, 8) | 0x51217c | INT_ADD@0x512164, PTRADD@0x51218c, INT_ADD@0x5121b8, INT_ADD@0x5121c0, PTRADD@0x5121ec |

### SSA Def-Use Graph

Nodes: 2491 | Edges: 6498

## Decompiler AST

Nodes: 24735 | Edges: 24734

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x511f20 | — |
| block_1 | BlockNode | B1 | 0x513210 | — |
| block_2 | BlockNode | B2 | 0x5131c4 | — |
| block_3 | BlockNode | B3 | 0x5131e0 | — |
| block_4 | BlockNode | B4 | 0x513628 | — |
| block_5 | BlockNode | B5 | 0x513200 | — |
| block_6 | BlockNode | B6 | 0x51362c | — |
| block_7 | BlockNode | B7 | 0x513034 | — |
| block_8 | BlockNode | B8 | 0x513050 | — |
| block_9 | BlockNode | B9 | 0x513088 | — |
| block_10 | BlockNode | B10 | 0x51308c | — |
| block_11 | BlockNode | B11 | 0x51309c | — |
| block_12 | BlockNode | B12 | 0x5130a8 | — |
| block_13 | BlockNode | B13 | 0x5130ac | — |
| block_14 | BlockNode | B14 | 0x5130b8 | — |
| block_15 | BlockNode | B15 | 0x513148 | — |
| block_16 | BlockNode | B16 | 0x513154 | — |
| block_17 | BlockNode | B17 | 0x513738 | — |
| block_18 | BlockNode | B18 | 0x51316c | — |
| block_19 | BlockNode | B19 | 0x513740 | — |
| block_20 | BlockNode | B20 | 0x513188 | — |
| block_21 | BlockNode | B21 | 0x513744 | — |
| block_22 | BlockNode | B22 | 0x513758 | — |
| block_23 | BlockNode | B23 | 0x513764 | — |
| block_24 | BlockNode | B24 | 0x5137cc | — |
| block_25 | BlockNode | B25 | 0x513024 | — |
| block_26 | BlockNode | B26 | 0x512fbc | — |
| block_27 | BlockNode | B27 | 0x512f6c | — |
| block_28 | BlockNode | B28 | 0x512f88 | — |
| block_29 | BlockNode | B29 | 0x5135f0 | — |
| block_30 | BlockNode | B30 | 0x512fa8 | — |
| block_31 | BlockNode | B31 | 0x5135f8 | — |
| block_32 | BlockNode | B32 | 0x513684 | — |
| block_33 | BlockNode | B33 | 0x513618 | — |
| block_34 | BlockNode | B34 | 0x513688 | — |
| block_35 | BlockNode | B35 | 0x512f20 | — |
| block_36 | BlockNode | B36 | 0x512ecc | — |
| block_37 | BlockNode | B37 | 0x512ef4 | — |
| block_38 | BlockNode | B38 | 0x5135c0 | — |
| block_39 | BlockNode | B39 | 0x512f08 | — |
| block_40 | BlockNode | B40 | 0x5135cc | — |
| block_41 | BlockNode | B41 | 0x51366c | — |
| block_42 | BlockNode | B42 | 0x5135e0 | — |
| block_43 | BlockNode | B43 | 0x513670 | — |
| block_44 | BlockNode | B44 | 0x512d18 | — |
| block_45 | BlockNode | B45 | 0x512d44 | — |
| block_46 | BlockNode | B46 | 0x512d54 | — |
| block_47 | BlockNode | B47 | 0x512d60 | — |
| block_48 | BlockNode | B48 | 0x512d78 | — |
| block_49 | BlockNode | B49 | 0x512dc0 | — |
| block_50 | BlockNode | B50 | 0x512dec | — |
| block_51 | BlockNode | B51 | 0x512df8 | — |
| block_52 | BlockNode | B52 | 0x512e08 | — |
| block_53 | BlockNode | B53 | 0x512e24 | — |
| block_54 | BlockNode | B54 | 0x512e24 | — |
| block_55 | BlockNode | B55 | 0x512e54 | — |
| block_56 | BlockNode | B56 | 0x512e54 | — |
| block_57 | BlockNode | B57 | 0x512e64 | — |
| block_58 | BlockNode | B58 | 0x512e68 | — |
| block_59 | BlockNode | B59 | 0x513cec | — |
| block_60 | BlockNode | B60 | 0x513d00 | — |
| block_61 | BlockNode | B61 | 0x513d08 | — |
| block_62 | BlockNode | B62 | 0x513d14 | — |
| block_63 | BlockNode | B63 | 0x513d14 | — |
| block_64 | BlockNode | B64 | 0x513d28 | — |
| block_65 | BlockNode | B65 | 0x513d2c | — |
| block_66 | BlockNode | B66 | 0x513d34 | — |
| block_67 | BlockNode | B67 | 0x513d38 | — |
| block_68 | BlockNode | B68 | 0x513d44 | — |
| block_69 | BlockNode | B69 | 0x513d44 | — |
| block_70 | BlockNode | B70 | 0x513d58 | — |
| block_71 | BlockNode | B71 | 0x513d5c | — |
| block_72 | BlockNode | B72 | 0x513d60 | — |
| block_73 | BlockNode | B73 | 0x512e74 | — |
| block_74 | BlockNode | B74 | 0x512e88 | — |
| block_75 | BlockNode | B75 | 0x512e94 | — |
| block_76 | BlockNode | B76 | 0x512ea0 | — |
| block_77 | BlockNode | B77 | 0x512ea0 | — |
| block_78 | BlockNode | B78 | 0x512eb4 | — |
| block_79 | BlockNode | B79 | 0x512eb8 | — |
| block_80 | BlockNode | B80 | 0x512ec0 | — |
| block_81 | BlockNode | B81 | 0x512ccc | — |
| block_82 | BlockNode | B82 | 0x512ce8 | — |
| block_83 | BlockNode | B83 | 0x513544 | — |
| block_84 | BlockNode | B84 | 0x512d08 | — |
| block_85 | BlockNode | B85 | 0x513548 | — |
| block_86 | BlockNode | B86 | 0x513560 | — |
| block_87 | BlockNode | B87 | 0x513570 | — |
| block_88 | BlockNode | B88 | 0x512c94 | — |
| block_89 | BlockNode | B89 | 0x512cb4 | — |
| block_90 | BlockNode | B90 | 0x512c5c | — |
| block_91 | BlockNode | B91 | 0x512c7c | — |
| block_92 | BlockNode | B92 | 0x512c10 | — |
| block_93 | BlockNode | B93 | 0x512c2c | — |
| block_94 | BlockNode | B94 | 0x5134f0 | — |
| block_95 | BlockNode | B95 | 0x512c4c | — |
| block_96 | BlockNode | B96 | 0x5134f4 | — |
| block_97 | BlockNode | B97 | 0x5136f4 | — |
| block_98 | BlockNode | B98 | 0x513514 | — |
| block_99 | BlockNode | B99 | 0x513704 | — |
| block_100 | BlockNode | B100 | 0x513708 | — |
| block_101 | BlockNode | B101 | 0x51370c | — |
| block_102 | BlockNode | B102 | 0x512b74 | — |
| block_103 | BlockNode | B103 | 0x512b90 | — |
| block_104 | BlockNode | B104 | 0x5134d4 | — |
| block_105 | BlockNode | B105 | 0x512bb0 | — |
| block_106 | BlockNode | B106 | 0x5134dc | — |
| block_107 | BlockNode | B107 | 0x5134e0 | — |
| block_108 | BlockNode | B108 | 0x512bc4 | — |
| block_109 | BlockNode | B109 | 0x512c00 | — |
| block_110 | BlockNode | B110 | 0x512b20 | — |
| block_111 | BlockNode | B111 | 0x512b3c | — |
| block_112 | BlockNode | B112 | 0x513498 | — |
| block_113 | BlockNode | B113 | 0x512b5c | — |
| block_114 | BlockNode | B114 | 0x5134a4 | — |
| block_115 | BlockNode | B115 | 0x513658 | — |
| block_116 | BlockNode | B116 | 0x5134c4 | — |
| block_117 | BlockNode | B117 | 0x51365c | — |
| block_118 | BlockNode | B118 | 0x512adc | — |
| block_119 | BlockNode | B119 | 0x512b00 | — |
| block_120 | BlockNode | B120 | 0x512b04 | — |
| block_121 | BlockNode | B121 | 0x512b08 | — |
| block_122 | BlockNode | B122 | 0x512b0c | — |
| block_123 | BlockNode | B123 | 0x512b10 | — |
| block_124 | BlockNode | B124 | 0x512b14 | — |
| block_125 | BlockNode | B125 | 0x512a90 | — |
| block_126 | BlockNode | B126 | 0x512aac | — |
| block_127 | BlockNode | B127 | 0x513470 | — |
| block_128 | BlockNode | B128 | 0x512acc | — |
| block_129 | BlockNode | B129 | 0x513474 | — |
| block_130 | BlockNode | B130 | 0x5137e4 | — |
| block_131 | BlockNode | B131 | 0x513490 | — |
| block_132 | BlockNode | B132 | 0x5137e8 | — |
| block_133 | BlockNode | B133 | 0x5129fc | — |
| block_134 | BlockNode | B134 | 0x512a18 | — |
| block_135 | BlockNode | B135 | 0x512a38 | — |
| block_136 | BlockNode | B136 | 0x512a48 | — |
| block_137 | BlockNode | B137 | 0x512a5c | — |
| block_138 | BlockNode | B138 | 0x512a6c | — |
| block_139 | BlockNode | B139 | 0x513d6c | — |
| block_140 | BlockNode | B140 | 0x513d88 | — |
| block_141 | BlockNode | B141 | 0x513d9c | — |
| block_142 | BlockNode | B142 | 0x513da8 | — |
| block_143 | BlockNode | B143 | 0x513dd0 | — |
| block_144 | BlockNode | B144 | 0x512a7c | — |
| block_145 | BlockNode | B145 | 0x513dd4 | — |
| block_146 | BlockNode | B146 | 0x513dd8 | — |
| block_147 | BlockNode | B147 | 0x5129b0 | — |
| block_148 | BlockNode | B148 | 0x5129cc | — |
| block_149 | BlockNode | B149 | 0x5133ec | — |
| block_150 | BlockNode | B150 | 0x5129ec | — |
| block_151 | BlockNode | B151 | 0x5133f0 | — |
| block_152 | BlockNode | B152 | 0x513408 | — |
| block_153 | BlockNode | B153 | 0x513408 | — |
| block_154 | BlockNode | B154 | 0x513428 | — |
| block_155 | BlockNode | B155 | 0x513430 | — |
| block_156 | BlockNode | B156 | 0x51343c | — |
| block_157 | BlockNode | B157 | 0x5137f0 | — |
| block_158 | BlockNode | B158 | 0x5137fc | — |
| block_159 | BlockNode | B159 | 0x513458 | — |
| block_160 | BlockNode | B160 | 0x513468 | — |
| block_161 | BlockNode | B161 | 0x513800 | — |
| block_162 | BlockNode | B162 | 0x513828 | — |
| block_163 | BlockNode | B163 | 0x513834 | — |
| block_164 | BlockNode | B164 | 0x513810 | — |
| block_165 | BlockNode | B165 | 0x513820 | — |
| block_166 | BlockNode | B166 | 0x513838 | — |
| block_167 | BlockNode | B167 | 0x51385c | — |
| block_168 | BlockNode | B168 | 0x513868 | — |
| block_169 | BlockNode | B169 | 0x513844 | — |
| block_170 | BlockNode | B170 | 0x513854 | — |
| block_171 | BlockNode | B171 | 0x51386c | — |
| block_172 | BlockNode | B172 | 0x513878 | — |
| block_173 | BlockNode | B173 | 0x513944 | — |
| block_174 | BlockNode | B174 | 0x513944 | — |
| block_175 | BlockNode | B175 | 0x51394c | — |
| block_176 | BlockNode | B176 | 0x51394c | — |
| block_177 | BlockNode | B177 | 0x51395c | — |
| block_178 | BlockNode | B178 | 0x51395c | — |
| block_179 | BlockNode | B179 | 0x513974 | — |
| block_180 | BlockNode | B180 | 0x513974 | — |
| block_181 | BlockNode | B181 | 0x513978 | — |
| block_182 | BlockNode | B182 | 0x513978 | — |
| block_183 | BlockNode | B183 | 0x51397c | — |
| block_184 | BlockNode | B184 | 0x51397c | — |
| block_185 | BlockNode | B185 | 0x51397c | — |
| block_186 | BlockNode | B186 | 0x513984 | — |
| block_187 | BlockNode | B187 | 0x513984 | — |
| block_188 | BlockNode | B188 | 0x5139a0 | — |
| block_189 | BlockNode | B189 | 0x5139a0 | — |
| block_190 | BlockNode | B190 | 0x5139a4 | — |
| block_191 | BlockNode | B191 | 0x5139a4 | — |
| block_192 | BlockNode | B192 | 0x5139a8 | — |
| block_193 | BlockNode | B193 | 0x5139a8 | — |
| block_194 | BlockNode | B194 | 0x5139a8 | — |
| block_195 | BlockNode | B195 | 0x5139b0 | — |
| block_196 | BlockNode | B196 | 0x5139b0 | — |
| block_197 | BlockNode | B197 | 0x5139bc | — |
| block_198 | BlockNode | B198 | 0x5139bc | — |
| block_199 | BlockNode | B199 | 0x5139cc | — |
| block_200 | BlockNode | B200 | 0x5139cc | — |
| block_201 | BlockNode | B201 | 0x5139dc | — |
| block_202 | BlockNode | B202 | 0x5139dc | — |
| block_203 | BlockNode | B203 | 0x5139e0 | — |
| block_204 | BlockNode | B204 | 0x5139e0 | — |
| block_205 | BlockNode | B205 | 0x5139e4 | — |
| block_206 | BlockNode | B206 | 0x5139e4 | — |
| block_207 | BlockNode | B207 | 0x5139e4 | — |
| block_208 | BlockNode | B208 | 0x5139ec | — |
| block_209 | BlockNode | B209 | 0x5139ec | — |
| block_210 | BlockNode | B210 | 0x513a04 | — |
| block_211 | BlockNode | B211 | 0x513a04 | — |
| block_212 | BlockNode | B212 | 0x513a08 | — |
| block_213 | BlockNode | B213 | 0x513a08 | — |
| block_214 | BlockNode | B214 | 0x513a0c | — |
| block_215 | BlockNode | B215 | 0x513a0c | — |
| block_216 | BlockNode | B216 | 0x513a0c | — |
| block_217 | BlockNode | B217 | 0x513a3c | — |
| block_218 | BlockNode | B218 | 0x513a44 | — |
| block_219 | BlockNode | B219 | 0x512958 | — |
| block_220 | BlockNode | B220 | 0x512974 | — |
| block_221 | BlockNode | B221 | 0x513334 | — |
| block_222 | BlockNode | B222 | 0x512994 | — |
| block_223 | BlockNode | B223 | 0x5129a8 | — |
| block_224 | BlockNode | B224 | 0x513340 | — |
| block_225 | BlockNode | B225 | 0x51334c | — |
| block_226 | BlockNode | B226 | 0x513378 | — |
| block_227 | BlockNode | B227 | 0x51337c | — |
| block_228 | BlockNode | B228 | 0x513384 | — |
| block_229 | BlockNode | B229 | 0x51339c | — |
| block_230 | BlockNode | B230 | 0x5133a0 | — |
| block_231 | BlockNode | B231 | 0x5133a4 | — |
| block_232 | BlockNode | B232 | 0x5133a8 | — |
| block_233 | BlockNode | B233 | 0x513aa0 | — |
| block_234 | BlockNode | B234 | 0x513aac | — |
| block_235 | BlockNode | B235 | 0x5133b0 | — |
| block_236 | BlockNode | B236 | 0x513ab0 | — |
| block_237 | BlockNode | B237 | 0x5133bc | — |
| block_238 | BlockNode | B238 | 0x513ab8 | — |
| block_239 | BlockNode | B239 | 0x513ac4 | — |
| block_240 | BlockNode | B240 | 0x513ac4 | — |
| block_241 | BlockNode | B241 | 0x513bc8 | — |
| block_242 | BlockNode | B242 | 0x513bc8 | — |
| block_243 | BlockNode | B243 | 0x513bd0 | — |
| block_244 | BlockNode | B244 | 0x513bd0 | — |
| block_245 | BlockNode | B245 | 0x513be0 | — |
| block_246 | BlockNode | B246 | 0x513be0 | — |
| block_247 | BlockNode | B247 | 0x513bf8 | — |
| block_248 | BlockNode | B248 | 0x513bf8 | — |
| block_249 | BlockNode | B249 | 0x513bfc | — |
| block_250 | BlockNode | B250 | 0x513bfc | — |
| block_251 | BlockNode | B251 | 0x513c00 | — |
| block_252 | BlockNode | B252 | 0x513c00 | — |
| block_253 | BlockNode | B253 | 0x513c00 | — |
| block_254 | BlockNode | B254 | 0x513c08 | — |
| block_255 | BlockNode | B255 | 0x513c08 | — |
| block_256 | BlockNode | B256 | 0x513c24 | — |
| block_257 | BlockNode | B257 | 0x513c24 | — |
| block_258 | BlockNode | B258 | 0x513c28 | — |
| block_259 | BlockNode | B259 | 0x513c28 | — |
| block_260 | BlockNode | B260 | 0x513c2c | — |
| block_261 | BlockNode | B261 | 0x513c2c | — |
| block_262 | BlockNode | B262 | 0x513c2c | — |
| block_263 | BlockNode | B263 | 0x513c34 | — |
| block_264 | BlockNode | B264 | 0x513c34 | — |
| block_265 | BlockNode | B265 | 0x513c40 | — |
| block_266 | BlockNode | B266 | 0x513c40 | — |
| block_267 | BlockNode | B267 | 0x513c50 | — |
| block_268 | BlockNode | B268 | 0x513c50 | — |
| block_269 | BlockNode | B269 | 0x513c60 | — |
| block_270 | BlockNode | B270 | 0x513c60 | — |
| block_271 | BlockNode | B271 | 0x513c64 | — |
| block_272 | BlockNode | B272 | 0x513c64 | — |
| block_273 | BlockNode | B273 | 0x513c68 | — |
| block_274 | BlockNode | B274 | 0x513c68 | — |
| block_275 | BlockNode | B275 | 0x513c68 | — |
| block_276 | BlockNode | B276 | 0x513c70 | — |
| block_277 | BlockNode | B277 | 0x513c70 | — |
| block_278 | BlockNode | B278 | 0x513c88 | — |
| block_279 | BlockNode | B279 | 0x513c88 | — |
| block_280 | BlockNode | B280 | 0x513c8c | — |
| block_281 | BlockNode | B281 | 0x513c8c | — |
| block_282 | BlockNode | B282 | 0x513c90 | — |
| block_283 | BlockNode | B283 | 0x513c90 | — |
| block_284 | BlockNode | B284 | 0x513c90 | — |
| block_285 | BlockNode | B285 | 0x513cc0 | — |
| block_286 | BlockNode | B286 | 0x5133c8 | — |
| block_287 | BlockNode | B287 | 0x513cc8 | — |
| block_288 | BlockNode | B288 | 0x5133d4 | — |
| block_289 | BlockNode | B289 | 0x5133e4 | — |
| block_290 | BlockNode | B290 | 0x513cd4 | — |
| block_291 | BlockNode | B291 | 0x513df0 | — |
| block_292 | BlockNode | B292 | 0x513ce4 | — |
| block_293 | BlockNode | B293 | 0x513df8 | — |
| block_294 | BlockNode | B294 | 0x513e60 | — |
| block_295 | BlockNode | B295 | 0x513e08 | — |
| block_296 | BlockNode | B296 | 0x512918 | — |
| block_297 | BlockNode | B297 | 0x5128d0 | — |
| block_298 | BlockNode | B298 | 0x512888 | — |
| block_299 | BlockNode | B299 | 0x512848 | — |
| block_300 | BlockNode | B300 | 0x512808 | — |
| block_301 | BlockNode | B301 | 0x5127c0 | — |
| block_302 | BlockNode | B302 | 0x512778 | — |
| block_303 | BlockNode | B303 | 0x512718 | — |
| block_304 | BlockNode | B304 | 0x5126d8 | — |
| block_305 | BlockNode | B305 | 0x5125a0 | — |
| block_306 | BlockNode | B306 | 0x5125b4 | — |
| block_307 | BlockNode | B307 | 0x5125e4 | — |
| block_308 | BlockNode | B308 | 0x5125f8 | — |
| block_309 | BlockNode | B309 | 0x512608 | — |
| block_310 | BlockNode | B310 | 0x512610 | — |
| block_311 | BlockNode | B311 | 0x5124f4 | — |
| block_312 | BlockNode | B312 | 0x512550 | — |
| block_313 | BlockNode | B313 | 0x512554 | — |
| block_314 | BlockNode | B314 | 0x512558 | — |
| block_315 | BlockNode | B315 | 0x51255c | — |
| block_316 | BlockNode | B316 | 0x512560 | — |
| block_317 | BlockNode | B317 | 0x512564 | — |
| block_318 | BlockNode | B318 | 0x513e14 | — |
| block_319 | BlockNode | B319 | 0x5124a8 | — |
| block_320 | BlockNode | B320 | 0x513258 | — |
| block_321 | BlockNode | B321 | 0x513258 | — |
| block_322 | BlockNode | B322 | 0x513258 | — |
| block_323 | BlockNode | B323 | 0x51245c | — |
| block_324 | BlockNode | B324 | 0x512478 | — |
| block_325 | BlockNode | B325 | 0x5132e8 | — |
| block_326 | BlockNode | B326 | 0x512498 | — |
| block_327 | BlockNode | B327 | 0x5132ec | — |
| block_328 | BlockNode | B328 | 0x513300 | — |
| block_329 | BlockNode | B329 | 0x513314 | — |
| block_330 | BlockNode | B330 | 0x513328 | — |
| block_331 | BlockNode | B331 | 0x513328 | — |
| block_332 | BlockNode | B332 | 0x512428 | — |
| block_333 | BlockNode | B333 | 0x5123d0 | — |
| block_334 | BlockNode | B334 | 0x51241c | — |
| block_335 | BlockNode | B335 | 0x51241c | — |
| block_336 | BlockNode | B336 | 0x512390 | — |
| block_337 | BlockNode | B337 | 0x512350 | — |
| block_338 | BlockNode | B338 | 0x5122b8 | — |
| block_339 | BlockNode | B339 | 0x5122d4 | — |
| block_340 | BlockNode | B340 | 0x5122ec | — |
| block_341 | BlockNode | B341 | 0x512304 | — |
| block_342 | BlockNode | B342 | 0x512318 | — |
| block_343 | BlockNode | B343 | 0x512264 | — |
| block_344 | BlockNode | B344 | 0x513a84 | — |
| block_345 | BlockNode | B345 | 0x512294 | — |
| block_346 | BlockNode | B346 | 0x51229c | — |
| block_347 | BlockNode | B347 | 0x512118 | — |
| block_348 | BlockNode | B348 | 0x512138 | — |
| block_349 | BlockNode | B349 | 0x51217c | — |
| block_350 | BlockNode | B350 | 0x512188 | — |
| block_351 | BlockNode | B351 | 0x512194 | — |
| block_352 | BlockNode | B352 | 0x5121a4 | — |
| block_353 | BlockNode | B353 | 0x5121b4 | — |
| block_354 | BlockNode | B354 | 0x5121c0 | — |
| block_355 | BlockNode | B355 | 0x5121d0 | — |
| block_356 | BlockNode | B356 | 0x5121d4 | — |
| block_357 | BlockNode | B357 | 0x5121e4 | — |
| block_358 | BlockNode | B358 | 0x512250 | — |
| block_359 | BlockNode | B359 | 0x5121fc | — |
| block_360 | BlockNode | B360 | 0x512230 | — |
| block_361 | BlockNode | B361 | 0x512258 | — |
| block_362 | BlockNode | B362 | 0x51225c | — |
| block_363 | BlockNode | B363 | 0x513718 | — |
| block_364 | BlockNode | B364 | 0x512078 | — |
| block_365 | BlockNode | B365 | 0x512094 | — |
| block_366 | BlockNode | B366 | 0x5120b4 | — |
| block_367 | BlockNode | B367 | 0x512030 | — |
| block_368 | BlockNode | B368 | 0x51204c | — |
| block_369 | BlockNode | B369 | 0x51206c | — |
| block_370 | BlockNode | B370 | 0x5120bc | — |
| block_371 | BlockNode | B371 | 0x5120c4 | — |
| block_372 | BlockNode | B372 | 0x5120c8 | — |
| block_373 | BlockNode | B373 | 0x5120e0 | — |
| block_374 | BlockNode | B374 | 0x5120e0 | — |
| block_375 | BlockNode | B375 | 0x513728 | — |
| block_376 | BlockNode | B376 | 0x511fd8 | — |
| block_377 | BlockNode | B377 | 0x512024 | — |
| block_378 | BlockNode | B378 | 0x512024 | — |
| block_379 | BlockNode | B379 | 0x511fd0 | — |
| block_380 | BlockNode | B380 | 0x511f84 | — |
| block_381 | BlockNode | B381 | 0x511fa0 | — |
| block_382 | BlockNode | B382 | 0x513264 | — |
| block_383 | BlockNode | B383 | 0x511fc0 | — |
| block_384 | BlockNode | B384 | 0x513268 | — |
| block_385 | BlockNode | B385 | 0x5136c4 | — |
| block_386 | BlockNode | B386 | 0x5132d0 | — |
| block_387 | BlockNode | B387 | 0x5136cc | — |
| block_388 | BlockNode | B388 | 0x513e18 | — |
| block_389 | BlockNode | B389 | 0x513e1c | — |
| block_390 | BlockNode | B390 | 0x513e68 | — |
| block_391 | BlockNode | B391 | 0x513e34 | — |
| stmt_0 | StmtNode | call | 0x511f48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000547, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x511f4c | 1 |
| expr_3 | ExprNode | (unique, 0x10002ac7, 8) (unique, 0x10000547, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x511f4c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x511f4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10002ac7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x511f60 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff48, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x511f64 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x511f78 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x511f80 | 7 |
| expr_15 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | call | 0x511f8c | 8 |
| expr_17 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x511f8c | 9 |
| expr_19 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1a8a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x511f8c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x1a8a... | — | — |
| stmt_22 | StmtNode | assignment | 0x511f8c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x1a8a... | — | — |
| stmt_24 | StmtNode | assignment | 0x511f8c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe70, 1) (stack, 0xfffffffffffffe70, 1), (const, 0x1a8a... | — | — |
| stmt_26 | StmtNode | assignment | 0x511f8c | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe8a, 1) (stack, 0xfffffffffffffe8a, 1), (const, 0x1a8a... | — | — |
| stmt_28 | StmtNode | assignment | 0x511f8c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x1a8a... | — | — |
| stmt_30 | StmtNode | assignment | 0x511f8c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x1a8a... | — | — |
| stmt_32 | StmtNode | assignment | 0x511f8c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x1a8a... | — | — |
| stmt_34 | StmtNode | assignment | 0x511f8c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x1a8a... | — | — |
| stmt_36 | StmtNode | assignment | 0x511f8c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x1a8a... | — | — |
| stmt_38 | StmtNode | assignment | 0x511f8c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x1a8a... | — | — |
| stmt_40 | StmtNode | assignment | 0x511f8c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x1a8a... | — | — |
| stmt_42 | StmtNode | assignment | 0x511f8c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x1a8a... | — | — |
| stmt_44 | StmtNode | assignment | 0x511f8c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x1a8a... | — | — |
| stmt_46 | StmtNode | assignment | 0x511f8c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x1a8a... | — | — |
| stmt_48 | StmtNode | assignment | 0x511f8c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x1a8a... | — | — |
| stmt_50 | StmtNode | assignment | 0x511f8c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x1a8a... | — | — |
| stmt_52 | StmtNode | assignment | 0x511f8c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1a8a... | — | — |
| stmt_54 | StmtNode | assignment | 0x511f8c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1a8a... | — | — |
| stmt_56 | StmtNode | assignment | 0x511f8c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1a8a... | — | — |
| stmt_58 | StmtNode | assignment | 0x511f8c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1a8a... | — | — |
| stmt_60 | StmtNode | assignment | 0x511f8c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1a8a... | — | — |
| stmt_62 | StmtNode | assignment | 0x511f8c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (const, 0x1a8a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x511f8c | 32 |
| expr_65 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x1a8a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x511f8c | 33 |
| expr_67 | ExprNode | (ram, 0xa8557e, 1) (ram, 0xa8557e, 1), (const, 0x1a8a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x511f8c | 34 |
| expr_69 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x1a8a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x511f8c | 35 |
| expr_71 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x1a8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x511f8c | 36 |
| expr_73 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x1a8a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x511f8c | 37 |
| expr_75 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x1a8a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x511f8c | 38 |
| expr_77 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x1a8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x511f8c | 39 |
| expr_79 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x1a8a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x511f8c | 40 |
| expr_81 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x1a8a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x511f8c | 41 |
| expr_83 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x1a8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x511f8c | 42 |
| expr_85 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x1a8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x511f8c | 43 |
| expr_87 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0x1a8a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x511f8c | 44 |
| expr_89 | ExprNode | (ram, 0xb001d0, 4) (ram, 0xb001d0, 4), (const, 0x1a8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x511f8c | 45 |
| expr_91 | ExprNode | (ram, 0xb001d4, 4) (ram, 0xb001d4, 4), (const, 0x1a8a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x511f8c | 46 |
| expr_93 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x1a8a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x511f8c | 47 |
| expr_95 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x1a8a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x511f8c | 48 |
| expr_97 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1a8a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x511f8c | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1a8a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x511f8c | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1a8a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x511f8c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1a8a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x511f8c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a8a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x511f8c | 53 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x511f48 | (unique, 0x10000547, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000547, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x511f4c | (unique, 0x10002ac7, 8) = (unique, 0x10000547, 8) + (const, 0x28, 8) | (unique, 0x10002ac7, 8) | (unique, 0x10000547, 8), (const, 0x28, 8) | exact |
| 2 | 0x511f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x511f4c | (unique, 0xc200, 8) = cast((unique, 0x10002ac7, 8)) | (unique, 0xc200, 8) | (unique, 0x10002ac7, 8) | inferred |
| 4 | 0x511f60 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x511f64 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x511f78 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x511f80 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 8 | 0x511f8c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 9 | 0x511f8c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a8a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a8a, 4) | inferred |
| 10 | 0x511f8c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x1a8a, 4) | inferred |
| 11 | 0x511f8c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x1a8a, 4) | inferred |
| 12 | 0x511f8c | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x1a8a, 4) | inferred |
| 13 | 0x511f8c | (stack, 0xfffffffffffffe8a, 1) = indirect((stack, 0xfffffffffffffe8a, 1), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (const, 0x1a8a, 4) | inferred |
| 14 | 0x511f8c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1a8a, 4) | inferred |
| 15 | 0x511f8c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1a8a, 4) | inferred |
| 16 | 0x511f8c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1a8a, 4) | inferred |
| 17 | 0x511f8c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1a8a, 4) | inferred |
| 18 | 0x511f8c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1a8a, 4) | inferred |
| 19 | 0x511f8c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1a8a, 4) | inferred |
| 20 | 0x511f8c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1a8a, 4) | inferred |
| 21 | 0x511f8c | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1a8a, 4) | inferred |
| 22 | 0x511f8c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1a8a, 4) | inferred |
| 23 | 0x511f8c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1a8a, 4) | inferred |
| 24 | 0x511f8c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1a8a, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1a8a, 4) | inferred |
| 25 | 0x511f8c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a8a, 4) | inferred |
| 26 | 0x511f8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a8a, 4) | inferred |
| 27 | 0x511f8c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a8a, 4) | inferred |
| 28 | 0x511f8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a8a, 4) | inferred |
| 29 | 0x511f8c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a8a, 4) | inferred |
| 30 | 0x511f8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a8a, 4) | inferred |
| 31 | 0x511f8c | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0x1a8a, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0x1a8a, 4) | inferred |
| 32 | 0x511f8c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x1a8a, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x1a8a, 4) | inferred |
| 33 | 0x511f8c | (ram, 0xa8557e, 1) = indirect((ram, 0xa8557e, 1), (const, 0x1a8a, 4)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (const, 0x1a8a, 4) | inferred |
| 34 | 0x511f8c | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x1a8a, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x1a8a, 4) | inferred |
| 35 | 0x511f8c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1a8a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1a8a, 4) | inferred |
| 36 | 0x511f8c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1a8a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1a8a, 4) | inferred |
| 37 | 0x511f8c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1a8a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1a8a, 4) | inferred |
| 38 | 0x511f8c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1a8a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1a8a, 4) | inferred |
| 39 | 0x511f8c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1a8a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1a8a, 4) | inferred |
| 40 | 0x511f8c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1a8a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1a8a, 4) | inferred |
| 41 | 0x511f8c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1a8a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1a8a, 4) | inferred |
| 42 | 0x511f8c | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1a8a, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1a8a, 4) | inferred |
| 43 | 0x511f8c | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x1a8a, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x1a8a, 4) | inferred |
| 44 | 0x511f8c | (ram, 0xb001d0, 4) = indirect((ram, 0xb001d0, 4), (const, 0x1a8a, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (const, 0x1a8a, 4) | inferred |
| 45 | 0x511f8c | (ram, 0xb001d4, 4) = indirect((ram, 0xb001d4, 4), (const, 0x1a8a, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (const, 0x1a8a, 4) | inferred |
| 46 | 0x511f8c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1a8a, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1a8a, 4) | inferred |
| 47 | 0x511f8c | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x1a8a, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x1a8a, 4) | inferred |
| 48 | 0x511f8c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a8a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a8a, 4) | inferred |
| 49 | 0x511f8c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a8a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a8a, 4) | inferred |
| 50 | 0x511f8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a8a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a8a, 4) | inferred |
| 51 | 0x511f8c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a8a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a8a, 4) | inferred |
| 52 | 0x511f8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8a, 4) | inferred |
| 53 | 0x511f8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a8a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a8a, 4) | inferred |
| 54 | 0x511f8c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1a8a, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1a8a, 4) | inferred |
| 55 | 0x511f8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a8a, 4) | inferred |
| 56 | 0x511f8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a8a, 4) | inferred |
| 57 | 0x511f9c | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 58 | 0x511f9c | if ((unique, 0x30c00, 1)) goto (ram, 0x513264, 1) |  | (ram, 0x513264, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x511fa8 | (unique, 0x50c00, 4) = int_right((unique, 0x10003128, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10003128, 4), (const, 0x8, 4) | inferred |
| 60 | 0x511fa8 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 61 | 0x511fa8 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 62 | 0x511fa8 | (unique, 0x10003128, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10003128, 4) | (ram, 0xb001ac, 4) | inferred |
| 63 | 0x511fb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x511fb0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x511fb4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 66 | 0x511fb4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x511fb8 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 68 | 0x511fb8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 69 | 0x511fb8 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 70 | 0x511fbc | if ((register, 0x108, 1)) goto (ram, 0x513264, 1) |  | (ram, 0x513264, 1), (register, 0x108, 1) | inferred |
| 71 | 0x511fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d18, 8) | exact |
| 72 | 0x511fc0 | (unique, 0x10000d18, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000d18, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x511fc8 | (unique, 0x1000312c, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x1000312c, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 74 | 0x511fc8 | (register, 0x4098, 8) = cast((unique, 0x1000312c, 8)) | (register, 0x4098, 8) | (unique, 0x1000312c, 8) | inferred |
| 75 | 0x511fcc | branch((ram, 0x513268, 1)) |  | (ram, 0x513268, 1) | inferred |
| 76 | 0x511fd0 | (register, 0x40a0, 1) = copy((const, 0xff, 1)) | (register, 0x40a0, 1) | (const, 0xff, 1) | inferred |
| 77 | 0x511fd4 | branch((ram, 0x513e1c, 1)) |  | (ram, 0x513e1c, 1) | inferred |
| 78 | 0x511fe0 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 79 | 0x511fe0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a50, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a50, 4) | inferred |
| 80 | 0x511fe0 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x1a50, 4) | inferred |
| 81 | 0x511fe0 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x1a50, 4) | inferred |
| 82 | 0x511fe0 | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x1a50, 4) | inferred |
| 83 | 0x511fe0 | (stack, 0xfffffffffffffe8a, 1) = indirect((stack, 0xfffffffffffffe8a, 1), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (const, 0x1a50, 4) | inferred |
| 84 | 0x511fe0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1a50, 4) | inferred |
| 85 | 0x511fe0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1a50, 4) | inferred |
| 86 | 0x511fe0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1a50, 4) | inferred |
| 87 | 0x511fe0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1a50, 4) | inferred |
| 88 | 0x511fe0 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1a50, 4) | inferred |
| 89 | 0x511fe0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1a50, 4) | inferred |
| 90 | 0x511fe0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1a50, 4) | inferred |
| 91 | 0x511fe0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1a50, 4) | inferred |
| 92 | 0x511fe0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1a50, 4) | inferred |
| 93 | 0x511fe0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1a50, 4) | inferred |
| 94 | 0x511fe0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1a50, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1a50, 4) | inferred |
| 95 | 0x511fe0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a50, 4) | inferred |
| 96 | 0x511fe0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a50, 4) | inferred |
| 97 | 0x511fe0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a50, 4) | inferred |
| 98 | 0x511fe0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a50, 4) | inferred |
| 99 | 0x511fe0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a50, 4) | inferred |
| 100 | 0x511fe0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a50, 4) | inferred |
| 101 | 0x511fe0 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0x1a50, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0x1a50, 4) | inferred |
| 102 | 0x511fe0 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x1a50, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x1a50, 4) | inferred |
| 103 | 0x511fe0 | (ram, 0xa8557e, 1) = indirect((ram, 0xa8557e, 1), (const, 0x1a50, 4)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (const, 0x1a50, 4) | inferred |
| 104 | 0x511fe0 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x1a50, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x1a50, 4) | inferred |
| 105 | 0x511fe0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1a50, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1a50, 4) | inferred |
| 106 | 0x511fe0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1a50, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1a50, 4) | inferred |
| 107 | 0x511fe0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1a50, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1a50, 4) | inferred |
| 108 | 0x511fe0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1a50, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1a50, 4) | inferred |
| 109 | 0x511fe0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1a50, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1a50, 4) | inferred |
| 110 | 0x511fe0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1a50, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1a50, 4) | inferred |
| 111 | 0x511fe0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1a50, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1a50, 4) | inferred |
| 112 | 0x511fe0 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1a50, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1a50, 4) | inferred |
| 113 | 0x511fe0 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x1a50, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x1a50, 4) | inferred |
| 114 | 0x511fe0 | (ram, 0xb001d0, 4) = indirect((ram, 0xb001d0, 4), (const, 0x1a50, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (const, 0x1a50, 4) | inferred |
| 115 | 0x511fe0 | (ram, 0xb001d4, 4) = indirect((ram, 0xb001d4, 4), (const, 0x1a50, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (const, 0x1a50, 4) | inferred |
| 116 | 0x511fe0 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1a50, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1a50, 4) | inferred |
| 117 | 0x511fe0 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x1a50, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x1a50, 4) | inferred |
| 118 | 0x511fe0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a50, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a50, 4) | inferred |
| 119 | 0x511fe0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a50, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a50, 4) | inferred |
| 120 | 0x511fe0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a50, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a50, 4) | inferred |
| 121 | 0x511fe0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a50, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a50, 4) | inferred |
| 122 | 0x511fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a50, 4) | inferred |
| 123 | 0x511fe0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a50, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a50, 4) | inferred |
| 124 | 0x511fe0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1a50, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1a50, 4) | inferred |
| 125 | 0x511fe0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a50, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a50, 4) | inferred |
| 126 | 0x511fe0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a50, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a50, 4) | inferred |
| 127 | 0x511ff4 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x512000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d20, 8) | exact |
| 129 | 0x512000 | (unique, 0x10000d20, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000d20, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x512008 | (unique, 0x50c00, 4) = int_right((unique, 0x10003124, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10003124, 4), (const, 0x8, 4) | inferred |
| 131 | 0x512008 | (unique, 0x10003124, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10003124, 4) | (ram, 0xb001ac, 4) | inferred |
| 132 | 0x51200c | (unique, 0x10001cd2, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x10001cd2, 8) | (unique, 0x50c00, 4) | inferred |
| 133 | 0x51200c | (unique, 0x10001cda, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x10001cda, 8) | (unique, 0x50c00, 4) | inferred |
| 134 | 0x512010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x512010 | (unique, 0x10001ce2, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001cd2, 8), (const, 0xc68, 8)) | (unique, 0x10001ce2, 8) | (register, 0x4040, 8), (unique, 0x10001cd2, 8), (const, 0xc68, 8) | inferred |
| 136 | 0x512010 | (unique, 0x10001cea, 8) = ptrsub((unique, 0x10001ce2, 8), (const, 0x0, 8)) | (unique, 0x10001cea, 8) | (unique, 0x10001ce2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x512010 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001cea, 8), (const, 0x764, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001cea, 8), (const, 0x764, 8), (const, 0x1, 8) | inferred |
| 138 | 0x512014 | (register, 0x108, 1) = int_equal((ram, 0xb001b0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 139 | 0x51201c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 140 | 0x512020 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 141 | 0x512024 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x512024 | (unique, 0x3b200, 1) = phi((unique, 0x100029a9, 1), (unique, 0x100029aa, 1)) | (unique, 0x3b200, 1) | (unique, 0x100029a9, 1), (unique, 0x100029aa, 1) | inferred |
| 143 | 0x512024 | (unique, 0x100029a9, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x100029a9, 1) | (unique, 0x59b00, 1) | inferred |
| 144 | 0x512024 | (unique, 0x100029aa, 1) = copy((unique, 0x24900, 1)) | (unique, 0x100029aa, 1) | (unique, 0x24900, 1) | inferred |
| 145 | 0x512028 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 146 | 0x512028 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a85, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a85, 4) | inferred |
| 147 | 0x512028 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x1a85, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x1a85, 4) | inferred |
| 148 | 0x512028 | (ram, 0xa8557e, 1) = indirect((ram, 0xa8557e, 1), (const, 0x1a85, 4)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (const, 0x1a85, 4) | inferred |
| 149 | 0x512028 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x1a85, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x1a85, 4) | inferred |
| 150 | 0x512028 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1a85, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1a85, 4) | inferred |
| 151 | 0x512028 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1a85, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1a85, 4) | inferred |
| 152 | 0x512028 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1a85, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1a85, 4) | inferred |
| 153 | 0x512028 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1a85, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1a85, 4) | inferred |
| 154 | 0x512028 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1a85, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1a85, 4) | inferred |
| 155 | 0x512028 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1a85, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1a85, 4) | inferred |
| 156 | 0x512028 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1a85, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1a85, 4) | inferred |
| 157 | 0x512028 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1a85, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1a85, 4) | inferred |
| 158 | 0x512028 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x1a85, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x1a85, 4) | inferred |
| 159 | 0x512028 | (ram, 0xb001d0, 4) = indirect((ram, 0xb001d0, 4), (const, 0x1a85, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (const, 0x1a85, 4) | inferred |
| 160 | 0x512028 | (ram, 0xb001d4, 4) = indirect((ram, 0xb001d4, 4), (const, 0x1a85, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (const, 0x1a85, 4) | inferred |
| 161 | 0x512028 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1a85, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1a85, 4) | inferred |
| 162 | 0x512028 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x1a85, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x1a85, 4) | inferred |
| 163 | 0x512028 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a85, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a85, 4) | inferred |
| 164 | 0x512028 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a85, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a85, 4) | inferred |
| 165 | 0x512028 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a85, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a85, 4) | inferred |
| 166 | 0x512028 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a85, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a85, 4) | inferred |
| 167 | 0x512028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a85, 4) | inferred |
| 168 | 0x512028 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a85, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a85, 4) | inferred |
| 169 | 0x512028 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1a85, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1a85, 4) | inferred |
| 170 | 0x512028 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a85, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a85, 4) | inferred |
| 171 | 0x512028 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a85, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a85, 4) | inferred |
| 172 | 0x512028 | (unique, 0x10001cfa, 8) = ptradd((register, 0x4040, 8), (unique, 0x10001cda, 8), (const, 0xc68, 8)) | (unique, 0x10001cfa, 8) | (register, 0x4040, 8), (unique, 0x10001cda, 8), (const, 0xc68, 8) | inferred |
| 173 | 0x512028 | (unique, 0x10001d02, 8) = ptrsub((unique, 0x10001cfa, 8), (const, 0x0, 8)) | (unique, 0x10001d02, 8) | (unique, 0x10001cfa, 8), (const, 0x0, 8) | inferred |
| 174 | 0x512028 | (unique, 0xbc00, 8) = ptradd((unique, 0x10001d02, 8), (const, 0x764, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001d02, 8), (const, 0x764, 8), (const, 0x1, 8) | inferred |
| 175 | 0x51202c | branch((ram, 0x513e1c, 1)) |  | (ram, 0x513e1c, 1) | inferred |
| 176 | 0x512038 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 177 | 0x512038 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a1f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a1f, 4) | inferred |
| 178 | 0x512038 | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x1a1f, 4) | inferred |
| 179 | 0x512038 | (stack, 0xfffffffffffffe8a, 1) = indirect((stack, 0xfffffffffffffe8a, 1), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (const, 0x1a1f, 4) | inferred |
| 180 | 0x512038 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1a1f, 4) | inferred |
| 181 | 0x512038 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1a1f, 4) | inferred |
| 182 | 0x512038 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1a1f, 4) | inferred |
| 183 | 0x512038 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1a1f, 4) | inferred |
| 184 | 0x512038 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1a1f, 4) | inferred |
| 185 | 0x512038 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1a1f, 4) | inferred |
| 186 | 0x512038 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1a1f, 4) | inferred |
| 187 | 0x512038 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1a1f, 4) | inferred |
| 188 | 0x512038 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1a1f, 4) | inferred |
| 189 | 0x512038 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1a1f, 4) | inferred |
| 190 | 0x512038 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1a1f, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1a1f, 4) | inferred |
| 191 | 0x512038 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a1f, 4) | inferred |
| 192 | 0x512038 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a1f, 4) | inferred |
| 193 | 0x512038 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a1f, 4) | inferred |
| 194 | 0x512038 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a1f, 4) | inferred |
| 195 | 0x512038 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a1f, 4) | inferred |
| 196 | 0x512038 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a1f, 4) | inferred |
| 197 | 0x512038 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0x1a1f, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0x1a1f, 4) | inferred |
| 198 | 0x512038 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x1a1f, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x1a1f, 4) | inferred |
| 199 | 0x512038 | (ram, 0xa8557e, 1) = indirect((ram, 0xa8557e, 1), (const, 0x1a1f, 4)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (const, 0x1a1f, 4) | inferred |
| 200 | 0x512038 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x1a1f, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x1a1f, 4) | inferred |
| 201 | 0x512038 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1a1f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1a1f, 4) | inferred |
| 202 | 0x512038 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1a1f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1a1f, 4) | inferred |
| 203 | 0x512038 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1a1f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1a1f, 4) | inferred |
| 204 | 0x512038 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1a1f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1a1f, 4) | inferred |
| 205 | 0x512038 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1a1f, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1a1f, 4) | inferred |
| 206 | 0x512038 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1a1f, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1a1f, 4) | inferred |
| 207 | 0x512038 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1a1f, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1a1f, 4) | inferred |
| 208 | 0x512038 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1a1f, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1a1f, 4) | inferred |
| 209 | 0x512038 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x1a1f, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x1a1f, 4) | inferred |
| 210 | 0x512038 | (ram, 0xb001d0, 4) = indirect((ram, 0xb001d0, 4), (const, 0x1a1f, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (const, 0x1a1f, 4) | inferred |
| 211 | 0x512038 | (ram, 0xb001d4, 4) = indirect((ram, 0xb001d4, 4), (const, 0x1a1f, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (const, 0x1a1f, 4) | inferred |
| 212 | 0x512038 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1a1f, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1a1f, 4) | inferred |
| 213 | 0x512038 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x1a1f, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x1a1f, 4) | inferred |
| 214 | 0x512038 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a1f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a1f, 4) | inferred |
| 215 | 0x512038 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a1f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a1f, 4) | inferred |
| 216 | 0x512038 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a1f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a1f, 4) | inferred |
| 217 | 0x512038 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a1f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a1f, 4) | inferred |
| 218 | 0x512038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1f, 4) | inferred |
| 219 | 0x512038 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a1f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a1f, 4) | inferred |
| 220 | 0x512038 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1a1f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1a1f, 4) | inferred |
| 221 | 0x512038 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a1f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a1f, 4) | inferred |
| 222 | 0x512038 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a1f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a1f, 4) | inferred |
| 223 | 0x512048 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 224 | 0x512048 | if ((unique, 0x30c00, 1)) goto (ram, 0x5120c4, 1) |  | (ram, 0x5120c4, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x512054 | (unique, 0x50c00, 4) = int_right((unique, 0x10003100, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10003100, 4), (const, 0x8, 4) | inferred |
| 226 | 0x512054 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 227 | 0x512054 | (unique, 0x10003100, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10003100, 4) | (ram, 0xb001ac, 4) | inferred |
| 228 | 0x51205c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x51205c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 230 | 0x512060 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 231 | 0x512060 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x512064 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 233 | 0x512064 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 234 | 0x512064 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 235 | 0x512068 | if ((register, 0x108, 1)) goto (ram, 0x5120c4, 1) |  | (ram, 0x5120c4, 1), (register, 0x108, 1) | inferred |
| 236 | 0x51206c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d30, 8) | exact |
| 237 | 0x51206c | (unique, 0x10000d30, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000d30, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 238 | 0x512070 | (register, 0x4048, 8) = copy((const, 0xc68, 8)) | (register, 0x4048, 8) | (const, 0xc68, 8) | inferred |
| 239 | 0x512074 | branch((ram, 0x5120bc, 1)) |  | (ram, 0x5120bc, 1) | inferred |
| 240 | 0x512080 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 241 | 0x512080 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x19aa, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x19aa, 4) | inferred |
| 242 | 0x512080 | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x19aa, 4) | inferred |
| 243 | 0x512080 | (stack, 0xfffffffffffffe8a, 1) = indirect((stack, 0xfffffffffffffe8a, 1), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (const, 0x19aa, 4) | inferred |
| 244 | 0x512080 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x19aa, 4) | inferred |
| 245 | 0x512080 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x19aa, 4) | inferred |
| 246 | 0x512080 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x19aa, 4) | inferred |
| 247 | 0x512080 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x19aa, 4) | inferred |
| 248 | 0x512080 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x19aa, 4) | inferred |
| 249 | 0x512080 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x19aa, 4) | inferred |
| 250 | 0x512080 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x19aa, 4) | inferred |
| 251 | 0x512080 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x19aa, 4) | inferred |
| 252 | 0x512080 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x19aa, 4) | inferred |
| 253 | 0x512080 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x19aa, 4) | inferred |
| 254 | 0x512080 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x19aa, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x19aa, 4) | inferred |
| 255 | 0x512080 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x19aa, 4) | inferred |
| 256 | 0x512080 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x19aa, 4) | inferred |
| 257 | 0x512080 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x19aa, 4) | inferred |
| 258 | 0x512080 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19aa, 4) | inferred |
| 259 | 0x512080 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x19aa, 4) | inferred |
| 260 | 0x512080 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19aa, 4) | inferred |
| 261 | 0x512080 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0x19aa, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0x19aa, 4) | inferred |
| 262 | 0x512080 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x19aa, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x19aa, 4) | inferred |
| 263 | 0x512080 | (ram, 0xa8557e, 1) = indirect((ram, 0xa8557e, 1), (const, 0x19aa, 4)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (const, 0x19aa, 4) | inferred |
| 264 | 0x512080 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x19aa, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x19aa, 4) | inferred |
| 265 | 0x512080 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x19aa, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x19aa, 4) | inferred |
| 266 | 0x512080 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x19aa, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x19aa, 4) | inferred |
| 267 | 0x512080 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x19aa, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x19aa, 4) | inferred |
| 268 | 0x512080 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x19aa, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x19aa, 4) | inferred |
| 269 | 0x512080 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x19aa, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x19aa, 4) | inferred |
| 270 | 0x512080 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x19aa, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x19aa, 4) | inferred |
| 271 | 0x512080 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x19aa, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x19aa, 4) | inferred |
| 272 | 0x512080 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x19aa, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x19aa, 4) | inferred |
| 273 | 0x512080 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x19aa, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x19aa, 4) | inferred |
| 274 | 0x512080 | (ram, 0xb001d0, 4) = indirect((ram, 0xb001d0, 4), (const, 0x19aa, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (const, 0x19aa, 4) | inferred |
| 275 | 0x512080 | (ram, 0xb001d4, 4) = indirect((ram, 0xb001d4, 4), (const, 0x19aa, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (const, 0x19aa, 4) | inferred |
| 276 | 0x512080 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x19aa, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x19aa, 4) | inferred |
| 277 | 0x512080 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x19aa, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x19aa, 4) | inferred |
| 278 | 0x512080 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19aa, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19aa, 4) | inferred |
| 279 | 0x512080 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19aa, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19aa, 4) | inferred |
| 280 | 0x512080 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x19aa, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x19aa, 4) | inferred |
| 281 | 0x512080 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x19aa, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x19aa, 4) | inferred |
| 282 | 0x512080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19aa, 4) | inferred |
| 283 | 0x512080 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19aa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19aa, 4) | inferred |
| 284 | 0x512080 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x19aa, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x19aa, 4) | inferred |
| 285 | 0x512080 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19aa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19aa, 4) | inferred |
| 286 | 0x512080 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19aa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19aa, 4) | inferred |
| 287 | 0x512090 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001ac, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001ac, 4) | inferred |
| 288 | 0x512090 | if ((unique, 0x30c00, 1)) goto (ram, 0x5120c4, 1) |  | (ram, 0x5120c4, 1), (unique, 0x30c00, 1) | inferred |
| 289 | 0x51209c | (unique, 0x50c00, 4) = int_right((unique, 0x100030f4, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100030f4, 4), (const, 0x8, 4) | inferred |
| 290 | 0x51209c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 291 | 0x51209c | (unique, 0x100030f4, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100030f4, 4) | (ram, 0xb001ac, 4) | inferred |
| 292 | 0x5120a4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x5120a4 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 294 | 0x5120a8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 295 | 0x5120a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 296 | 0x5120ac | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 297 | 0x5120ac | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 298 | 0x5120ac | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 299 | 0x5120b0 | if ((register, 0x108, 1)) goto (ram, 0x5120c4, 1) |  | (ram, 0x5120c4, 1), (register, 0x108, 1) | inferred |
| 300 | 0x5120b4 | (unique, 0x100030f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100030f8, 8) | (const, 0x1b1, 4), (unique, 0x10000d40, 8) | exact |
| 301 | 0x5120b4 | (unique, 0x10000d40, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000d40, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5120b4 | (register, 0x4040, 8) = cast((unique, 0x100030f8, 8)) | (register, 0x4040, 8) | (unique, 0x100030f8, 8) | inferred |
| 303 | 0x5120b8 | (register, 0x4048, 8) = copy((const, 0x9c8, 8)) | (register, 0x4048, 8) | (const, 0x9c8, 8) | inferred |
| 304 | 0x5120bc | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 305 | 0x5120bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 306 | 0x5120bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 307 | 0x5120bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 308 | 0x5120bc | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 309 | 0x5120bc | (stack, 0xfffffffffffffe70, 1) = phi((stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1) | inferred |
| 310 | 0x5120bc | (stack, 0xfffffffffffffe8a, 1) = phi((stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1) | inferred |
| 311 | 0x5120bc | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 312 | 0x5120bc | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 313 | 0x5120bc | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 314 | 0x5120bc | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 315 | 0x5120bc | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 316 | 0x5120bc | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 317 | 0x5120bc | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 318 | 0x5120bc | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 319 | 0x5120bc | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 320 | 0x5120bc | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 321 | 0x5120bc | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 322 | 0x5120bc | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 323 | 0x5120bc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 324 | 0x5120bc | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 325 | 0x5120bc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 326 | 0x5120bc | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 327 | 0x5120bc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 328 | 0x5120bc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 329 | 0x5120bc | (ram, 0x985418, 1) = phi((ram, 0x985418, 1), (ram, 0x985418, 1)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (ram, 0x985418, 1) | inferred |
| 330 | 0x5120bc | (ram, 0xa8557e, 1) = phi((ram, 0xa8557e, 1), (ram, 0xa8557e, 1)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (ram, 0xa8557e, 1) | inferred |
| 331 | 0x5120bc | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | inferred |
| 332 | 0x5120bc | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 333 | 0x5120bc | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 334 | 0x5120bc | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 335 | 0x5120bc | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 336 | 0x5120bc | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 337 | 0x5120bc | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 338 | 0x5120bc | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 339 | 0x5120bc | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4) | inferred |
| 340 | 0x5120bc | (ram, 0xb001cc, 4) = phi((ram, 0xb001cc, 4), (ram, 0xb001cc, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (ram, 0xb001cc, 4) | inferred |
| 341 | 0x5120bc | (ram, 0xb001d0, 4) = phi((ram, 0xb001d0, 4), (ram, 0xb001d0, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (ram, 0xb001d0, 4) | inferred |
| 342 | 0x5120bc | (ram, 0xb001d4, 4) = phi((ram, 0xb001d4, 4), (ram, 0xb001d4, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (ram, 0xb001d4, 4) | inferred |
| 343 | 0x5120bc | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 344 | 0x5120bc | (ram, 0xca892a, 1) = phi((ram, 0xca892a, 1), (ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (ram, 0xca892a, 1) | inferred |
| 345 | 0x5120bc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 346 | 0x5120bc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 347 | 0x5120bc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 348 | 0x5120bc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 349 | 0x5120bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 350 | 0x5120bc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 351 | 0x5120bc | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 352 | 0x5120bc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 353 | 0x5120bc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 354 | 0x5120bc | (unique, 0x10001d12, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10001d12, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5120bc | (unique, 0x10003104, 8) = ptradd((unique, 0x10001d12, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10003104, 8) | (unique, 0x10001d12, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 356 | 0x5120bc | (register, 0x4010, 8) = cast((unique, 0x10003104, 8)) | (register, 0x4010, 8) | (unique, 0x10003104, 8) | inferred |
| 357 | 0x5120c0 | branch((ram, 0x5120c8, 1)) |  | (ram, 0x5120c8, 1) | inferred |
| 358 | 0x5120c4 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x5120c4 | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 360 | 0x5120c4 | (stack, 0xfffffffffffffe70, 1) = phi((stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1), (st... | inferred |
| 361 | 0x5120c4 | (stack, 0xfffffffffffffe8a, 1) = phi((stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1), (st... | inferred |
| 362 | 0x5120c4 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 363 | 0x5120c4 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 364 | 0x5120c4 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 365 | 0x5120c4 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 366 | 0x5120c4 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 367 | 0x5120c4 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 368 | 0x5120c4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 369 | 0x5120c4 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 370 | 0x5120c4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 371 | 0x5120c4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 372 | 0x5120c4 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 373 | 0x5120c4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 374 | 0x5120c4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 375 | 0x5120c4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 376 | 0x5120c4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 377 | 0x5120c4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 378 | 0x5120c4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 379 | 0x5120c4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 380 | 0x5120c4 | (ram, 0x985418, 1) = phi((ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0x985418, 1), (ram, 0... | inferred |
| 381 | 0x5120c4 | (ram, 0xa8557e, 1) = phi((ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0... | inferred |
| 382 | 0x5120c4 | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0... | inferred |
| 383 | 0x5120c4 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0... | inferred |
| 384 | 0x5120c4 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0... | inferred |
| 385 | 0x5120c4 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0... | inferred |
| 386 | 0x5120c4 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0... | inferred |
| 387 | 0x5120c4 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0... | inferred |
| 388 | 0x5120c4 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0... | inferred |
| 389 | 0x5120c4 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0... | inferred |
| 390 | 0x5120c4 | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0... | inferred |
| 391 | 0x5120c4 | (ram, 0xb001cc, 4) = phi((ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0... | inferred |
| 392 | 0x5120c4 | (ram, 0xb001d0, 4) = phi((ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0... | inferred |
| 393 | 0x5120c4 | (ram, 0xb001d4, 4) = phi((ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0... | inferred |
| 394 | 0x5120c4 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0... | inferred |
| 395 | 0x5120c4 | (ram, 0xca892a, 1) = phi((ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0... | inferred |
| 396 | 0x5120c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 397 | 0x5120c4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 398 | 0x5120c4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 399 | 0x5120c4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 400 | 0x5120c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 401 | 0x5120c4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 402 | 0x5120c4 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0... | inferred |
| 403 | 0x5120c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 404 | 0x5120c4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 405 | 0x5120c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x5120c8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 407 | 0x5120c8 | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 408 | 0x5120c8 | (stack, 0xfffffffffffffe70, 1) = phi((stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (stack, 0xfffffffffffffe70, 1) | inferred |
| 409 | 0x5120c8 | (stack, 0xfffffffffffffe8a, 1) = phi((stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8a, 1) | inferred |
| 410 | 0x5120c8 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 411 | 0x5120c8 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 412 | 0x5120c8 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 413 | 0x5120c8 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 414 | 0x5120c8 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 415 | 0x5120c8 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 416 | 0x5120c8 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 417 | 0x5120c8 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 418 | 0x5120c8 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 419 | 0x5120c8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 420 | 0x5120c8 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 421 | 0x5120c8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 422 | 0x5120c8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 423 | 0x5120c8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 424 | 0x5120c8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 425 | 0x5120c8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 426 | 0x5120c8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 427 | 0x5120c8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 428 | 0x5120c8 | (ram, 0x985418, 1) = phi((ram, 0x985418, 1), (ram, 0x985418, 1)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (ram, 0x985418, 1) | inferred |
| 429 | 0x5120c8 | (ram, 0xa8557e, 1) = phi((ram, 0xa8557e, 1), (ram, 0xa8557e, 1)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (ram, 0xa8557e, 1) | inferred |
| 430 | 0x5120c8 | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | inferred |
| 431 | 0x5120c8 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 432 | 0x5120c8 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 433 | 0x5120c8 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 434 | 0x5120c8 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 435 | 0x5120c8 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 436 | 0x5120c8 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 437 | 0x5120c8 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 438 | 0x5120c8 | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4) | inferred |
| 439 | 0x5120c8 | (ram, 0xb001cc, 4) = phi((ram, 0xb001cc, 4), (ram, 0xb001cc, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (ram, 0xb001cc, 4) | inferred |
| 440 | 0x5120c8 | (ram, 0xb001d0, 4) = phi((ram, 0xb001d0, 4), (ram, 0xb001d0, 4)) | (ram, 0xb001d0, 4) | (ram, 0xb001d0, 4), (ram, 0xb001d0, 4) | inferred |
| 441 | 0x5120c8 | (ram, 0xb001d4, 4) = phi((ram, 0xb001d4, 4), (ram, 0xb001d4, 4)) | (ram, 0xb001d4, 4) | (ram, 0xb001d4, 4), (ram, 0xb001d4, 4) | inferred |
| 442 | 0x5120c8 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 443 | 0x5120c8 | (ram, 0xca892a, 1) = phi((ram, 0xca892a, 1), (ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (ram, 0xca892a, 1) | inferred |
| 444 | 0x5120c8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 445 | 0x5120c8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 446 | 0x5120c8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 447 | 0x5120c8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 448 | 0x5120c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 449 | 0x5120c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 450 | 0x5120c8 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 451 | 0x5120c8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 452 | 0x5120c8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 453 | 0x5120c8 | (unique, 0x10000d48, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000d48, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5120c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d48, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d48, 8), (const, 0x18, 8) | inferred |
| 455 | 0x5120cc | (unique, 0x10000d60, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000d60, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 456 | 0x5120cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d60, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d60, 8), (const, 0x8, 8) | inferred |
| 457 | 0x5120d4 | (unique, 0x1000310c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x1000310c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 458 | 0x5120d4 | (unique, 0x23700, 8) = cast((unique, 0x1000310c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000310c, 8) | inferred |
| 459 | 0x5120d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 460 | 0x5120dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5120e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 462 | 0x5120e0 | (unique, 0x3b500, 8) = phi((unique, 0x10002931, 8), (unique, 0x10002939, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002931, 8), (unique, 0x10002939, 8) | inferred |
| 463 | 0x5120e0 | (unique, 0x10002931, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002931, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x5120e0 | (unique, 0x10002939, 8) = copy((unique, 0x10003114, 8)) | (unique, 0x10002939, 8) | (unique, 0x10003114, 8) | inferred |
| 465 | 0x5120e0 | (unique, 0x10003114, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10003114, 8) | (unique, 0x23700, 8) | inferred |
| 466 | 0x5120e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x5120e4 | (unique, 0x10000d88, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000d88, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5120e4 | (unique, 0x10000d98, 8) = ptrsub((unique, 0x10000d88, 8), (const, 0x0, 8)) | (unique, 0x10000d98, 8) | (unique, 0x10000d88, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5120e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d98, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d98, 8), (const, 0x8, 8) | inferred |
| 470 | 0x5120f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000311c, 8) | exact |
| 471 | 0x5120f8 | (unique, 0x10000db0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000db0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 472 | 0x5120f8 | (unique, 0x10001d22, 8) = ptrsub((unique, 0x10000db0, 8), (const, 0x0, 8)) | (unique, 0x10001d22, 8) | (unique, 0x10000db0, 8), (const, 0x0, 8) | inferred |
| 473 | 0x5120f8 | (unique, 0x1000311c, 8) = cast((unique, 0x10001d22, 8)) | (unique, 0x1000311c, 8) | (unique, 0x10001d22, 8) | inferred |
| 474 | 0x51210c | (register, 0x4000, 4) = (ram, 0x31d360, 8)((unique, 0x10000ce0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31d360, 8), (unique, 0x10000ce0, 8), (unique, 0x23700, 8), ... | inferred |
| 475 | 0x51210c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a17, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a17, 4) | inferred |
| 476 | 0x51210c | (stack, 0xfffffffffffffe40, 8) = indirect((register, 0x4040, 8), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffe40, 8) | (register, 0x4040, 8), (const, 0x1a17, 4) | inferred |
| 477 | 0x51210c | (stack, 0xfffffffffffffe48, 4) = indirect((unique, 0x48f00, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffe48, 4) | (unique, 0x48f00, 4), (const, 0x1a17, 4) | inferred |
| 478 | 0x51210c | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x1a17, 4) | inferred |
| 479 | 0x51210c | (stack, 0xfffffffffffffe8a, 1) = indirect((stack, 0xfffffffffffffe8a, 1), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffe8a, 1) | (stack, 0xfffffffffffffe8a, 1), (const, 0x1a17, 4) | inferred |
| 480 | 0x51210c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1a17, 4) | inferred |
| 481 | 0x51210c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1a17, 4) | inferred |
| 482 | 0x51210c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1a17, 4) | inferred |
| 483 | 0x51210c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1a17, 4) | inferred |
| 484 | 0x51210c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1a17, 4) | inferred |
| 485 | 0x51210c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1a17, 4) | inferred |
| 486 | 0x51210c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1a17, 4) | inferred |
| 487 | 0x51210c | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1a17, 4) | inferred |
| 488 | 0x51210c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1a17, 4) | inferred |
| 489 | 0x51210c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1a17, 4) | inferred |
| 490 | 0x51210c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1a17, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1a17, 4) | inferred |
| 491 | 0x51210c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a17, 4) | inferred |
| 492 | 0x51210c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a17, 4) | inferred |
| 493 | 0x51210c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a17, 4) | inferred |
| 494 | 0x51210c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a17, 4) | inferred |
| 495 | 0x51210c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a17, 4) | inferred |
| 496 | 0x51210c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a17, 4) | inferred |
| 497 | 0x51210c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a17, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a17, 4) | inferred |
| 498 | 0x51210c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x1a17, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x1a17, 4) | inferred |
| 499 | 0x51210c | (ram, 0xa8557e, 1) = indirect((ram, 0xa8557e, 1), (const, 0x1a17, 4)) | (ram, 0xa8557e, 1) | (ram, 0xa8557e, 1), (const, 0x1a17, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined1 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined1 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1 | local | 0 | 0 | 0 |
| -374 | local_176 | undefined1 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 392 | **Edges:** 637

```mermaid
flowchart TD
    BB0["Block 0\n0x511f20\n0x511f80"]
    BB1["Block 1\n0x513210\n0x513254"]
    BB2["Block 2\n0x5131c4\n0x5131dc"]
    BB3["Block 3\n0x5131e0\n0x5131fc"]
    BB4["Block 4\n0x513628\n0x513628"]
    BB5["Block 5\n0x513200\n0x51320c"]
    BB6["Block 6\n0x51362c\n0x513654"]
    BB7["Block 7\n0x513034\n0x51304c"]
    BB8["Block 8\n0x513050\n0x513084"]
    BB9["Block 9\n0x513088\n0x513088"]
    BB10["Block 10\n0x51308c\n0x513098"]
    BB11["Block 11\n0x51309c\n0x5130a4"]
    BB12["Block 12\n0x5130a8\n0x5130a8"]
    BB13["Block 13\n0x5130ac\n0x5130b4"]
    BB14["Block 14\n0x5130b8\n0x513144"]
    BB15["Block 15\n0x513148\n0x513150"]
    BB16["Block 16\n0x513154\n0x513168"]
    BB17["Block 17\n0x513738\n0x51373c"]
    BB18["Block 18\n0x51316c\n0x513184"]
    BB19["Block 19\n0x513740\n0x513740"]
    BB20["Block 20\n0x513188\n0x5131c0"]
    BB21["Block 21\n0x513744\n0x513754"]
    BB22["Block 22\n0x513758\n0x513760"]
    BB23["Block 23\n0x513764\n0x5137c8"]
    BB24["Block 24\n0x5137cc\n0x5137e0"]
    BB25["Block 25\n0x513024\n0x513030"]
    BB26["Block 26\n0x512fbc\n0x513020"]
    BB27["Block 27\n0x512f6c\n0x512f84"]
    BB28["Block 28\n0x512f88\n0x512fa4"]
    BB29["Block 29\n0x5135f0\n0x5135f4"]
    BB30["Block 30\n0x512fa8\n0x512fb4"]
    BB31["Block 31\n0x5135f8\n0x513614"]
    BB32["Block 32\n0x513684\n0x513684"]
    BB33["Block 33\n0x513618\n0x513624"]
    BB34["Block 34\n0x513688\n0x5136c0"]
    BB35["Block 35\n0x512f20\n0x512f68"]
    BB36["Block 36\n0x512ecc\n0x512ef0"]
    BB37["Block 37\n0x512ef4\n0x512f04"]
    BB38["Block 38\n0x5135c0\n0x5135c8"]
    BB39["Block 39\n0x512f08\n0x512f18"]
    BB40["Block 40\n0x5135cc\n0x5135dc"]
    BB41["Block 41\n0x51366c\n0x51366c"]
    BB42["Block 42\n0x5135e0\n0x5135ec"]
    BB43["Block 43\n0x513670\n0x513674"]
    BB44["Block 44\n0x512d18\n0x512d40"]
    BB45["Block 45\n0x512d44\n0x512d50"]
    BB46["Block 46\n0x512d54\n0x512d5c"]
    BB47["Block 47\n0x512d60\n0x512d74"]
    BB48["Block 48\n0x512d78\n0x512dbc"]
    BB49["Block 49\n0x512dc0\n0x512de8"]
    BB50["Block 50\n0x512dec\n0x512df4"]
    BB51["Block 51\n0x512df8\n0x512e04"]
    BB52["Block 52\n0x512e08\n0x512e24"]
    BB53["Block 53\n0x512e24\n0x512e24"]
    BB54["Block 54\n0x512e24\n0x512e54"]
    BB55["Block 55\n0x512e54\n0x512e54"]
    BB56["Block 56\n0x512e54\n0x512e60"]
    BB57["Block 57\n0x512e64\n0x512e64"]
    BB58["Block 58\n0x512e68\n0x512e70"]
    BB59["Block 59\n0x513cec\n0x513cfc"]
    BB60["Block 60\n0x513d00\n0x513d04"]
    BB61["Block 61\n0x513d08\n0x513d14"]
    BB62["Block 62\n0x513d14\n0x513d14"]
    BB63["Block 63\n0x513d14\n0x513d24"]
    BB64["Block 64\n0x513d28\n0x513d28"]
    BB65["Block 65\n0x513d2c\n0x513d30"]
    BB66["Block 66\n0x513d34\n0x513d34"]
    BB67["Block 67\n0x513d38\n0x513d44"]
    BB68["Block 68\n0x513d44\n0x513d44"]
    BB69["Block 69\n0x513d44\n0x513d54"]
    BB70["Block 70\n0x513d58\n0x513d58"]
    BB71["Block 71\n0x513d5c\n0x513d5c"]
    BB72["Block 72\n0x513d60\n0x513d68"]
    BB73["Block 73\n0x512e74\n0x512e84"]
    BB74["Block 74\n0x512e88\n0x512e90"]
    BB75["Block 75\n0x512e94\n0x512ea0"]
    BB76["Block 76\n0x512ea0\n0x512ea0"]
    BB77["Block 77\n0x512ea0\n0x512eb0"]
    BB78["Block 78\n0x512eb4\n0x512eb4"]
    BB79["Block 79\n0x512eb8\n0x512ebc"]
    BB80["Block 80\n0x512ec0\n0x512ec8"]
    BB81["Block 81\n0x512ccc\n0x512ce4"]
    BB82["Block 82\n0x512ce8\n0x512d04"]
    BB83["Block 83\n0x513544\n0x513544"]
    BB84["Block 84\n0x512d08\n0x512d14"]
    BB85["Block 85\n0x513548\n0x51355c"]
    BB86["Block 86\n0x513560\n0x51356c"]
    BB87["Block 87\n0x513570\n0x5135bc"]
    BB88["Block 88\n0x512c94\n0x512cb0"]
    BB89["Block 89\n0x512cb4\n0x512cc8"]
    BB90["Block 90\n0x512c5c\n0x512c78"]
    BB91["Block 91\n0x512c7c\n0x512c90"]
    BB92["Block 92\n0x512c10\n0x512c28"]
    BB93["Block 93\n0x512c2c\n0x512c48"]
    BB94["Block 94\n0x5134f0\n0x5134f0"]
    BB95["Block 95\n0x512c4c\n0x512c58"]
    BB96["Block 96\n0x5134f4\n0x513510"]
    BB97["Block 97\n0x5136f4\n0x513700"]
    BB98["Block 98\n0x513514\n0x513540"]
    BB99["Block 99\n0x513704\n0x513708"]
    BB100["Block 100\n0x513708\n0x513708"]
    BB101["Block 101\n0x51370c\n0x513714"]
    BB102["Block 102\n0x512b74\n0x512b8c"]
    BB103["Block 103\n0x512b90\n0x512bac"]
    BB104["Block 104\n0x5134d4\n0x5134dc"]
    BB105["Block 105\n0x512bb0\n0x512bc0"]
    BB106["Block 106\n0x5134dc\n0x5134dc"]
    BB107["Block 107\n0x5134e0\n0x5134ec"]
    BB108["Block 108\n0x512bc4\n0x512bfc"]
    BB109["Block 109\n0x512c00\n0x512c0c"]
    BB110["Block 110\n0x512b20\n0x512b38"]
    BB111["Block 111\n0x512b3c\n0x512b58"]
    BB112["Block 112\n0x513498\n0x5134a0"]
    BB113["Block 113\n0x512b5c\n0x512b6c"]
    BB114["Block 114\n0x5134a4\n0x5134c0"]
    BB115["Block 115\n0x513658\n0x513658"]
    BB116["Block 116\n0x5134c4\n0x5134d0"]
    BB117["Block 117\n0x51365c\n0x513668"]
    BB118["Block 118\n0x512adc\n0x512b00"]
    BB119["Block 119\n0x512b00\n0x512b00"]
    BB120["Block 120\n0x512b04\n0x512b08"]
    BB121["Block 121\n0x512b08\n0x512b08"]
    BB122["Block 122\n0x512b0c\n0x512b10"]
    BB123["Block 123\n0x512b10\n0x512b10"]
    BB124["Block 124\n0x512b14\n0x512b1c"]
    BB125["Block 125\n0x512a90\n0x512aa8"]
    BB126["Block 126\n0x512aac\n0x512ac8"]
    BB127["Block 127\n0x513470\n0x513470"]
    BB128["Block 128\n0x512acc\n0x512ad8"]
    BB129["Block 129\n0x513474\n0x51348c"]
    BB130["Block 130\n0x5137e4\n0x5137e4"]
    BB131["Block 131\n0x513490\n0x513494"]
    BB132["Block 132\n0x5137e8\n0x5137ec"]
    BB133["Block 133\n0x5129fc\n0x512a14"]
    BB134["Block 134\n0x512a18\n0x512a34"]
    BB135["Block 135\n0x512a38\n0x512a44"]
    BB136["Block 136\n0x512a48\n0x512a58"]
    BB137["Block 137\n0x512a5c\n0x512a68"]
    BB138["Block 138\n0x512a6c\n0x512a78"]
    BB139["Block 139\n0x513d6c\n0x513d84"]
    BB140["Block 140\n0x513d88\n0x513d98"]
    BB141["Block 141\n0x513d9c\n0x513da4"]
    BB142["Block 142\n0x513da8\n0x513dcc"]
    BB143["Block 143\n0x513dd0\n0x513dd4"]
    BB144["Block 144\n0x512a7c\n0x512a88"]
    BB145["Block 145\n0x513dd4\n0x513dd4"]
    BB146["Block 146\n0x513dd8\n0x513dec"]
    BB147["Block 147\n0x5129b0\n0x5129c8"]
    BB148["Block 148\n0x5129cc\n0x5129e8"]
    BB149["Block 149\n0x5133ec\n0x5133ec"]
    BB0 -->|"switch case"| BB147
    BB0 -->|"switch case"| BB133
    BB0 -->|"switch case"| BB125
    BB0 -->|"switch case"| BB118
    BB0 -->|"switch case"| BB110
    BB0 -->|"switch case"| BB102
    BB0 -->|"switch case"| BB92
    BB0 -->|"switch case"| BB90
    BB0 -->|"switch case"| BB88
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB52
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB73
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB61
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB67
    BB71 -->|"branch true"| BB72
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB75
    BB79 -->|"branch true"| BB80
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB88 -->|"branch true"| BB89
    BB90 -->|"branch true"| BB91
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB109
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB114
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB115
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB117
    BB116 -->|"fallthrough"| BB117
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB127
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB132
    BB131 -->|"fallthrough"| BB132
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB143
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB143
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB143
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB143
    BB137 -->|"branch false"| BB138
    BB137 -->|"branch true"| BB139
    BB138 -->|"branch false"| BB144
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"fallthrough"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch true"| BB146
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB149
    BB148 -->|"branch true"| BB149
    MORE["... 242 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x511f20 | 0x511f80 | 0 | 46 |
| 1 | 0x513210 | 0x513254 | 1 | 1 |
| 2 | 0x5131c4 | 0x5131dc | 1 | 2 |
| 3 | 0x5131e0 | 0x5131fc | 1 | 2 |
| 4 | 0x513628 | 0x513628 | 2 | 1 |
| 5 | 0x513200 | 0x51320c | 1 | 1 |
| 6 | 0x51362c | 0x513654 | 2 | 1 |
| 7 | 0x513034 | 0x51304c | 1 | 1 |
| 8 | 0x513050 | 0x513084 | 2 | 2 |
| 9 | 0x513088 | 0x513088 | 1 | 1 |
| 10 | 0x51308c | 0x513098 | 2 | 2 |
| 11 | 0x51309c | 0x5130a4 | 1 | 2 |
| 12 | 0x5130a8 | 0x5130a8 | 2 | 2 |
| 13 | 0x5130ac | 0x5130b4 | 1 | 1 |
| 14 | 0x5130b8 | 0x513144 | 2 | 2 |
| 15 | 0x513148 | 0x513150 | 1 | 1 |
| 16 | 0x513154 | 0x513168 | 2 | 2 |
| 17 | 0x513738 | 0x51373c | 1 | 1 |
| 18 | 0x51316c | 0x513184 | 1 | 2 |
| 19 | 0x513740 | 0x513740 | 2 | 1 |
| 20 | 0x513188 | 0x5131c0 | 1 | 1 |
| 21 | 0x513744 | 0x513754 | 2 | 2 |
| 22 | 0x513758 | 0x513760 | 1 | 1 |
| 23 | 0x513764 | 0x5137c8 | 2 | 2 |
| 24 | 0x5137cc | 0x5137e0 | 1 | 1 |
| 25 | 0x513024 | 0x513030 | 1 | 1 |
| 26 | 0x512fbc | 0x513020 | 1 | 1 |
| 27 | 0x512f6c | 0x512f84 | 1 | 2 |
| 28 | 0x512f88 | 0x512fa4 | 1 | 2 |
| 29 | 0x5135f0 | 0x5135f4 | 2 | 2 |
| 30 | 0x512fa8 | 0x512fb4 | 1 | 2 |
| 31 | 0x5135f8 | 0x513614 | 2 | 2 |
| 32 | 0x513684 | 0x513684 | 3 | 1 |
| 33 | 0x513618 | 0x513624 | 1 | 1 |
| 34 | 0x513688 | 0x5136c0 | 2 | 1 |
| 35 | 0x512f20 | 0x512f68 | 1 | 1 |
| 36 | 0x512ecc | 0x512ef0 | 1 | 2 |
| 37 | 0x512ef4 | 0x512f04 | 1 | 2 |
| 38 | 0x5135c0 | 0x5135c8 | 2 | 2 |
| 39 | 0x512f08 | 0x512f18 | 1 | 2 |
| 40 | 0x5135cc | 0x5135dc | 2 | 2 |
| 41 | 0x51366c | 0x51366c | 3 | 1 |
| 42 | 0x5135e0 | 0x5135ec | 1 | 1 |
| 43 | 0x513670 | 0x513674 | 2 | 1 |
| 44 | 0x512d18 | 0x512d40 | 1 | 2 |
| 45 | 0x512d44 | 0x512d50 | 1 | 1 |
| 46 | 0x512d54 | 0x512d5c | 2 | 2 |
| 47 | 0x512d60 | 0x512d74 | 1 | 1 |
| 48 | 0x512d78 | 0x512dbc | 2 | 2 |
| 49 | 0x512dc0 | 0x512de8 | 1 | 1 |
| 50 | 0x512dec | 0x512df4 | 2 | 2 |
| 51 | 0x512df8 | 0x512e04 | 1 | 1 |
| 52 | 0x512e08 | 0x512e24 | 2 | 2 |
| 53 | 0x512e24 | 0x512e24 | 1 | 1 |
| 54 | 0x512e24 | 0x512e54 | 2 | 2 |
| 55 | 0x512e54 | 0x512e54 | 1 | 1 |
| 56 | 0x512e54 | 0x512e60 | 2 | 2 |
| 57 | 0x512e64 | 0x512e64 | 1 | 2 |
| 58 | 0x512e68 | 0x512e70 | 1 | 2 |
| 59 | 0x513cec | 0x513cfc | 1 | 2 |
| 60 | 0x513d00 | 0x513d04 | 1 | 1 |
| 61 | 0x513d08 | 0x513d14 | 2 | 2 |
| 62 | 0x513d14 | 0x513d14 | 1 | 1 |
| 63 | 0x513d14 | 0x513d24 | 2 | 2 |
| 64 | 0x513d28 | 0x513d28 | 1 | 2 |
| 65 | 0x513d2c | 0x513d30 | 2 | 2 |
| 66 | 0x513d34 | 0x513d34 | 1 | 1 |
| 67 | 0x513d38 | 0x513d44 | 2 | 2 |
| 68 | 0x513d44 | 0x513d44 | 1 | 1 |
| 69 | 0x513d44 | 0x513d54 | 2 | 2 |
| 70 | 0x513d58 | 0x513d58 | 1 | 2 |
| 71 | 0x513d5c | 0x513d5c | 2 | 2 |
| 72 | 0x513d60 | 0x513d68 | 1 | 1 |
| 73 | 0x512e74 | 0x512e84 | 1 | 2 |
| 74 | 0x512e88 | 0x512e90 | 1 | 1 |
| 75 | 0x512e94 | 0x512ea0 | 2 | 2 |
| 76 | 0x512ea0 | 0x512ea0 | 1 | 1 |
| 77 | 0x512ea0 | 0x512eb0 | 2 | 2 |
| 78 | 0x512eb4 | 0x512eb4 | 1 | 2 |
| 79 | 0x512eb8 | 0x512ebc | 2 | 2 |
| 80 | 0x512ec0 | 0x512ec8 | 1 | 1 |
| 81 | 0x512ccc | 0x512ce4 | 1 | 2 |
| 82 | 0x512ce8 | 0x512d04 | 1 | 2 |
| 83 | 0x513544 | 0x513544 | 2 | 1 |
| 84 | 0x512d08 | 0x512d14 | 1 | 1 |
| 85 | 0x513548 | 0x51355c | 2 | 2 |
| 86 | 0x513560 | 0x51356c | 1 | 1 |
| 87 | 0x513570 | 0x5135bc | 2 | 1 |
| 88 | 0x512c94 | 0x512cb0 | 1 | 2 |
| 89 | 0x512cb4 | 0x512cc8 | 1 | 1 |
| 90 | 0x512c5c | 0x512c78 | 1 | 2 |
| 91 | 0x512c7c | 0x512c90 | 1 | 1 |
| 92 | 0x512c10 | 0x512c28 | 1 | 2 |
| 93 | 0x512c2c | 0x512c48 | 1 | 2 |
| 94 | 0x5134f0 | 0x5134f0 | 2 | 1 |
| 95 | 0x512c4c | 0x512c58 | 1 | 1 |
| 96 | 0x5134f4 | 0x513510 | 2 | 2 |
| 97 | 0x5136f4 | 0x513700 | 1 | 1 |
| 98 | 0x513514 | 0x513540 | 1 | 1 |
| 99 | 0x513704 | 0x513708 | 2 | 2 |
| 100 | 0x513708 | 0x513708 | 1 | 1 |
| 101 | 0x51370c | 0x513714 | 2 | 1 |
| 102 | 0x512b74 | 0x512b8c | 1 | 2 |
| 103 | 0x512b90 | 0x512bac | 1 | 2 |
| 104 | 0x5134d4 | 0x5134dc | 2 | 1 |
| 105 | 0x512bb0 | 0x512bc0 | 1 | 1 |
| 106 | 0x5134dc | 0x5134dc | 2 | 2 |
| 107 | 0x5134e0 | 0x5134ec | 1 | 1 |
| 108 | 0x512bc4 | 0x512bfc | 1 | 2 |
| 109 | 0x512c00 | 0x512c0c | 1 | 1 |
| 110 | 0x512b20 | 0x512b38 | 1 | 2 |
| 111 | 0x512b3c | 0x512b58 | 1 | 2 |
| 112 | 0x513498 | 0x5134a0 | 2 | 2 |
| 113 | 0x512b5c | 0x512b6c | 1 | 2 |
| 114 | 0x5134a4 | 0x5134c0 | 2 | 2 |
| 115 | 0x513658 | 0x513658 | 3 | 1 |
| 116 | 0x5134c4 | 0x5134d0 | 1 | 1 |
| 117 | 0x51365c | 0x513668 | 2 | 1 |
| 118 | 0x512adc | 0x512b00 | 1 | 2 |
| 119 | 0x512b00 | 0x512b00 | 1 | 1 |
| 120 | 0x512b04 | 0x512b08 | 2 | 2 |
| 121 | 0x512b08 | 0x512b08 | 1 | 1 |
| 122 | 0x512b0c | 0x512b10 | 2 | 2 |
| 123 | 0x512b10 | 0x512b10 | 1 | 1 |
| 124 | 0x512b14 | 0x512b1c | 2 | 1 |
| 125 | 0x512a90 | 0x512aa8 | 1 | 2 |
| 126 | 0x512aac | 0x512ac8 | 1 | 2 |
| 127 | 0x513470 | 0x513470 | 2 | 1 |
| 128 | 0x512acc | 0x512ad8 | 1 | 1 |
| 129 | 0x513474 | 0x51348c | 2 | 2 |
| 130 | 0x5137e4 | 0x5137e4 | 1 | 1 |
| 131 | 0x513490 | 0x513494 | 1 | 1 |
| 132 | 0x5137e8 | 0x5137ec | 2 | 1 |
| 133 | 0x5129fc | 0x512a14 | 1 | 2 |
| 134 | 0x512a18 | 0x512a34 | 1 | 2 |
| 135 | 0x512a38 | 0x512a44 | 1 | 2 |
| 136 | 0x512a48 | 0x512a58 | 1 | 2 |
| 137 | 0x512a5c | 0x512a68 | 1 | 2 |
| 138 | 0x512a6c | 0x512a78 | 1 | 2 |
| 139 | 0x513d6c | 0x513d84 | 2 | 2 |
| 140 | 0x513d88 | 0x513d98 | 1 | 2 |
| 141 | 0x513d9c | 0x513da4 | 1 | 1 |
| 142 | 0x513da8 | 0x513dcc | 3 | 1 |
| 143 | 0x513dd0 | 0x513dd4 | 5 | 1 |
| 144 | 0x512a7c | 0x512a88 | 1 | 1 |
| 145 | 0x513dd4 | 0x513dd4 | 2 | 2 |
| 146 | 0x513dd8 | 0x513dec | 1 | 1 |
| 147 | 0x5129b0 | 0x5129c8 | 1 | 2 |
| 148 | 0x5129cc | 0x5129e8 | 1 | 2 |
| 149 | 0x5133ec | 0x5133ec | 2 | 1 |
| 150 | 0x5129ec | 0x5129f8 | 1 | 1 |
| 151 | 0x5133f0 | 0x513408 | 2 | 2 |
| 152 | 0x513408 | 0x513408 | 1 | 1 |
| 153 | 0x513408 | 0x513424 | 2 | 2 |
| 154 | 0x513428 | 0x51342c | 1 | 2 |
| 155 | 0x513430 | 0x513438 | 1 | 2 |
| 156 | 0x51343c | 0x513454 | 3 | 2 |
| 157 | 0x5137f0 | 0x5137f8 | 1 | 2 |
| 158 | 0x5137fc | 0x5137fc | 1 | 1 |
| 159 | 0x513458 | 0x513464 | 1 | 2 |
| 160 | 0x513468 | 0x51346c | 1 | 1 |
| 161 | 0x513800 | 0x51380c | 4 | 2 |
| 162 | 0x513828 | 0x513830 | 1 | 2 |
| 163 | 0x513834 | 0x513834 | 1 | 1 |
| 164 | 0x513810 | 0x51381c | 1 | 2 |
| 165 | 0x513820 | 0x513824 | 1 | 1 |
| 166 | 0x513838 | 0x513840 | 4 | 2 |
| 167 | 0x51385c | 0x513864 | 1 | 2 |
| 168 | 0x513868 | 0x513868 | 1 | 1 |
| 169 | 0x513844 | 0x513850 | 1 | 2 |
| 170 | 0x513854 | 0x513858 | 1 | 1 |
| 171 | 0x51386c | 0x513874 | 4 | 2 |
| 172 | 0x513878 | 0x513944 | 1 | 2 |
| 173 | 0x513944 | 0x513944 | 1 | 1 |
| 174 | 0x513944 | 0x51394c | 2 | 2 |
| 175 | 0x51394c | 0x51394c | 1 | 1 |
| 176 | 0x51394c | 0x51395c | 2 | 2 |
| 177 | 0x51395c | 0x51395c | 1 | 1 |
| 178 | 0x51395c | 0x513974 | 2 | 2 |
| 179 | 0x513974 | 0x513974 | 1 | 1 |
| 180 | 0x513974 | 0x513978 | 2 | 2 |
| 181 | 0x513978 | 0x513978 | 1 | 2 |
| 182 | 0x513978 | 0x513978 | 1 | 1 |
| 183 | 0x51397c | 0x51397c | 3 | 2 |
| 184 | 0x51397c | 0x51397c | 1 | 1 |
| 185 | 0x51397c | 0x513984 | 2 | 2 |
| 186 | 0x513984 | 0x513984 | 1 | 1 |
| 187 | 0x513984 | 0x5139a0 | 2 | 2 |
| 188 | 0x5139a0 | 0x5139a0 | 1 | 1 |
| 189 | 0x5139a0 | 0x5139a4 | 2 | 2 |
| 190 | 0x5139a4 | 0x5139a4 | 1 | 2 |
| 191 | 0x5139a4 | 0x5139a4 | 1 | 1 |
| 192 | 0x5139a8 | 0x5139a8 | 3 | 2 |
| 193 | 0x5139a8 | 0x5139a8 | 1 | 1 |
| 194 | 0x5139a8 | 0x5139b0 | 2 | 2 |
| 195 | 0x5139b0 | 0x5139b0 | 1 | 1 |
| 196 | 0x5139b0 | 0x5139bc | 2 | 2 |
| 197 | 0x5139bc | 0x5139bc | 1 | 1 |
| 198 | 0x5139bc | 0x5139cc | 2 | 2 |
| 199 | 0x5139cc | 0x5139cc | 1 | 1 |
| 200 | 0x5139cc | 0x5139dc | 2 | 2 |
| 201 | 0x5139dc | 0x5139dc | 1 | 1 |
| 202 | 0x5139dc | 0x5139e0 | 2 | 2 |
| 203 | 0x5139e0 | 0x5139e0 | 1 | 2 |
| 204 | 0x5139e0 | 0x5139e0 | 1 | 1 |
| 205 | 0x5139e4 | 0x5139e4 | 3 | 2 |
| 206 | 0x5139e4 | 0x5139e4 | 1 | 1 |
| 207 | 0x5139e4 | 0x5139ec | 2 | 2 |
| 208 | 0x5139ec | 0x5139ec | 1 | 1 |
| 209 | 0x5139ec | 0x513a04 | 2 | 2 |
| 210 | 0x513a04 | 0x513a04 | 1 | 1 |
| 211 | 0x513a04 | 0x513a08 | 2 | 2 |
| 212 | 0x513a08 | 0x513a08 | 1 | 2 |
| 213 | 0x513a08 | 0x513a08 | 1 | 1 |
| 214 | 0x513a0c | 0x513a0c | 3 | 2 |
| 215 | 0x513a0c | 0x513a0c | 1 | 1 |
| 216 | 0x513a0c | 0x513a38 | 2 | 2 |
| 217 | 0x513a3c | 0x513a40 | 1 | 1 |
| 218 | 0x513a44 | 0x513a80 | 2 | 1 |
| 219 | 0x512958 | 0x512970 | 1 | 2 |
| 220 | 0x512974 | 0x512990 | 1 | 2 |
| 221 | 0x513334 | 0x51333c | 2 | 2 |
| 222 | 0x512994 | 0x5129a4 | 1 | 2 |
| 223 | 0x5129a8 | 0x5129ac | 2 | 1 |
| 224 | 0x513340 | 0x513348 | 2 | 1 |
| 225 | 0x51334c | 0x513378 | 2 | 2 |
| 226 | 0x513378 | 0x513378 | 1 | 1 |
| 227 | 0x51337c | 0x513380 | 2 | 2 |
| 228 | 0x513384 | 0x51339c | 1 | 2 |
| 229 | 0x51339c | 0x51339c | 1 | 1 |
| 230 | 0x5133a0 | 0x5133a4 | 2 | 2 |
| 231 | 0x5133a4 | 0x5133a4 | 1 | 1 |
| 232 | 0x5133a8 | 0x5133ac | 2 | 2 |
| 233 | 0x513aa0 | 0x513aa8 | 1 | 2 |
| 234 | 0x513aac | 0x513aac | 1 | 1 |
| 235 | 0x5133b0 | 0x5133b8 | 1 | 2 |
| 236 | 0x513ab0 | 0x513ab4 | 3 | 2 |
| 237 | 0x5133bc | 0x5133c4 | 1 | 2 |
| 238 | 0x513ab8 | 0x513ac4 | 2 | 2 |
| 239 | 0x513ac4 | 0x513ac4 | 1 | 1 |
| 240 | 0x513ac4 | 0x513bc8 | 2 | 2 |
| 241 | 0x513bc8 | 0x513bc8 | 1 | 1 |
| 242 | 0x513bc8 | 0x513bd0 | 2 | 2 |
| 243 | 0x513bd0 | 0x513bd0 | 1 | 1 |
| 244 | 0x513bd0 | 0x513be0 | 2 | 2 |
| 245 | 0x513be0 | 0x513be0 | 1 | 1 |
| 246 | 0x513be0 | 0x513bf8 | 2 | 2 |
| 247 | 0x513bf8 | 0x513bf8 | 1 | 1 |
| 248 | 0x513bf8 | 0x513bfc | 2 | 2 |
| 249 | 0x513bfc | 0x513bfc | 1 | 2 |
| 250 | 0x513bfc | 0x513bfc | 1 | 1 |
| 251 | 0x513c00 | 0x513c00 | 3 | 2 |
| 252 | 0x513c00 | 0x513c00 | 1 | 1 |
| 253 | 0x513c00 | 0x513c08 | 2 | 2 |
| 254 | 0x513c08 | 0x513c08 | 1 | 1 |
| 255 | 0x513c08 | 0x513c24 | 2 | 2 |
| 256 | 0x513c24 | 0x513c24 | 1 | 1 |
| 257 | 0x513c24 | 0x513c28 | 2 | 2 |
| 258 | 0x513c28 | 0x513c28 | 1 | 2 |
| 259 | 0x513c28 | 0x513c28 | 1 | 1 |
| 260 | 0x513c2c | 0x513c2c | 3 | 2 |
| 261 | 0x513c2c | 0x513c2c | 1 | 1 |
| 262 | 0x513c2c | 0x513c34 | 2 | 2 |
| 263 | 0x513c34 | 0x513c34 | 1 | 1 |
| 264 | 0x513c34 | 0x513c40 | 2 | 2 |
| 265 | 0x513c40 | 0x513c40 | 1 | 1 |
| 266 | 0x513c40 | 0x513c50 | 2 | 2 |
| 267 | 0x513c50 | 0x513c50 | 1 | 1 |
| 268 | 0x513c50 | 0x513c60 | 2 | 2 |
| 269 | 0x513c60 | 0x513c60 | 1 | 1 |
| 270 | 0x513c60 | 0x513c64 | 2 | 2 |
| 271 | 0x513c64 | 0x513c64 | 1 | 2 |
| 272 | 0x513c64 | 0x513c64 | 1 | 1 |
| 273 | 0x513c68 | 0x513c68 | 3 | 2 |
| 274 | 0x513c68 | 0x513c68 | 1 | 1 |
| 275 | 0x513c68 | 0x513c70 | 2 | 2 |
| 276 | 0x513c70 | 0x513c70 | 1 | 1 |
| 277 | 0x513c70 | 0x513c88 | 2 | 2 |
| 278 | 0x513c88 | 0x513c88 | 1 | 1 |
| 279 | 0x513c88 | 0x513c8c | 2 | 2 |
| 280 | 0x513c8c | 0x513c8c | 1 | 2 |
| 281 | 0x513c8c | 0x513c8c | 1 | 1 |
| 282 | 0x513c90 | 0x513c90 | 3 | 2 |
| 283 | 0x513c90 | 0x513c90 | 1 | 1 |
| 284 | 0x513c90 | 0x513cbc | 2 | 2 |
| 285 | 0x513cc0 | 0x513cc4 | 1 | 2 |
| 286 | 0x5133c8 | 0x5133d0 | 2 | 2 |
| 287 | 0x513cc8 | 0x513cd0 | 2 | 1 |
| 288 | 0x5133d4 | 0x5133e4 | 2 | 1 |
| 289 | 0x5133e4 | 0x5133e4 | 2 | 2 |
| 290 | 0x513cd4 | 0x513ce0 | 1 | 2 |
| 291 | 0x513df0 | 0x513df4 | 1 | 1 |
| 292 | 0x513ce4 | 0x513ce8 | 1 | 1 |
| 293 | 0x513df8 | 0x513e04 | 3 | 2 |
| 294 | 0x513e60 | 0x513e64 | 1 | 1 |
| 295 | 0x513e08 | 0x513e08 | 3 | 1 |
| 296 | 0x512918 | 0x512954 | 1 | 1 |
| 297 | 0x5128d0 | 0x512914 | 1 | 1 |
| 298 | 0x512888 | 0x5128cc | 1 | 1 |
| 299 | 0x512848 | 0x512884 | 1 | 1 |
| 300 | 0x512808 | 0x512844 | 1 | 1 |
| 301 | 0x5127c0 | 0x512804 | 1 | 1 |
| 302 | 0x512778 | 0x5127bc | 1 | 1 |
| 303 | 0x512718 | 0x512774 | 1 | 1 |
| 304 | 0x5126d8 | 0x512714 | 1 | 1 |
| 305 | 0x5125a0 | 0x5125b0 | 1 | 2 |
| 306 | 0x5125b4 | 0x5125e0 | 1 | 2 |
| 307 | 0x5125e4 | 0x5125f4 | 1 | 2 |
| 308 | 0x5125f8 | 0x512604 | 1 | 2 |
| 309 | 0x512608 | 0x51260c | 1 | 1 |
| 310 | 0x512610 | 0x5126d4 | 3 | 1 |
| 311 | 0x5124f4 | 0x512550 | 1 | 2 |
| 312 | 0x512550 | 0x512550 | 1 | 1 |
| 313 | 0x512554 | 0x512558 | 2 | 2 |
| 314 | 0x512558 | 0x512558 | 1 | 1 |
| 315 | 0x51255c | 0x512560 | 2 | 2 |
| 316 | 0x512560 | 0x512560 | 1 | 1 |
| 317 | 0x512564 | 0x51259c | 2 | 1 |
| 318 | 0x513e14 | 0x513e14 | 9 | 1 |
| 319 | 0x5124a8 | 0x5124f0 | 1 | 1 |
| 320 | 0x513258 | 0x513258 | 2 | 2 |
| 321 | 0x513258 | 0x513258 | 1 | 1 |
| 322 | 0x513258 | 0x513260 | 2 | 1 |
| 323 | 0x51245c | 0x512474 | 1 | 2 |
| 324 | 0x512478 | 0x512494 | 1 | 2 |
| 325 | 0x5132e8 | 0x5132e8 | 2 | 1 |
| 326 | 0x512498 | 0x5124a4 | 1 | 1 |
| 327 | 0x5132ec | 0x5132fc | 2 | 2 |
| 328 | 0x513300 | 0x513310 | 1 | 1 |
| 329 | 0x513314 | 0x513328 | 2 | 2 |
| 330 | 0x513328 | 0x513328 | 1 | 1 |
| 331 | 0x513328 | 0x513330 | 2 | 1 |
| 332 | 0x512428 | 0x512458 | 1 | 1 |
| 333 | 0x5123d0 | 0x51241c | 1 | 2 |
| 334 | 0x51241c | 0x51241c | 1 | 1 |
| 335 | 0x51241c | 0x512424 | 2 | 1 |
| 336 | 0x512390 | 0x5123cc | 1 | 1 |
| 337 | 0x512350 | 0x51238c | 1 | 1 |
| 338 | 0x5122b8 | 0x5122d0 | 1 | 2 |
| 339 | 0x5122d4 | 0x5122e8 | 1 | 1 |
| 340 | 0x5122ec | 0x512300 | 2 | 2 |
| 341 | 0x512304 | 0x512314 | 1 | 1 |
| 342 | 0x512318 | 0x51234c | 2 | 1 |
| 343 | 0x512264 | 0x512290 | 1 | 2 |
| 344 | 0x513a84 | 0x513a9c | 1 | 1 |
| 345 | 0x512294 | 0x512298 | 1 | 2 |
| 346 | 0x51229c | 0x5122b4 | 1 | 1 |
| 347 | 0x512118 | 0x512134 | 1 | 2 |
| 348 | 0x512138 | 0x512168 | 1 | 1 |
| 349 | 0x51217c | 0x512184 | 2 | 2 |
| 350 | 0x512188 | 0x512190 | 1 | 2 |
| 351 | 0x512194 | 0x5121a0 | 1 | 2 |
| 352 | 0x5121a4 | 0x5121b0 | 1 | 2 |
| 353 | 0x5121b4 | 0x5121bc | 2 | 2 |
| 354 | 0x5121c0 | 0x5121cc | 1 | 2 |
| 355 | 0x5121d0 | 0x5121d0 | 1 | 2 |
| 356 | 0x5121d4 | 0x5121e0 | 2 | 2 |
| 357 | 0x5121e4 | 0x5121f8 | 1 | 2 |
| 358 | 0x512250 | 0x512250 | 7 | 1 |
| 359 | 0x5121fc | 0x51222c | 1 | 2 |
| 360 | 0x512230 | 0x512248 | 1 | 1 |
| 361 | 0x512258 | 0x512258 | 3 | 2 |
| 362 | 0x51225c | 0x51225c | 1 | 2 |
| 363 | 0x513718 | 0x513718 | 1 | 1 |
| 364 | 0x512078 | 0x512090 | 1 | 2 |
| 365 | 0x512094 | 0x5120b0 | 1 | 2 |
| 366 | 0x5120b4 | 0x5120b8 | 1 | 1 |
| 367 | 0x512030 | 0x512048 | 1 | 2 |
| 368 | 0x51204c | 0x512068 | 1 | 2 |
| 369 | 0x51206c | 0x512074 | 1 | 1 |
| 370 | 0x5120bc | 0x5120c0 | 2 | 1 |
| 371 | 0x5120c4 | 0x5120c4 | 4 | 1 |
| 372 | 0x5120c8 | 0x5120e0 | 2 | 2 |
| 373 | 0x5120e0 | 0x5120e0 | 1 | 1 |
| 374 | 0x5120e0 | 0x512114 | 2 | 1 |
| 375 | 0x513728 | 0x513734 | 5 | 1 |
| 376 | 0x511fd8 | 0x512024 | 1 | 2 |
| 377 | 0x512024 | 0x512024 | 1 | 1 |
| 378 | 0x512024 | 0x51202c | 2 | 1 |
| 379 | 0x511fd0 | 0x511fd4 | 1 | 1 |
| 380 | 0x511f84 | 0x511f9c | 1 | 2 |
| 381 | 0x511fa0 | 0x511fbc | 1 | 2 |
| 382 | 0x513264 | 0x513264 | 2 | 1 |
| 383 | 0x511fc0 | 0x511fcc | 1 | 1 |
| 384 | 0x513268 | 0x5132cc | 2 | 2 |
| 385 | 0x5136c4 | 0x5136c8 | 1 | 1 |
| 386 | 0x5132d0 | 0x5132e4 | 1 | 1 |
| 387 | 0x5136cc | 0x5136f0 | 2 | 1 |
| 388 | 0x513e18 | 0x513e18 | 32 | 1 |
| 389 | 0x513e1c | 0x513e30 | 24 | 2 |
| 390 | 0x513e68 | 0x513e68 | 1 | 0 |
| 391 | 0x513e34 | 0x513e5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 271 | **Edges:** 451

```mermaid
flowchart TD
    BB0["Block 0\n0x511f20\n0x511f6b"]
    BB1["Block 1\n0x511f6c\n0x511f7f"]
    BB2["Block 2\n0x511f80\n0x511f83"]
    BB3["Block 3\n0x511f84\n0x511f9f"]
    BB4["Block 4\n0x511fa0\n0x511fbf"]
    BB5["Block 5\n0x511fc0\n0x511fcf"]
    BB6["Block 6\n0x511fd0\n0x511fd7"]
    BB7["Block 7\n0x511fd8\n0x51202f"]
    BB8["Block 8\n0x512030\n0x51204b"]
    BB9["Block 9\n0x51204c\n0x51206b"]
    BB10["Block 10\n0x51206c\n0x512077"]
    BB11["Block 11\n0x512078\n0x512093"]
    BB12["Block 12\n0x512094\n0x5120b3"]
    BB13["Block 13\n0x5120b4\n0x5120bb"]
    BB14["Block 14\n0x5120bc\n0x5120c3"]
    BB15["Block 15\n0x5120c4\n0x5120c7"]
    BB16["Block 16\n0x5120c8\n0x512117"]
    BB17["Block 17\n0x512118\n0x512137"]
    BB18["Block 18\n0x512138\n0x51216b"]
    BB19["Block 19\n0x51216c\n0x51217b"]
    BB20["Block 20\n0x51217c\n0x512187"]
    BB21["Block 21\n0x512188\n0x512193"]
    BB22["Block 22\n0x512194\n0x5121a3"]
    BB23["Block 23\n0x5121a4\n0x5121b3"]
    BB24["Block 24\n0x5121b4\n0x5121bf"]
    BB25["Block 25\n0x5121c0\n0x5121cf"]
    BB26["Block 26\n0x5121d0\n0x5121d3"]
    BB27["Block 27\n0x5121d4\n0x5121e3"]
    BB28["Block 28\n0x5121e4\n0x5121fb"]
    BB29["Block 29\n0x5121fc\n0x51222f"]
    BB30["Block 30\n0x512230\n0x51224b"]
    BB31["Block 31\n0x51224c\n0x51224f"]
    BB32["Block 32\n0x512250\n0x512253"]
    BB33["Block 33\n0x512254\n0x51225b"]
    BB34["Block 34\n0x51225c\n0x51225f"]
    BB35["Block 35\n0x512260\n0x512263"]
    BB36["Block 36\n0x512264\n0x512293"]
    BB37["Block 37\n0x512294\n0x51229b"]
    BB38["Block 38\n0x51229c\n0x5122b7"]
    BB39["Block 39\n0x5122b8\n0x5122d3"]
    BB40["Block 40\n0x5122d4\n0x5122eb"]
    BB41["Block 41\n0x5122ec\n0x512303"]
    BB42["Block 42\n0x512304\n0x512317"]
    BB43["Block 43\n0x512318\n0x51234f"]
    BB44["Block 44\n0x512350\n0x51238f"]
    BB45["Block 45\n0x512390\n0x5123cf"]
    BB46["Block 46\n0x5123d0\n0x512427"]
    BB47["Block 47\n0x512428\n0x51245b"]
    BB48["Block 48\n0x51245c\n0x512477"]
    BB49["Block 49\n0x512478\n0x512497"]
    BB50["Block 50\n0x512498\n0x5124a7"]
    BB51["Block 51\n0x5124a8\n0x5124f3"]
    BB52["Block 52\n0x5124f4\n0x51259f"]
    BB53["Block 53\n0x5125a0\n0x5125b3"]
    BB54["Block 54\n0x5125b4\n0x5125e3"]
    BB55["Block 55\n0x5125e4\n0x5125f7"]
    BB56["Block 56\n0x5125f8\n0x512607"]
    BB57["Block 57\n0x512608\n0x51260f"]
    BB58["Block 58\n0x512610\n0x5126d7"]
    BB59["Block 59\n0x5126d8\n0x512717"]
    BB60["Block 60\n0x512718\n0x512777"]
    BB61["Block 61\n0x512778\n0x5127bf"]
    BB62["Block 62\n0x5127c0\n0x512807"]
    BB63["Block 63\n0x512808\n0x512847"]
    BB64["Block 64\n0x512848\n0x512887"]
    BB65["Block 65\n0x512888\n0x5128cf"]
    BB66["Block 66\n0x5128d0\n0x512917"]
    BB67["Block 67\n0x512918\n0x512957"]
    BB68["Block 68\n0x512958\n0x512973"]
    BB69["Block 69\n0x512974\n0x512993"]
    BB70["Block 70\n0x512994\n0x5129a7"]
    BB71["Block 71\n0x5129a8\n0x5129af"]
    BB72["Block 72\n0x5129b0\n0x5129cb"]
    BB73["Block 73\n0x5129cc\n0x5129eb"]
    BB74["Block 74\n0x5129ec\n0x5129fb"]
    BB75["Block 75\n0x5129fc\n0x512a17"]
    BB76["Block 76\n0x512a18\n0x512a37"]
    BB77["Block 77\n0x512a38\n0x512a47"]
    BB78["Block 78\n0x512a48\n0x512a5b"]
    BB79["Block 79\n0x512a5c\n0x512a6b"]
    BB80["Block 80\n0x512a6c\n0x512a7b"]
    BB81["Block 81\n0x512a7c\n0x512a8b"]
    BB82["Block 82\n0x512a8c\n0x512a8f"]
    BB83["Block 83\n0x512a90\n0x512aab"]
    BB84["Block 84\n0x512aac\n0x512acb"]
    BB85["Block 85\n0x512acc\n0x512adb"]
    BB86["Block 86\n0x512adc\n0x512b1f"]
    BB87["Block 87\n0x512b20\n0x512b3b"]
    BB88["Block 88\n0x512b3c\n0x512b5b"]
    BB89["Block 89\n0x512b5c\n0x512b6f"]
    BB90["Block 90\n0x512b70\n0x512b73"]
    BB91["Block 91\n0x512b74\n0x512b8f"]
    BB92["Block 92\n0x512b90\n0x512baf"]
    BB93["Block 93\n0x512bb0\n0x512bc3"]
    BB94["Block 94\n0x512bc4\n0x512bff"]
    BB95["Block 95\n0x512c00\n0x512c0f"]
    BB96["Block 96\n0x512c10\n0x512c2b"]
    BB97["Block 97\n0x512c2c\n0x512c4b"]
    BB98["Block 98\n0x512c4c\n0x512c5b"]
    BB99["Block 99\n0x512c5c\n0x512c7b"]
    BB100["Block 100\n0x512c7c\n0x512c93"]
    BB101["Block 101\n0x512c94\n0x512cb3"]
    BB102["Block 102\n0x512cb4\n0x512ccb"]
    BB103["Block 103\n0x512ccc\n0x512ce7"]
    BB104["Block 104\n0x512ce8\n0x512d07"]
    BB105["Block 105\n0x512d08\n0x512d17"]
    BB106["Block 106\n0x512d18\n0x512d43"]
    BB107["Block 107\n0x512d44\n0x512d53"]
    BB108["Block 108\n0x512d54\n0x512d5f"]
    BB109["Block 109\n0x512d60\n0x512d77"]
    BB110["Block 110\n0x512d78\n0x512dbf"]
    BB111["Block 111\n0x512dc0\n0x512deb"]
    BB112["Block 112\n0x512dec\n0x512df7"]
    BB113["Block 113\n0x512df8\n0x512e07"]
    BB114["Block 114\n0x512e08\n0x512e63"]
    BB115["Block 115\n0x512e64\n0x512e67"]
    BB116["Block 116\n0x512e68\n0x512e73"]
    BB117["Block 117\n0x512e74\n0x512e87"]
    BB118["Block 118\n0x512e88\n0x512e93"]
    BB119["Block 119\n0x512e94\n0x512eb3"]
    BB120["Block 120\n0x512eb4\n0x512eb7"]
    BB121["Block 121\n0x512eb8\n0x512ebf"]
    BB122["Block 122\n0x512ec0\n0x512ecb"]
    BB123["Block 123\n0x512ecc\n0x512ef3"]
    BB124["Block 124\n0x512ef4\n0x512f07"]
    BB125["Block 125\n0x512f08\n0x512f1b"]
    BB126["Block 126\n0x512f1c\n0x512f1f"]
    BB127["Block 127\n0x512f20\n0x512f6b"]
    BB128["Block 128\n0x512f6c\n0x512f87"]
    BB129["Block 129\n0x512f88\n0x512fa7"]
    BB130["Block 130\n0x512fa8\n0x512fb7"]
    BB131["Block 131\n0x512fb8\n0x512fbb"]
    BB132["Block 132\n0x512fbc\n0x513023"]
    BB133["Block 133\n0x513024\n0x513033"]
    BB134["Block 134\n0x513034\n0x51304f"]
    BB135["Block 135\n0x513050\n0x513087"]
    BB136["Block 136\n0x513088\n0x51308b"]
    BB137["Block 137\n0x51308c\n0x51309b"]
    BB138["Block 138\n0x51309c\n0x5130a7"]
    BB139["Block 139\n0x5130a8\n0x5130ab"]
    BB140["Block 140\n0x5130ac\n0x5130b7"]
    BB141["Block 141\n0x5130b8\n0x513147"]
    BB142["Block 142\n0x513148\n0x513153"]
    BB143["Block 143\n0x513154\n0x51316b"]
    BB144["Block 144\n0x51316c\n0x513187"]
    BB145["Block 145\n0x513188\n0x5131c3"]
    BB146["Block 146\n0x5131c4\n0x5131df"]
    BB147["Block 147\n0x5131e0\n0x5131ff"]
    BB148["Block 148\n0x513200\n0x51320f"]
    BB149["Block 149\n0x513210\n0x513257"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB45
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB48
    BB2 -->|"COMPUTED JUMP"| BB51
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB59
    BB2 -->|"COMPUTED JUMP"| BB60
    BB2 -->|"COMPUTED JUMP"| BB61
    BB2 -->|"COMPUTED JUMP"| BB62
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB64
    BB2 -->|"COMPUTED JUMP"| BB65
    BB2 -->|"COMPUTED JUMP"| BB66
    BB2 -->|"COMPUTED JUMP"| BB67
    BB2 -->|"COMPUTED JUMP"| BB68
    BB2 -->|"COMPUTED JUMP"| BB72
    BB2 -->|"COMPUTED JUMP"| BB75
    BB2 -->|"COMPUTED JUMP"| BB83
    BB2 -->|"COMPUTED JUMP"| BB86
    BB2 -->|"COMPUTED JUMP"| BB87
    BB2 -->|"COMPUTED JUMP"| BB91
    BB2 -->|"COMPUTED JUMP"| BB96
    BB2 -->|"COMPUTED JUMP"| BB99
    BB2 -->|"COMPUTED JUMP"| BB101
    BB2 -->|"COMPUTED JUMP"| BB103
    BB2 -->|"COMPUTED JUMP"| BB106
    BB2 -->|"COMPUTED JUMP"| BB123
    BB2 -->|"COMPUTED JUMP"| BB127
    BB2 -->|"COMPUTED JUMP"| BB128
    BB2 -->|"COMPUTED JUMP"| BB132
    BB2 -->|"COMPUTED JUMP"| BB133
    BB2 -->|"COMPUTED JUMP"| BB134
    BB2 -->|"COMPUTED JUMP"| BB146
    BB2 -->|"COMPUTED JUMP"| BB149
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB19
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB99 -->|"FALL THROUGH"| BB100
    BB101 -->|"FALL THROUGH"| BB102
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB121
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB119
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB135
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB141
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    MORE["... 121 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x511f20 | 0x511f6b | 19 |
| 1 | 0x511f6c | 0x511f7f | 5 |
| 2 | 0x511f80 | 0x511f83 | 1 |
| 3 | 0x511f84 | 0x511f9f | 7 |
| 4 | 0x511fa0 | 0x511fbf | 8 |
| 5 | 0x511fc0 | 0x511fcf | 4 |
| 6 | 0x511fd0 | 0x511fd7 | 2 |
| 7 | 0x511fd8 | 0x51202f | 22 |
| 8 | 0x512030 | 0x51204b | 7 |
| 9 | 0x51204c | 0x51206b | 8 |
| 10 | 0x51206c | 0x512077 | 3 |
| 11 | 0x512078 | 0x512093 | 7 |
| 12 | 0x512094 | 0x5120b3 | 8 |
| 13 | 0x5120b4 | 0x5120bb | 2 |
| 14 | 0x5120bc | 0x5120c3 | 2 |
| 15 | 0x5120c4 | 0x5120c7 | 1 |
| 16 | 0x5120c8 | 0x512117 | 20 |
| 17 | 0x512118 | 0x512137 | 8 |
| 18 | 0x512138 | 0x51216b | 13 |
| 19 | 0x51216c | 0x51217b | 4 |
| 20 | 0x51217c | 0x512187 | 3 |
| 21 | 0x512188 | 0x512193 | 3 |
| 22 | 0x512194 | 0x5121a3 | 4 |
| 23 | 0x5121a4 | 0x5121b3 | 4 |
| 24 | 0x5121b4 | 0x5121bf | 3 |
| 25 | 0x5121c0 | 0x5121cf | 4 |
| 26 | 0x5121d0 | 0x5121d3 | 1 |
| 27 | 0x5121d4 | 0x5121e3 | 4 |
| 28 | 0x5121e4 | 0x5121fb | 6 |
| 29 | 0x5121fc | 0x51222f | 13 |
| 30 | 0x512230 | 0x51224b | 7 |
| 31 | 0x51224c | 0x51224f | 1 |
| 32 | 0x512250 | 0x512253 | 1 |
| 33 | 0x512254 | 0x51225b | 2 |
| 34 | 0x51225c | 0x51225f | 1 |
| 35 | 0x512260 | 0x512263 | 1 |
| 36 | 0x512264 | 0x512293 | 12 |
| 37 | 0x512294 | 0x51229b | 2 |
| 38 | 0x51229c | 0x5122b7 | 7 |
| 39 | 0x5122b8 | 0x5122d3 | 7 |
| 40 | 0x5122d4 | 0x5122eb | 6 |
| 41 | 0x5122ec | 0x512303 | 6 |
| 42 | 0x512304 | 0x512317 | 5 |
| 43 | 0x512318 | 0x51234f | 14 |
| 44 | 0x512350 | 0x51238f | 16 |
| 45 | 0x512390 | 0x5123cf | 16 |
| 46 | 0x5123d0 | 0x512427 | 22 |
| 47 | 0x512428 | 0x51245b | 13 |
| 48 | 0x51245c | 0x512477 | 7 |
| 49 | 0x512478 | 0x512497 | 8 |
| 50 | 0x512498 | 0x5124a7 | 4 |
| 51 | 0x5124a8 | 0x5124f3 | 19 |
| 52 | 0x5124f4 | 0x51259f | 43 |
| 53 | 0x5125a0 | 0x5125b3 | 5 |
| 54 | 0x5125b4 | 0x5125e3 | 12 |
| 55 | 0x5125e4 | 0x5125f7 | 5 |
| 56 | 0x5125f8 | 0x512607 | 4 |
| 57 | 0x512608 | 0x51260f | 2 |
| 58 | 0x512610 | 0x5126d7 | 50 |
| 59 | 0x5126d8 | 0x512717 | 16 |
| 60 | 0x512718 | 0x512777 | 24 |
| 61 | 0x512778 | 0x5127bf | 18 |
| 62 | 0x5127c0 | 0x512807 | 18 |
| 63 | 0x512808 | 0x512847 | 16 |
| 64 | 0x512848 | 0x512887 | 16 |
| 65 | 0x512888 | 0x5128cf | 18 |
| 66 | 0x5128d0 | 0x512917 | 18 |
| 67 | 0x512918 | 0x512957 | 16 |
| 68 | 0x512958 | 0x512973 | 7 |
| 69 | 0x512974 | 0x512993 | 8 |
| 70 | 0x512994 | 0x5129a7 | 5 |
| 71 | 0x5129a8 | 0x5129af | 2 |
| 72 | 0x5129b0 | 0x5129cb | 7 |
| 73 | 0x5129cc | 0x5129eb | 8 |
| 74 | 0x5129ec | 0x5129fb | 4 |
| 75 | 0x5129fc | 0x512a17 | 7 |
| 76 | 0x512a18 | 0x512a37 | 8 |
| 77 | 0x512a38 | 0x512a47 | 4 |
| 78 | 0x512a48 | 0x512a5b | 5 |
| 79 | 0x512a5c | 0x512a6b | 4 |
| 80 | 0x512a6c | 0x512a7b | 4 |
| 81 | 0x512a7c | 0x512a8b | 4 |
| 82 | 0x512a8c | 0x512a8f | 1 |
| 83 | 0x512a90 | 0x512aab | 7 |
| 84 | 0x512aac | 0x512acb | 8 |
| 85 | 0x512acc | 0x512adb | 4 |
| 86 | 0x512adc | 0x512b1f | 17 |
| 87 | 0x512b20 | 0x512b3b | 7 |
| 88 | 0x512b3c | 0x512b5b | 8 |
| 89 | 0x512b5c | 0x512b6f | 5 |
| 90 | 0x512b70 | 0x512b73 | 1 |
| 91 | 0x512b74 | 0x512b8f | 7 |
| 92 | 0x512b90 | 0x512baf | 8 |
| 93 | 0x512bb0 | 0x512bc3 | 5 |
| 94 | 0x512bc4 | 0x512bff | 15 |
| 95 | 0x512c00 | 0x512c0f | 4 |
| 96 | 0x512c10 | 0x512c2b | 7 |
| 97 | 0x512c2c | 0x512c4b | 8 |
| 98 | 0x512c4c | 0x512c5b | 4 |
| 99 | 0x512c5c | 0x512c7b | 8 |
| 100 | 0x512c7c | 0x512c93 | 6 |
| 101 | 0x512c94 | 0x512cb3 | 8 |
| 102 | 0x512cb4 | 0x512ccb | 6 |
| 103 | 0x512ccc | 0x512ce7 | 7 |
| 104 | 0x512ce8 | 0x512d07 | 8 |
| 105 | 0x512d08 | 0x512d17 | 4 |
| 106 | 0x512d18 | 0x512d43 | 11 |
| 107 | 0x512d44 | 0x512d53 | 4 |
| 108 | 0x512d54 | 0x512d5f | 3 |
| 109 | 0x512d60 | 0x512d77 | 6 |
| 110 | 0x512d78 | 0x512dbf | 18 |
| 111 | 0x512dc0 | 0x512deb | 11 |
| 112 | 0x512dec | 0x512df7 | 3 |
| 113 | 0x512df8 | 0x512e07 | 4 |
| 114 | 0x512e08 | 0x512e63 | 23 |
| 115 | 0x512e64 | 0x512e67 | 1 |
| 116 | 0x512e68 | 0x512e73 | 3 |
| 117 | 0x512e74 | 0x512e87 | 5 |
| 118 | 0x512e88 | 0x512e93 | 3 |
| 119 | 0x512e94 | 0x512eb3 | 8 |
| 120 | 0x512eb4 | 0x512eb7 | 1 |
| 121 | 0x512eb8 | 0x512ebf | 2 |
| 122 | 0x512ec0 | 0x512ecb | 3 |
| 123 | 0x512ecc | 0x512ef3 | 10 |
| 124 | 0x512ef4 | 0x512f07 | 5 |
| 125 | 0x512f08 | 0x512f1b | 5 |
| 126 | 0x512f1c | 0x512f1f | 1 |
| 127 | 0x512f20 | 0x512f6b | 19 |
| 128 | 0x512f6c | 0x512f87 | 7 |
| 129 | 0x512f88 | 0x512fa7 | 8 |
| 130 | 0x512fa8 | 0x512fb7 | 4 |
| 131 | 0x512fb8 | 0x512fbb | 1 |
| 132 | 0x512fbc | 0x513023 | 26 |
| 133 | 0x513024 | 0x513033 | 4 |
| 134 | 0x513034 | 0x51304f | 7 |
| 135 | 0x513050 | 0x513087 | 14 |
| 136 | 0x513088 | 0x51308b | 1 |
| 137 | 0x51308c | 0x51309b | 4 |
| 138 | 0x51309c | 0x5130a7 | 3 |
| 139 | 0x5130a8 | 0x5130ab | 1 |
| 140 | 0x5130ac | 0x5130b7 | 3 |
| 141 | 0x5130b8 | 0x513147 | 36 |
| 142 | 0x513148 | 0x513153 | 3 |
| 143 | 0x513154 | 0x51316b | 6 |
| 144 | 0x51316c | 0x513187 | 7 |
| 145 | 0x513188 | 0x5131c3 | 15 |
| 146 | 0x5131c4 | 0x5131df | 7 |
| 147 | 0x5131e0 | 0x5131ff | 8 |
| 148 | 0x513200 | 0x51320f | 4 |
| 149 | 0x513210 | 0x513257 | 18 |
| 150 | 0x513258 | 0x513263 | 3 |
| 151 | 0x513264 | 0x513267 | 1 |
| 152 | 0x513268 | 0x5132cf | 26 |
| 153 | 0x5132d0 | 0x5132e7 | 6 |
| 154 | 0x5132e8 | 0x5132eb | 1 |
| 155 | 0x5132ec | 0x5132ff | 5 |
| 156 | 0x513300 | 0x513313 | 5 |
| 157 | 0x513314 | 0x513333 | 8 |
| 158 | 0x513334 | 0x51333f | 3 |
| 159 | 0x513340 | 0x51334b | 3 |
| 160 | 0x51334c | 0x513383 | 14 |
| 161 | 0x513384 | 0x5133af | 11 |
| 162 | 0x5133b0 | 0x5133bb | 3 |
| 163 | 0x5133bc | 0x5133c7 | 3 |
| 164 | 0x5133c8 | 0x5133d3 | 3 |
| 165 | 0x5133d4 | 0x5133e7 | 5 |
| 166 | 0x5133e8 | 0x5133eb | 1 |
| 167 | 0x5133ec | 0x5133ef | 1 |
| 168 | 0x5133f0 | 0x513427 | 14 |
| 169 | 0x513428 | 0x51342f | 2 |
| 170 | 0x513430 | 0x51343b | 3 |
| 171 | 0x51343c | 0x513457 | 7 |
| 172 | 0x513458 | 0x513467 | 4 |
| 173 | 0x513468 | 0x51346f | 2 |
| 174 | 0x513470 | 0x513473 | 1 |
| 175 | 0x513474 | 0x51348f | 7 |
| 176 | 0x513490 | 0x513497 | 2 |
| 177 | 0x513498 | 0x5134a3 | 3 |
| 178 | 0x5134a4 | 0x5134c3 | 8 |
| 179 | 0x5134c4 | 0x5134d3 | 4 |
| 180 | 0x5134d4 | 0x5134df | 3 |
| 181 | 0x5134e0 | 0x5134ef | 4 |
| 182 | 0x5134f0 | 0x5134f3 | 1 |
| 183 | 0x5134f4 | 0x513513 | 8 |
| 184 | 0x513514 | 0x513543 | 12 |
| 185 | 0x513544 | 0x513547 | 1 |
| 186 | 0x513548 | 0x51355f | 6 |
| 187 | 0x513560 | 0x51356f | 4 |
| 188 | 0x513570 | 0x5135bf | 20 |
| 189 | 0x5135c0 | 0x5135cb | 3 |
| 190 | 0x5135cc | 0x5135df | 5 |
| 191 | 0x5135e0 | 0x5135ef | 4 |
| 192 | 0x5135f0 | 0x5135f7 | 2 |
| 193 | 0x5135f8 | 0x513617 | 8 |
| 194 | 0x513618 | 0x513627 | 4 |
| 195 | 0x513628 | 0x51362b | 1 |
| 196 | 0x51362c | 0x513657 | 11 |
| 197 | 0x513658 | 0x51365b | 1 |
| 198 | 0x51365c | 0x51366b | 4 |
| 199 | 0x51366c | 0x51366f | 1 |
| 200 | 0x513670 | 0x513677 | 2 |
| 201 | 0x513678 | 0x51367b | 1 |
| 202 | 0x51367c | 0x513683 | 2 |
| 203 | 0x513684 | 0x513687 | 1 |
| 204 | 0x513688 | 0x5136c3 | 15 |
| 205 | 0x5136c4 | 0x5136cb | 2 |
| 206 | 0x5136cc | 0x5136f3 | 10 |
| 207 | 0x5136f4 | 0x513703 | 4 |
| 208 | 0x513704 | 0x513717 | 5 |
| 209 | 0x513718 | 0x51371b | 1 |
| 210 | 0x51371c | 0x513727 | 3 |
| 211 | 0x513728 | 0x513737 | 4 |
| 212 | 0x513738 | 0x51373f | 2 |
| 213 | 0x513740 | 0x513743 | 1 |
| 214 | 0x513744 | 0x513757 | 5 |
| 215 | 0x513758 | 0x513763 | 3 |
| 216 | 0x513764 | 0x5137cb | 26 |
| 217 | 0x5137cc | 0x5137e3 | 6 |
| 218 | 0x5137e4 | 0x5137e7 | 1 |
| 219 | 0x5137e8 | 0x5137ef | 2 |
| 220 | 0x5137f0 | 0x5137fb | 3 |
| 221 | 0x5137fc | 0x5137ff | 1 |
| 222 | 0x513800 | 0x51380f | 4 |
| 223 | 0x513810 | 0x51381f | 4 |
| 224 | 0x513820 | 0x513827 | 2 |
| 225 | 0x513828 | 0x513833 | 3 |
| 226 | 0x513834 | 0x513837 | 1 |
| 227 | 0x513838 | 0x513843 | 3 |
| 228 | 0x513844 | 0x513853 | 4 |
| 229 | 0x513854 | 0x51385b | 2 |
| 230 | 0x51385c | 0x513867 | 3 |
| 231 | 0x513868 | 0x51386b | 1 |
| 232 | 0x51386c | 0x513877 | 3 |
| 233 | 0x513878 | 0x513a3b | 113 |
| 234 | 0x513a3c | 0x513a43 | 2 |
| 235 | 0x513a44 | 0x513a83 | 16 |
| 236 | 0x513a84 | 0x513a9f | 7 |
| 237 | 0x513aa0 | 0x513aab | 3 |
| 238 | 0x513aac | 0x513aaf | 1 |
| 239 | 0x513ab0 | 0x513ab7 | 2 |
| 240 | 0x513ab8 | 0x513cbf | 130 |
| 241 | 0x513cc0 | 0x513cc7 | 2 |
| 242 | 0x513cc8 | 0x513cd3 | 3 |
| 243 | 0x513cd4 | 0x513ce3 | 4 |
| 244 | 0x513ce4 | 0x513ceb | 2 |
| 245 | 0x513cec | 0x513cff | 5 |
| 246 | 0x513d00 | 0x513d07 | 2 |
| 247 | 0x513d08 | 0x513d27 | 8 |
| 248 | 0x513d28 | 0x513d2b | 1 |
| 249 | 0x513d2c | 0x513d33 | 2 |
| 250 | 0x513d34 | 0x513d37 | 1 |
| 251 | 0x513d38 | 0x513d57 | 8 |
| 252 | 0x513d58 | 0x513d5b | 1 |
| 253 | 0x513d5c | 0x513d5f | 1 |
| 254 | 0x513d60 | 0x513d6b | 3 |
| 255 | 0x513d6c | 0x513d87 | 7 |
| 256 | 0x513d88 | 0x513d9b | 5 |
| 257 | 0x513d9c | 0x513da7 | 3 |
| 258 | 0x513da8 | 0x513dcf | 10 |
| 259 | 0x513dd0 | 0x513dd7 | 2 |
| 260 | 0x513dd8 | 0x513def | 6 |
| 261 | 0x513df0 | 0x513df7 | 2 |
| 262 | 0x513df8 | 0x513e07 | 4 |
| 263 | 0x513e08 | 0x513e0b | 1 |
| 264 | 0x513e0c | 0x513e13 | 2 |
| 265 | 0x513e14 | 0x513e17 | 1 |
| 266 | 0x513e18 | 0x513e1b | 1 |
| 267 | 0x513e1c | 0x513e33 | 6 |
| 268 | 0x513e34 | 0x513e5f | 11 |
| 269 | 0x513e60 | 0x513e67 | 2 |
| 270 | 0x513e68 | 0x513e6b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 18 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 27 | 28 |
| 27 | 29 |
| 28 | 30 |
| 27 | 31 |
| 27 | 32 |
| 31 | 33 |
| 27 | 34 |
| 0 | 35 |
| 0 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 36 | 40 |
| 36 | 41 |
| 40 | 42 |
| 36 | 43 |
| 0 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 58 | 73 |
| 73 | 74 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 0 | 81 |
| 81 | 82 |
| 81 | 83 |
| 82 | 84 |
| 81 | 85 |
| 85 | 86 |
| 85 | 87 |
| 0 | 88 |
| 88 | 89 |
| 0 | 90 |
| 90 | 91 |
| 0 | 92 |
| 92 | 93 |
| 92 | 94 |
| 93 | 95 |
| 92 | 96 |
| 96 | 97 |
| 96 | 98 |
| 96 | 99 |
| 99 | 100 |
| 99 | 101 |
| 0 | 102 |
| 102 | 103 |
| 102 | 104 |
| 103 | 105 |
| 102 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 0 | 110 |
| 110 | 111 |
| 110 | 112 |
| 111 | 113 |
| 110 | 114 |
| 110 | 115 |
| 114 | 116 |
| 110 | 117 |
| 0 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 122 | 124 |
| 0 | 125 |
| 125 | 126 |
| 125 | 127 |
| 126 | 128 |
| 125 | 129 |
| 129 | 130 |
| 129 | 131 |
| 129 | 132 |
| 0 | 133 |
| 133 | 134 |
| 134 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 137 | 139 |
| 139 | 140 |
| 140 | 141 |
| 139 | 142 |
| 133 | 143 |
| 138 | 144 |
| 133 | 145 |
| 145 | 146 |
| 0 | 147 |
| 147 | 148 |
| 147 | 149 |
| 148 | 150 |
| 147 | 151 |
| 153 | 154 |
| 154 | 155 |
| 153 | 156 |
| 156 | 157 |
| 157 | 158 |
| 156 | 159 |
| 159 | 160 |
| 156 | 161 |
| 161 | 162 |
| 162 | 163 |
| 161 | 164 |
| 164 | 165 |
| 161 | 166 |
| 166 | 167 |
| 167 | 168 |
| 166 | 169 |
| 169 | 170 |
| 166 | 171 |
| 171 | 172 |
| 216 | 217 |
| 0 | 219 |
| 219 | 220 |
| 219 | 221 |
| 220 | 222 |
| 219 | 223 |
| 219 | 224 |
| 219 | 225 |
| 225 | 226 |
| 225 | 227 |
| 227 | 228 |
| 228 | 229 |
| 228 | 230 |
| 230 | 231 |
| 230 | 232 |
| 232 | 233 |
| 233 | 234 |
| 232 | 235 |
| 232 | 236 |
| 235 | 237 |
| 232 | 238 |
| 284 | 285 |
| 232 | 286 |
| 289 | 290 |
| 290 | 291 |
| 290 | 292 |
| 289 | 293 |
| 293 | 294 |
| 0 | 296 |
| 0 | 297 |
| 0 | 298 |
| 0 | 299 |
| 0 | 300 |
| 0 | 301 |
| 0 | 302 |
| 0 | 303 |
| 0 | 304 |
| 0 | 305 |
| 305 | 306 |
| 306 | 307 |
| 307 | 308 |
| 308 | 309 |
| 307 | 310 |
| 0 | 311 |
| 311 | 312 |
| 311 | 313 |
| 313 | 314 |
| 313 | 315 |
| 315 | 316 |
| 315 | 317 |
| 0 | 319 |
| 0 | 323 |
| 323 | 324 |
| 323 | 325 |
| 324 | 326 |
| 323 | 327 |
| 327 | 328 |
| 327 | 329 |
| 0 | 332 |
| 0 | 333 |
| 0 | 336 |
| 0 | 337 |
| 0 | 338 |
| 338 | 339 |
| 338 | 340 |
| 340 | 341 |
| 340 | 342 |
| 0 | 343 |
| 343 | 344 |
| 343 | 345 |
| 345 | 346 |
| 0 | 347 |
| 347 | 348 |
| 348 | 349 |
| 349 | 350 |
| 350 | 351 |
| 351 | 352 |
| 351 | 353 |
| 353 | 354 |
| 354 | 355 |
| 354 | 356 |
| 356 | 357 |
| 349 | 358 |
| 357 | 359 |
| 359 | 360 |
| 349 | 361 |
| 361 | 362 |
| 347 | 363 |
| 0 | 364 |
| 364 | 365 |
| 365 | 366 |
| 0 | 367 |
| 367 | 368 |
| 368 | 369 |
| 0 | 370 |
| 0 | 371 |
| 0 | 372 |
| 0 | 376 |
| 0 | 379 |
| 0 | 380 |
| 380 | 381 |
| 380 | 382 |
| 381 | 383 |
| 380 | 384 |
| 384 | 385 |
| 384 | 386 |
| 384 | 387 |
| 389 | 390 |
| 389 | 391 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 46 | 0..45 | 380, 379, 376, 367, 364, 347, 389, 343, 338, 337, 336, 333, 332, 323, 319, 31... | out_edges=46 |
| jump_table_candidate | 0 | 0x511f80 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrCommand | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31d360, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x31c650, 8) |
| call_arg | callee: (ram, 0x31d660, 8) |
| call_arg | callee: (ram, 0x31f440, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32cd30, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x31ecd0, 8) |
| call_arg | callee: (ram, 0x31b5c0, 8) |
| call_arg | callee: (ram, 0x32e390, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0x1000309b, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0x10003093, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0x1000308b, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands800To899["ProcessCommands800To899"]
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    StartScriptFire_callee["StartScriptFire"]
    ProcessCommands800To899 -->|"call"| StartScriptFire_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ProcessCommands800To899 -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ProcessCommands800To899 -->|"call"| GetVehicleAppearance_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ProcessCommands800To899 -->|"call"| CanBeDeleted_callee
    IsWithinArea_callee["IsWithinArea"]
    ProcessCommands800To899 -->|"call"| IsWithinArea_callee
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    ProcessCommands800To899 -->|"call"| SetVehicleCreatedBy_callee
    AddEntityToList_callee["AddEntityToList"]
    ProcessCommands800To899 -->|"call"| AddEntityToList_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    SetZoomValueFollowPedScript_callee["SetZoomValueFollowPedScript"]
    ProcessCommands800To899 -->|"call"| SetZoomValueFollowPedScript_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands800To899 -->|"call"| FindGroundZForCoord_callee
    CollectNextParameterWithoutIncreasingPC_callee["CollectNextParameterWithoutIncreasingPC"]
    ProcessCommands800To899 -->|"call"| CollectNextParameterWithoutIncreasingPC_callee
    GetActualPickupIndex_callee["GetActualPickupIndex"]
    ProcessCommands800To899 -->|"call"| GetActualPickupIndex_callee
    GenerateNewOne_callee["GenerateNewOne"]
    ProcessCommands800To899 -->|"call"| GenerateNewOne_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    FindObjectsIntersectingCube_callee["FindObjectsIntersectingCube"]
    ProcessCommands800To899 -->|"call"| FindObjectsIntersectingCube_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands800To899 -->|"call"| ReadTextLabelFromScript_callee
    strcasecmp_callee["strcasecmp"]
    ProcessCommands800To899 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ProcessCommands800To899 -->|"call"| strcasecmp_callee
    Get_callee["Get"]
    ProcessCommands800To899 -->|"call"| Get_callee
    CorrectAspect_callee["CorrectAspect"]
    ProcessCommands800To899 -->|"call"| CorrectAspect_callee
    strncpy_callee["strncpy"]
    ProcessCommands800To899 -->|"call"| strncpy_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CRGBA_callee["CRGBA"]
    ProcessCommands800To899 -->|"call"| CRGBA_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    RemoveThisPed_callee["RemoveThisPed"]
    ProcessCommands800To899 -->|"call"| RemoveThisPed_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands800To899 -->|"call"| None_callee
    TestForExplosionInArea_callee["TestForExplosionInArea"]
    ProcessCommands800To899 -->|"call"| TestForExplosionInArea_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    SetObjectTargettable_callee["SetObjectTargettable"]
    ProcessCommands800To899 -->|"call"| SetObjectTargettable_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    ProcessCommands800To899 -->|"call"| SetWeaponLockOnTarget_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands800To899 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands800To899 -->|"call"| ReadTextLabelFromScript_callee
    FindGarageIndex_callee["FindGarageIndex"]
    ProcessCommands800To899 -->|"call"| FindGarageIndex_callee
    OpenThisGarage_callee["OpenThisGarage"]
    ProcessCommands800To899 -->|"call"| OpenThisGarage_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands800To899 -->|"call"| ReadTextLabelFromScript_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x511f48` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511f8c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x511fe0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512038` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512080` | No | Yes | CollectParameters |
| `StartScriptFire` | `CFireManager` | `0x31d360` | `0x51210c` | No | Yes | StartScriptFire |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512120` | No | Yes | CollectParameters |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x512198` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5121a8` | No | Yes | GetVehicleAppearance |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x5121d8` | No | Yes | CanBeDeleted |
| `IsWithinArea` | `CPlaceable` | `0x31c650` | `0x5121f0` | No | Yes | IsWithinArea |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x512224` | No | Yes | SetVehicleCreatedBy |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x512240` | No | Yes | AddEntityToList |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51226c` | No | Yes | CollectParameters |
| `SetZoomValueFollowPedScript` | `CCamera` | `0x32cd30` | `0x5122b0` | No | Yes | SetZoomValueFollowPedScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5122c0` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x51230c` | No | Yes | FindGroundZForCoord |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x51231c` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `GetActualPickupIndex` | `CPickups` | `0x31b5c0` | `0x512320` | No | Yes | GetActualPickupIndex |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x512344` | No | Yes | GenerateNewOne |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512358` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512398` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5123d8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512430` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512464` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5124b0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5124fc` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x512554` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x51255c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x512564` | No | No |  |
| `FindObjectsIntersectingCube` | `CWorld` | `0x32b620` | `0x51258c` | No | Yes | FindObjectsIntersectingCube |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5125bc` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5125cc` | No | Yes | ReadTextLabelFromScript |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5125dc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5125f0` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x51261c` | No | Yes | Get |
| `CorrectAspect` | `—` | `0x3235b0` | `0x512650` | No | Yes | CorrectAspect |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x5126b4` | No | Yes | strncpy |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5126e0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512720` | No | Yes | CollectParameters |
| `CRGBA` | `CRGBA` | `0x327980` | `0x512738` | No | Yes | CRGBA |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512780` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5127c8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512810` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512850` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512890` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5128d8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512920` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512960` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5129b8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512a04` | No | Yes | CollectParameters |
| `RemoveThisPed` | `CTheScripts` | `0x32b5e0` | `0x512a80` | No | Yes | RemoveThisPed |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512a98` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512ae4` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x512b04` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x512b0c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x512b14` | No | No |  |
| `TestForExplosionInArea` | `CExplosion` | `0x327ce0` | `0x512b18` | No | Yes | TestForExplosionInArea |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512b28` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512b7c` | No | Yes | CollectParameters |
| `SetObjectTargettable` | `CObject` | `0x32b870` | `0x512bec` | No | Yes | SetObjectTargettable |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x512c08` | No | Yes | SetWeaponLockOnTarget |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512c18` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x512c68` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x512c70` | No | Yes | FindGarageIndex |
| `OpenThisGarage` | `CGarage` | `0x32dc60` | `0x512c8c` | No | Yes | OpenThisGarage |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x512ca0` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x512ca8` | No | Yes | FindGarageIndex |
| `CloseThisGarage` | `CGarage` | `0x32fff0` | `0x512cc4` | No | Yes | CloseThisGarage |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512cd4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512d20` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x512d4c` | No | Yes | FindGroundZForCoord |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x31eae0` | `0x512db4` | No | Yes | FindObjectsOfTypeInRange |
| `FindLodOfTypeInRange` | `CWorld` | `0x329550` | `0x512de4` | No | Yes | FindLodOfTypeInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x512e5c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512ed4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512f28` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512f74` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x512fc8` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x512fd8` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x512fe8` | No | Yes | CollectParameters |
| `AddBigMessageWithNumber` | `CMessages` | `0x31eb80` | `0x51301c` | No | Yes | AddBigMessageWithNumber |
| `SetCameraDirectlyBehindForFollowPed_CamOnAString` | `CCamera` | `0x320e00` | `0x51302c` | No | Yes | SetCameraDirectlyBehindForFollowPed_CamOnAString |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51303c` | No | Yes | CollectParameters |
| `ChooseCivilianOccupation` | `CPopulation` | `0x3285d0` | `0x513074` | No | Yes | ChooseCivilianOccupation |
| `operator_new` | `CPed` | `0x322f20` | `0x5130bc` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x5130cc` | No | Yes | CCivilianPed |
| `operator_new` | `CTask` | `0x32c460` | `0x5130d8` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x5130f4` | No | Yes | CTaskSimpleStandStill |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x513108` | No | Yes | SetTask |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x513114` | No | Yes | SetCharCreatedBy |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x513150` | No | Yes | FindGroundZForCoord |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x51319c` | No | Yes | SetRotate |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5131cc` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x513218` | No | Yes | CollectParameters |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x513284` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x5132bc` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x5132c8` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x5132e0` | No | Yes | ComputeDamageResponse |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5132f0` | No | Yes | FindPlayerPed |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x513348` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5133dc` | No | Yes | SetRotateZOnly |
| `SetObjectTargettable` | `CObject` | `0x32b870` | `0x5134e8` | No | Yes | SetObjectTargettable |
| `IsPlayer` | `CPed` | `0x328750` | `0x51350c` | No | Yes | IsPlayer |
| `FindPlayerSlotWithPedPointer` | `CWorld` | `0x31ee70` | `0x513518` | No | Yes | FindPlayerSlotWithPedPointer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x513538` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x51353c` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x513568` | No | Yes | FindGroundZForCoord |
| `FlushImmediately` | `CPedIntelligence` | `0x3309a0` | `0x513578` | No | Yes | FlushImmediately |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x513580` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5135a4` | Yes | No |  |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x5135b8` | No | Yes | ClearSpaceForMissionEntity |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x31fd50` | `0x513664` | No | Yes | PlacePhysicalRelativeToOtherPhysical |
| `OurPedCanSeeThisEntity` | `CPed` | `0x32a450` | `0x513674` | No | Yes | OurPedCanSeeThisEntity |
| `FlushImmediately` | `CPedIntelligence` | `0x3309a0` | `0x513690` | No | Yes | FlushImmediately |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x5136a0` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x3232a0` | `0x5136b4` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31b070` | `0x5136bc` | No | Yes | ~CTaskSimpleCarSetPedInAsDriver |
| `Add` | `CEventGroup` | `0x3196e0` | `0x5136dc` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x5136e4` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x5136ec` | No | Yes | ~CPedDamageResponseCalculator |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x513700` | No | No |  |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x513730` | No | Yes | StoreParameters |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x51374c` | No | Yes | ClearSpaceForMissionEntity |
| `Add` | `CWorld` | `0x32b1e0` | `0x513768` | No | Yes | Add |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x5137c0` | No | Yes | StoreParameters |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x5137dc` | No | Yes | AddEntityToList |
| `operator=` | `CMatrix` | `0x323730` | `0x51387c` | No | Yes | operator= |
| `operator*` | `—` | `0x3272a0` | `0x5138e0` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5138f8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x513910` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x513928` | No | Yes | operator* |
| `FindObjectsIntersectingAngledCollisionBox` | `CWorld` | `0x329270` | `0x513a2c` | No | Yes | FindObjectsIntersectingAngledCollisionBox |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x513a54` | Yes | No |  |
| `SetZoomValueCamStringScript` | `CCamera` | `0x32f430` | `0x513a98` | No | Yes | SetZoomValueCamStringScript |

---

[Next part →](CRunningScript_ProcessCommands800To899_0x511f20_4.md)