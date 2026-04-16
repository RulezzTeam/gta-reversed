_Part 5 of 8_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3284 | `0x5494d4` | **FLOAT_SUB** | `(unique, 0x10000a50, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 3285 | `0x5494dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a50, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 3286 | `0x5494e7` | **CBRANCH** | `` | `(ram, 0x548e85, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3287 | `0x5494ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3288 | `0x5494ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3289 | `0x5494f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3290 | `0x5494f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3291 | `0x5494f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3292 | `0x5494f6` | **FLOAT_ADD** | `(unique, 0x10000a60, 4)` | `(unique, 0x100022b4, 4), (unique, 0x100022b8, 4)` | Floating-point addition |
| 3293 | `0x5494f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3294 | `0x5494f6` | **CAST** | `(unique, 0x100022b4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 3295 | `0x5494f6` | **CAST** | `(unique, 0x100022b8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3296 | `0x5494fc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100022bc, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 3297 | `0x5494fc` | **CAST** | `(unique, 0x100022bc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3298 | `0x5494ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3299 | `0x5494ff` | **INT_AND** | `(unique, 0x10000a70, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3300 | `0x549502` | **FLOAT_MULT** | `(unique, 0x10000a64, 4)` | `(unique, 0x10000a60, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3301 | `0x54950c` | **CBRANCH** | `` | `(ram, 0x549514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3302 | `0x54950c` | **COPY** | `(unique, 0x10001e5e, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3303 | `0x549518` | **FLOAT_MULT** | `(unique, 0x10000aa0, 4)` | `(unique, 0x10000a64, 4), (unique, 0x10000a50, 4)` | Floating-point multiplication |
| | | | | | |
| 3304 | `0x54951c` | **FLOAT_SUB** | `(unique, 0x10000a9c, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000aa0, 4)` | Floating-point subtraction |
| 3305 | `0x54951c` | **COPY** | `(unique, 0x10001e5a, 4)` | `(unique, 0x10000a9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3306 | `0x549520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3307 | `0x549520` | **MULTIEQUAL** | `(unique, 0x10000a78, 4)` | `(unique, 0x10001e5a, 4), (unique, 0x10001e5e, 4)` | SSA phi-node: merge values from multiple contro... |
| 3308 | `0x549520` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3309 | `0x549523` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100022c0, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 3310 | `0x549523` | **CAST** | `(unique, 0x100022c0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3311 | `0x549526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ab0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3312 | `0x549526` | **INT_AND** | `(unique, 0x10000ab0, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3313 | `0x549529` | **CBRANCH** | `` | `(ram, 0x549531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3314 | `0x549529` | **COPY** | `(unique, 0x10001e66, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3315 | `0x549535` | **FLOAT_SUB** | `(unique, 0x10000b54, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 3316 | `0x549539` | **FLOAT_MULT** | `(unique, 0x10000b4c, 4)` | `(unique, 0x10000b54, 4), (unique, 0x10000a64, 4)` | Floating-point multiplication |
| | | | | | |
| 3317 | `0x54953d` | **FLOAT_SUB** | `(unique, 0x10000b48, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000b4c, 4)` | Floating-point subtraction |
| 3318 | `0x54953d` | **COPY** | `(unique, 0x10001e62, 4)` | `(unique, 0x10000b48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3319 | `0x549541` | **MULTIEQUAL** | `(unique, 0x10000ab8, 4)` | `(unique, 0x10001e62, 4), (unique, 0x10001e66, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3320 | `0x54954a` | **FLOAT_SUB** | `(unique, 0x10000a8c, 4)` | `(unique, 0x10000a78, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| | | | | | |
| 3321 | `0x549555` | **FLOAT_MULT** | `(unique, 0x10000a90, 4)` | `(unique, 0x10000a8c, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| | | | | | |
| 3322 | `0x549559` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000a90, 4)` | Store value to memory address |
| 3323 | `0x549559` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x549559` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x549559` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x549559` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x549559` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x549559` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x549559` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x549559` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3331 | `0x54955b` | **FLOAT_SUB** | `(unique, 0x10000ac8, 4)` | `(unique, 0x10000ab8, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| | | | | | |
| 3332 | `0x54955f` | **FLOAT_MULT** | `(unique, 0x10000acc, 4)` | `(unique, 0x10000ac8, 4), (unique, 0x10000904, 4)` | Floating-point multiplication |
| | | | | | |
| 3333 | `0x549563` | **FLOAT_NEG** | `(unique, 0x10000ad0, 4)` | `(unique, 0x10000acc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 3334 | `0x549567` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000ad0, 4)` | Store value to memory address |
| 3335 | `0x549567` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x549567` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x549567` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x549567` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x549567` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x549567` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x549567` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x549567` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3343 | `0x549569` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3344 | `0x54956b` | **FLOAT_DIV** | `(unique, 0x10000b68, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point division |
| | | | | | |
| 3345 | `0x549571` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3346 | `0x549571` | **FLOAT_MULT** | `(unique, 0x10000b9c, 4)` | `(unique, 0x10000b68, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3347 | `0x549581` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3348 | `0x549581` | **FLOAT_MULT** | `(unique, 0x10000b90, 4)` | `(unique, 0x10000b68, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3349 | `0x549581` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3350 | `0x54958c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3351 | `0x54958c` | **FLOAT_MULT** | `(unique, 0x10000b84, 4)` | `(unique, 0x10000b68, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3352 | `0x54958c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3353 | `0x549593` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100022c4, 4)` | Load value from memory address |
| 3354 | `0x549593` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 3355 | `0x549593` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3356 | `0x549593` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3357 | `0x549593` | **CAST** | `(unique, 0x100022c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3358 | `0x54959f` | **FLOAT_DIV** | `(unique, 0x10000af8, 4)` | `(unique, 0x10000ad0, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point division |
| | | | | | |
| 3359 | `0x5495a3` | **FLOAT_NEG** | `(unique, 0x10000afc, 4)` | `(unique, 0x10000af8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 3360 | `0x5495a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3361 | `0x5495a7` | **FLOAT_MULT** | `(unique, 0x10000b30, 4)` | `(unique, 0x10000afc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3362 | `0x5495af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3363 | `0x5495af` | **FLOAT_MULT** | `(unique, 0x10000b24, 4)` | `(unique, 0x10000afc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3364 | `0x5495af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3365 | `0x5495b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3366 | `0x5495b6` | **FLOAT_MULT** | `(unique, 0x10000b18, 4)` | `(unique, 0x10000afc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3367 | `0x5495b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3368 | `0x5495bd` | **CBRANCH** | `` | `(ram, 0x549614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3369 | `0x5495bd` | **COPY** | `(unique, 0x10001f1a, 4)` | `(unique, 0x10000b9c, 4)` | Direct copy/assignment of a value |
| 3370 | `0x5495bd` | **COPY** | `(unique, 0x10001f22, 4)` | `(unique, 0x10000b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3371 | `0x5495c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000b84, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 3372 | `0x5495ce` | **CBRANCH** | `` | `(ram, 0x5495dc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 3373 | `0x5495ce` | **COPY** | `(unique, 0x10001e4e, 4)` | `(unique, 0x10000b84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3374 | `0x5495d0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3375 | `0x5495d8` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3376 | `0x5495dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10001e4e, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3377 | `0x5495dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3378 | `0x5495e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3379 | `0x5495e2` | **CBRANCH** | `` | `(ram, 0x5495f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3380 | `0x5495e8` | **FLOAT_ADD** | `(unique, 0x10000bb4, 4)` | `(unique, 0x10000b9c, 4), (unique, 0x10000b9c, 4)` | Floating-point addition |
| | | | | | |
| 3381 | `0x5495f2` | **FLOAT_ADD** | `(unique, 0x10000bbc, 4)` | `(unique, 0x10000b90, 4), (unique, 0x10000b90, 4)` | Floating-point addition |
| | | | | | |
| 3382 | `0x5495f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10001f1a, 4), (unique, 0x10000bb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3383 | `0x5495f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10001f22, 4), (unique, 0x10000bbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3384 | `0x54960f` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffffbc, 4), (stac...` | Direct function call |
| 3385 | `0x54960f` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x54960f` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x54960f` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x54960f` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x54960f` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x54960f` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x54960f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x54960f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000b30, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000b24, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000b18, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000a64, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000904, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000b9c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000b90, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000b84, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000a50, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x54960f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x54960f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x54960f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x54960f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x54960f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3426 | `0x549614` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100022c8, 4)` | Load value from memory address |
| 3427 | `0x549614` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 3428 | `0x549614` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3429 | `0x549614` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x549614` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x549614` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x549614` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x549614` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x549614` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 3435 | `0x549614` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x549614` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000b30, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000b24, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 3439 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000b18, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 3440 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3441 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3442 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000a64, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3443 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3444 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000904, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3445 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3446 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000b9c, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 3447 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000b90, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 3448 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000b84, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3449 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3450 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3451 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3452 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3453 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3454 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000a50, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3455 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3456 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10001f1a, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3457 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10001f22, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3458 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3459 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3460 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3461 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3462 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3463 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3464 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3465 | `0x549614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3466 | `0x549614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3467 | `0x549614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3468 | `0x549614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3469 | `0x549614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3470 | `0x549614` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3471 | `0x549614` | **CAST** | `(unique, 0x100022c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3472 | `0x549618` | **CBRANCH** | `` | `(ram, 0x549672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3473 | `0x54961e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3474 | `0x549620` | **CBRANCH** | `` | `(ram, 0x549672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3475 | `0x549622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3476 | `0x549622` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3477 | `0x549625` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100022cc, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3478 | `0x549625` | **CAST** | `(unique, 0x100022cc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3479 | `0x549628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000bc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3480 | `0x549628` | **INT_AND** | `(unique, 0x10000bc8, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3481 | `0x54962b` | **CBRANCH** | `` | `(ram, 0x549634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3482 | `0x54962f` | **CALL** | `` | `(ram, 0x548320, 8)` | Direct function call |
| 3483 | `0x54962f` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x54962f` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x54962f` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x54962f` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x54962f` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x54962f` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x54962f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x54962f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x54962f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x54962f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x54962f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x54962f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x54962f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3524 | `0x549634` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 3525 | `0x549634` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3526 | `0x549634` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 3527 | `0x549634` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3528 | `0x549634` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3529 | `0x549634` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 3530 | `0x549634` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 3531 | `0x549634` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3532 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3533 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3534 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3535 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3536 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3537 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3538 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3539 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3540 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3541 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3542 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3543 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3544 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3545 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3546 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3547 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3548 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3549 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3550 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3551 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3552 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3553 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3554 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3555 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3556 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3557 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3558 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3559 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3560 | `0x549634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3561 | `0x549634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3562 | `0x549634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3563 | `0x549634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3564 | `0x549634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3565 | `0x54966d` | **CALL** | `` | `(ram, 0x542b50, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 3566 | `0x54966d` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x54966d` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x54966d` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x54966d` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x54966d` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x54966d` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x54966d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x54966d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x54966d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x54966d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x54966d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x54966d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x54966d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3607 | `0x549672` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 3608 | `0x549672` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3609 | `0x549672` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 3610 | `0x549672` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3611 | `0x549672` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3612 | `0x549672` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 3613 | `0x549672` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 3614 | `0x549672` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3615 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3616 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3617 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3618 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3619 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3620 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3621 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3622 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3623 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3624 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3625 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3626 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3627 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3628 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3629 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3630 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3631 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3632 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3633 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3634 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3635 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3636 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3637 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3638 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3639 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3640 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3641 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3642 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3643 | `0x549672` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3644 | `0x549672` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3645 | `0x549672` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3646 | `0x549672` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3647 | `0x549672` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3648 | `0x549679` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3649 | `0x54967d` | **FLOAT_DIV** | `(unique, 0x10000be4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point division |
| | | | | | |
| 3650 | `0x54968b` | **INT_ADD** | `(unique, 0x100022d4, 4)` | `(unique, 0x100022d0, 4), (const, 0x23, 4)` | Integer addition |
| 3651 | `0x54968b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3652 | `0x54968b` | **CAST** | `(unique, 0x100022d0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3653 | `0x54968b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100022d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3654 | `0x549690` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100022d8, 4)` | Load value from memory address |
| 3655 | `0x549690` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3656 | `0x549690` | **CAST** | `(unique, 0x100022d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3657 | `0x5496a1` | **CALL** | `` | `(ram, 0x506eb0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 3658 | `0x5496a1` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x5496a1` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x5496a1` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x5496a1` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x5496a1` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x5496a1` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x5496a1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x5496a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3681 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x5496a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x5496a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x5496a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x5496a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x5496a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3699 | `0x5496ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 3700 | `0x5496b1` | **FLOAT_DIV** | `(unique, 0x10000c1c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point division |
| | | | | | |
| 3701 | `0x5496bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100022dc, 4)` | Load value from memory address |
| 3702 | `0x5496bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3703 | `0x5496bf` | **CAST** | `(unique, 0x100022dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3704 | `0x5496c4` | **INT_ADD** | `(unique, 0x100022e4, 4)` | `(unique, 0x100022e0, 4), (const, 0x23, 4)` | Integer addition |
| 3705 | `0x5496c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3706 | `0x5496c4` | **CAST** | `(unique, 0x100022e0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3707 | `0x5496c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100022e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3708 | `0x5496d5` | **CALL** | `` | `(ram, 0x506eb0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 3709 | `0x5496d5` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x5496d5` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x5496d5` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x5496d5` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x5496d5` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x5496d5` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x5496d5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x5496d5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x5496d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x5496d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x5496d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3748 | `0x5496d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x5496d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3750 | `0x5496da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3751 | `0x5496e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3752 | `0x5496e6` | **COPY** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2)` | Direct copy/assignment of a value |
| 3753 | `0x5496e6` | **COPY** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2)` | Direct copy/assignment of a value |
| 3754 | `0x5496e6` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| 3755 | `0x5496e6` | **COPY** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4)` | Direct copy/assignment of a value |
| 3756 | `0x5496e6` | **COPY** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4)` | Direct copy/assignment of a value |
| 3757 | `0x5496e6` | **COPY** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1)` | Direct copy/assignment of a value |
| 3758 | `0x5496e6` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 3759 | `0x5496e6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3760 | `0x5496e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002104, 4)` | Load value from memory address |
| 3761 | `0x5496e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 3762 | `0x5496e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3763 | `0x5496e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3764 | `0x5496e9` | **CAST** | `(unique, 0x10002104, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3765 | `0x5496ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3766 | `0x5496ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3767 | `0x5496f0` | **CBRANCH** | `` | `(ram, 0x549b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3768 | `0x5496f6` | **INT_ADD** | `(unique, 0x100021e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3769 | `0x5496f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3770 | `0x5496f6` | **FLOAT_SUB** | `(unique, 0x1000078a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3771 | `0x5496f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3772 | `0x549705` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3773 | `0x549705` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3774 | `0x549708` | **INT_ADD** | `(unique, 0x100021ec, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 3775 | `0x549708` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3776 | `0x549708` | **FLOAT_SUB** | `(unique, 0x10000c58, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3777 | `0x549708` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3778 | `0x54970f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3779 | `0x54970f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3780 | `0x549716` | **INT_ADD** | `(unique, 0x100021f0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3781 | `0x549716` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3782 | `0x549716` | **FLOAT_SUB** | `(unique, 0x10000c64, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3783 | `0x549716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3784 | `0x54972e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3785 | `0x549740` | **CALL** | `(unique, 0x100021f4, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 3786 | `0x549740` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x549740` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x549740` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x549740` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x549740` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x549740` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x549740` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x549740` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000078a, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000c58, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c64, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3799 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10001f06, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001f0e, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3803 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10001f16, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x549740` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x549740` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x549740` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x549740` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x549740` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x549740` | **COPY** | `(unique, 0x10001f06, 4)` | `(unique, 0x1000078a, 4)` | Direct copy/assignment of a value |
| 3817 | `0x549740` | **COPY** | `(unique, 0x10001f0e, 4)` | `(unique, 0x10000c58, 4)` | Direct copy/assignment of a value |
| 3818 | `0x549740` | **COPY** | `(unique, 0x10001f16, 4)` | `(unique, 0x10000c64, 4)` | Direct copy/assignment of a value |
| 3819 | `0x549740` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100021f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3820 | `0x549745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3821 | `0x549747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3822 | `0x549747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3823 | `0x54974a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3824 | `0x54974a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3825 | `0x549751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3826 | `0x549751` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 3827 | `0x549751` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3828 | `0x549751` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3829 | `0x549760` | **CBRANCH** | `` | `(ram, 0x549791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3830 | `0x549762` | **INT_ADD** | `(unique, 0x100021fc, 4)` | `(unique, 0x100021f8, 4), (const, 0x36, 4)` | Integer addition |
| 3831 | `0x549762` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3832 | `0x549762` | **CAST** | `(unique, 0x100021f8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3833 | `0x549762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3834 | `0x549765` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3835 | `0x549768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3836 | `0x54976b` | **CBRANCH** | `` | `(ram, 0x549791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3837 | `0x54976d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002200, 4)` | Load value from memory address |
| 3838 | `0x54976d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 3839 | `0x54976d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3840 | `0x54976d` | **CAST** | `(unique, 0x10002200, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3841 | `0x549771` | **CBRANCH** | `` | `(ram, 0x549791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3842 | `0x549773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3843 | `0x549775` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3844 | `0x54977a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3845 | `0x549781` | **INT_ADD** | `(unique, 0x10002204, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 3846 | `0x549781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3847 | `0x549781` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 3848 | `0x549781` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x549781` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x549781` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x549781` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x549781` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x549781` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x549781` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x549781` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x549781` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x549781` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x549781` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3876 | `0x549781` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3877 | `0x549781` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x549781` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3879 | `0x54978c` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 3880 | `0x54978c` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x54978c` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x54978c` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x54978c` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x54978c` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x54978c` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x54978c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x54978c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x54978c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x54978c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x54978c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x54978c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x54978c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3910 | `0x549791` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 3911 | `0x549791` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3912 | `0x549791` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 3913 | `0x549791` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3914 | `0x549791` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3915 | `0x549791` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 3916 | `0x549791` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 3917 | `0x549791` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3918 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3919 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3920 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3921 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3922 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3923 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3924 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3925 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3926 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3927 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 3928 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 3929 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 3930 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3931 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3932 | `0x549791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3933 | `0x549791` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3934 | `0x549791` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3935 | `0x549791` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3936 | `0x549791` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3937 | `0x549795` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3938 | `0x549798` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3939 | `0x549798` | **FLOAT_MULT** | `(unique, 0x10000c8e, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3940 | `0x549798` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3941 | `0x54979b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002208, 4)` | Load value from memory address |
| 3942 | `0x54979b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3943 | `0x54979b` | **CAST** | `(unique, 0x10002208, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3944 | `0x54979e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 3945 | `0x54979e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3946 | `0x5497a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3947 | `0x5497a4` | **FLOAT_MULT** | `(unique, 0x10000cb6, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3948 | `0x5497a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3949 | `0x5497a8` | **FLOAT_ADD** | `(unique, 0x10000c96, 4)` | `(unique, 0x10000cb6, 4), (unique, 0x10000c8e, 4)` | Floating-point addition |
| | | | | | |
| 3950 | `0x5497ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3951 | `0x5497ae` | **FLOAT_MULT** | `(unique, 0x10000caa, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3952 | `0x5497b0` | **FLOAT_ADD** | `(unique, 0x10000ca2, 4)` | `(unique, 0x10000caa, 4), (unique, 0x10000c96, 4)` | Floating-point addition |
| | | | | | |
| 3953 | `0x5497b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3954 | `0x5497b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3955 | `0x5497b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3956 | `0x5497b9` | **FLOAT_MULT** | `(unique, 0x10000cce, 4)` | `(unique, 0x1000220c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3957 | `0x5497b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3958 | `0x5497b9` | **CAST** | `(unique, 0x1000220c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3959 | `0x5497bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3960 | `0x5497bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3961 | `0x5497bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3962 | `0x5497bf` | **FLOAT_MULT** | `(unique, 0x10000cf6, 4)` | `(unique, 0x10002210, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3963 | `0x5497bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3964 | `0x5497bf` | **CAST** | `(unique, 0x10002210, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3965 | `0x5497c2` | **FLOAT_ADD** | `(unique, 0x10000cd6, 4)` | `(unique, 0x10000cf6, 4), (unique, 0x10000cce, 4)` | Floating-point addition |
| | | | | | |
| 3966 | `0x5497c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3967 | `0x5497c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3968 | `0x5497c6` | **FLOAT_MULT** | `(unique, 0x10000cea, 4)` | `(unique, 0xa900, 4), (unique, 0x10002214, 4)` | Floating-point multiplication |
| 3969 | `0x5497c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3970 | `0x5497c6` | **CAST** | `(unique, 0x10002214, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3971 | `0x5497c9` | **FLOAT_ADD** | `(unique, 0x10000ce2, 4)` | `(unique, 0x10000cea, 4), (unique, 0x10000cd6, 4)` | Floating-point addition |
| | | | | | |
| 3972 | `0x5497d3` | **FLOAT_SUB** | `(unique, 0x10000d0a, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 3973 | `0x5497e2` | **FLOAT_SUB** | `(unique, 0x10000d16, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 3974 | `0x5497f1` | **FLOAT_SUB** | `(unique, 0x10000d22, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 3975 | `0x5497fc` | **CBRANCH** | `` | `(ram, 0x549836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3976 | `0x5497fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3977 | `0x549803` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3978 | `0x54980b` | **CALL** | `(unique, 0x10002224, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 3979 | `0x54980b` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x54980b` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x54980b` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x54980b` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x54980b` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x54980b` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x54980b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x54980b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000d0a, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000d16, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000d22, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000ce2, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000ca2, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x54980b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x54980b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x54980b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x54980b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x54980b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x54980b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4012 | `0x549810` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4013 | `0x549810` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4014 | `0x549813` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4015 | `0x549813` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4016 | `0x549816` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4017 | `0x54981a` | **FLOAT_MULT** | `(unique, 0x10000e3e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4018 | `0x54981e` | **FLOAT_MULT** | `(unique, 0x10000e52, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4019 | `0x549820` | **FLOAT_ADD** | `(unique, 0x10000e36, 4)` | `(unique, 0x10000e52, 4), (unique, 0x10000e3e, 4)` | Floating-point addition |
| | | | | | |
| 4020 | `0x549824` | **FLOAT_MULT** | `(unique, 0x10000d56, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4021 | `0x549826` | **FLOAT_ADD** | `(unique, 0x10000d5a, 4)` | `(unique, 0x10000d56, 4), (unique, 0x10000e36, 4)` | Floating-point addition |
| | | | | | |
| 4022 | `0x54982c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4023 | `0x54982c` | **FLOAT_MULT** | `(unique, 0x10000e22, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10002228, 4)` | Floating-point multiplication |
| 4024 | `0x54982c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4025 | `0x54982c` | **CAST** | `(unique, 0x10002228, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4026 | `0x549832` | **FLOAT_DIV** | `(unique, 0x10000d66, 4)` | `(unique, 0x10000d5a, 4), (unique, 0x10000e22, 4)` | Floating-point division |
| | | | | | |
| 4027 | `0x549834` | **BRANCH** | `` | `(ram, 0x54987e, 1)` | Unconditional jump to target address |
| | | | | | |
| 4028 | `0x549836` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4029 | `0x54983b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4030 | `0x549843` | **CALL** | `(unique, 0x10002218, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4031 | `0x549843` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x549843` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x549843` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x549843` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x549843` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x549843` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x549843` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x549843` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000d0a, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000d16, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000d22, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000ce2, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000ca2, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x549843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x549843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x549843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x549843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x549843` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1928, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x549843` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4064 | `0x549848` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4065 | `0x549848` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4066 | `0x54984b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4067 | `0x54984b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4068 | `0x54984e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4069 | `0x549852` | **FLOAT_MULT** | `(unique, 0x10000db6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4070 | `0x549856` | **FLOAT_MULT** | `(unique, 0x10000dca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4071 | `0x549858` | **FLOAT_ADD** | `(unique, 0x10000dae, 4)` | `(unique, 0x10000dca, 4), (unique, 0x10000db6, 4)` | Floating-point addition |
| | | | | | |
| 4072 | `0x54985c` | **FLOAT_MULT** | `(unique, 0x10000de6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4073 | `0x54985e` | **FLOAT_ADD** | `(unique, 0x10000da2, 4)` | `(unique, 0x10000de6, 4), (unique, 0x10000dae, 4)` | Floating-point addition |
| | | | | | |
| 4074 | `0x549864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4075 | `0x549864` | **FLOAT_MULT** | `(unique, 0x10000d8e, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000221c, 4)` | Floating-point multiplication |
| 4076 | `0x549864` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4077 | `0x549864` | **CAST** | `(unique, 0x1000221c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4078 | `0x54986a` | **FLOAT_DIV** | `(unique, 0x10000d8a, 4)` | `(unique, 0x10000da2, 4), (unique, 0x10000d8e, 4)` | Floating-point division |
| | | | | | |
| 4079 | `0x549870` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4080 | `0x549870` | **FLOAT_MULT** | `(unique, 0x10000e12, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10002220, 4)` | Floating-point multiplication |
| 4081 | `0x549870` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4082 | `0x549870` | **CAST** | `(unique, 0x10002220, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4083 | `0x549876` | **FLOAT_DIV** | `(unique, 0x10000e0e, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000e12, 4)` | Floating-point division |
| | | | | | |
| 4084 | `0x54987c` | **FLOAT_ADD** | `(unique, 0x10000d7e, 4)` | `(unique, 0x10000e0e, 4), (unique, 0x10000d8a, 4)` | Floating-point addition |
| | | | | | |
| 4085 | `0x54987e` | **MULTIEQUAL** | `(unique, 0x10000d6e, 4)` | `(unique, 0x10000d66, 4), (unique, 0x10000d7e, 4)` | SSA phi-node: merge values from multiple contro... |
| 4086 | `0x54987e` | **FLOAT_DIV** | `(unique, 0x10000d72, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000d6e, 4)` | Floating-point division |
| 4087 | `0x54987e` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 4088 | `0x54987e` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 4089 | `0x54987e` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 4090 | `0x54987e` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4091 | `0x54987e` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4092 | `0x54987e` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 4093 | `0x54987e` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 4094 | `0x54987e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4095 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4096 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4097 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4098 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4099 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4100 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4101 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4102 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4103 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4104 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4105 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4106 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4107 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4108 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4109 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4110 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4111 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4112 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4113 | `0x54987e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4114 | `0x549895` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4115 | `0x549895` | **FLOAT_MULT** | `(unique, 0x10000e82, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000222c, 4)` | Floating-point multiplication |
| 4116 | `0x549895` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4117 | `0x549895` | **CAST** | `(unique, 0x1000222c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4118 | `0x54989f` | **FLOAT_MULT** | `(unique, 0x10000e86, 4)` | `(unique, 0x10000e82, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| | | | | | |
| 4119 | `0x5498a7` | **FLOAT_MULT** | `(unique, 0x10000eae, 4)` | `(unique, 0x10000d72, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 4120 | `0x5498ab` | **FLOAT_ADD** | `(unique, 0x10000e8e, 4)` | `(unique, 0x10000eae, 4), (unique, 0x10000e86, 4)` | Floating-point addition |
| | | | | | |
| 4121 | `0x5498b1` | **FLOAT_ADD** | `(unique, 0x10000ea2, 4)` | `(unique, 0x10000e82, 4), (unique, 0x10000d72, 4)` | Floating-point addition |
| | | | | | |
| 4122 | `0x5498b5` | **FLOAT_DIV** | `(unique, 0x10000e9a, 4)` | `(unique, 0x10000e8e, 4), (unique, 0x10000ea2, 4)` | Floating-point division |
| | | | | | |
| 4123 | `0x5498bf` | **FLOAT_SUB** | `(unique, 0x10000ec6, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000e9a, 4)` | Floating-point subtraction |
| | | | | | |
| 4124 | `0x5498c7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ec6, 4), (const, 0x0, 4)` | Floating-point less-than |

---

[Next part →](pcode_6.md)