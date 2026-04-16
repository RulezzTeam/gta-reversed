_Part 5 of 9_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3369 | `0x4190d7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000517, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3370 | `0x4190da` | **CBRANCH** | `` | `(ram, 0x419668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3371 | `0x4190e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff38, 4)` | Load value from memory address |
| | | | | | |
| 3372 | `0x4190e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3373 | `0x4190e6` | **FLOAT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3374 | `0x4190e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3375 | `0x4190eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3376 | `0x4190eb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000052b, 4)` | Floating-point less-than-or-equal |
| 3377 | `0x4190eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3378 | `0x4190f3` | **CBRANCH** | `` | `(ram, 0x419668, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3379 | `0x4190fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3380 | `0x4190fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3381 | `0x419100` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff38, 4)` | Load value from memory address |
| 3382 | `0x419100` | **FLOAT_SUB** | `(unique, 0x1000053b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3383 | `0x419102` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3384 | `0x419102` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3385 | `0x419107` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000053b, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3386 | `0x41910a` | **CBRANCH** | `` | `(ram, 0x419668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3387 | `0x419114` | **INT_ADD** | `(unique, 0x10001829, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10, 4)` | Integer addition |
| 3388 | `0x419114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3389 | `0x419114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3390 | `0x419123` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff34, 4)` | Integer addition |
| | | | | | |
| 3391 | `0x419127` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3392 | `0x41912c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3393 | `0x419134` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3394 | `0x41913c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3395 | `0x419144` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | Signed integer less-than (<) |
| 3396 | `0x419144` | **CBRANCH** | `` | `(ram, 0x419276, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 3397 | `0x419144` | **COPY** | `(unique, 0x10001471, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3398 | `0x419150` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x419150` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x419150` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x419150` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x419150` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001475, 4), (unique, 0x10001471, 4)` | SSA phi-node: merge values from multiple contro... |
| 3405 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 3406 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3407 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3414 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3415 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3420 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3421 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3425 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3426 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3427 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3428 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3429 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3435 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3439 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3440 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3441 | `0x419150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3442 | `0x419150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3443 | `0x419154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3444 | `0x419159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3445 | `0x419159` | **PTRSUB** | `(unique, 0x10000da8, 4)` | `(const, 0x0, 4), (const, 0x967140, 4)` | Pointer subtraction or struct field offset access |
| 3446 | `0x419159` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000da8, 4), (stack, 0xffffffffffffff10, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3447 | `0x419163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000182d, 4)` | Load value from memory address |
| 3448 | `0x419163` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 3449 | `0x419163` | **CAST** | `(unique, 0x1000182d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3450 | `0x419166` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 3451 | `0x419166` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 3452 | `0x41916f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfffffffd, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3453 | `0x419173` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x416450, 8), (register, 0x0, 4), (unique, 0x6c00, ...` | Direct function call |
| 3454 | `0x419173` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x419173` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x419173` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x419173` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x419173` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x419173` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x419173` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3498 | `0x41917b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3499 | `0x41917d` | **CBRANCH** | `` | `(ram, 0x419261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3500 | `0x419184` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3501 | `0x419191` | **CALL** | `(unique, 0x10001831, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 3502 | `0x419191` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x419191` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x419191` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x419191` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x419191` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x419191` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x419191` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x419191` | **PTRSUB** | `(unique, 0x10000e48, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| 3547 | `0x419191` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3548 | `0x419196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3549 | `0x419198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3550 | `0x419198` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3551 | `0x41919b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3552 | `0x41919b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3553 | `0x4191a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3554 | `0x4191b0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3555 | `0x4191c4` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 3556 | `0x4191c4` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x4191c4` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x4191c4` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x4191c4` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x4191c4` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x4191c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x4191c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12af, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x4191c4` | **PTRSUB** | `(unique, 0x10000e4c, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3601 | `0x4191d4` | **INT_ADD** | `(unique, 0x10001835, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10, 4)` | Integer addition |
| 3602 | `0x4191d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3603 | `0x4191d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3604 | `0x4191db` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4, 4)` | Integer addition |
| 3605 | `0x4191db` | **INT_ADD** | `(unique, 0x10001839, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 3606 | `0x4191db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3607 | `0x4191db` | **FLOAT_SUB** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3608 | `0x4191db` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3609 | `0x4191df` | **INT_ADD** | `(unique, 0x1000183d, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x17200, 4)` | Integer addition |
| 3610 | `0x4191df` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000183d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3611 | `0x4191ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3612 | `0x4191ec` | **FLOAT_SUB** | `(unique, 0x100005ff, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3613 | `0x4191ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3614 | `0x4191ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3615 | `0x4191f7` | **FLOAT_MULT** | `(unique, 0x10000613, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3616 | `0x4191fb` | **FLOAT_MULT** | `(unique, 0x1000059b, 4)` | `(unique, 0x10000583, 4), (unique, 0x10000583, 4)` | Floating-point multiplication |
| | | | | | |
| 3617 | `0x4191fd` | **FLOAT_SUB** | `(unique, 0x1000059f, 4)` | `(unique, 0x10000613, 4), (unique, 0x1000059b, 4)` | Floating-point subtraction |
| | | | | | |
| 3618 | `0x419201` | **FLOAT_MULT** | `(unique, 0x100005e3, 4)` | `(unique, 0x100005ff, 4), (unique, 0x100005ff, 4)` | Floating-point multiplication |
| | | | | | |
| 3619 | `0x419203` | **FLOAT_SUB** | `(unique, 0x100005ab, 4)` | `(unique, 0x1000059f, 4), (unique, 0x100005e3, 4)` | Floating-point subtraction |
| | | | | | |
| 3620 | `0x419205` | **FLOAT_SQRT** | `(unique, 0x100005b3, 4)` | `(unique, 0x100005ab, 4)` | Floating-point square root |
| | | | | | |
| 3621 | `0x41920d` | **FLOAT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x100005b3, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 3622 | `0x419216` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4)` | Load value from memory address |
| 3623 | `0x419216` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100005c7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3624 | `0x41921d` | **CBRANCH** | `` | `(ram, 0x419257, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3625 | `0x419227` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d54, 4), (stack, 0xffffffffffffff0c, 4), ...` | Pointer arithmetic with element-size scaling |
| 3626 | `0x419227` | **PTRSUB** | `(unique, 0x10000d54, 4)` | `(const, 0x0, 4), (const, 0x9666d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3627 | `0x41922d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 3628 | `0x41922d` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x41922d` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x41922d` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x41922d` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x41922d` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3633 | `0x419230` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4), (uniqu...` | Store value to memory address |
| 3634 | `0x419230` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x419230` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x419230` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x419230` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x419230` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x138d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3639 | `0x419236` | **CALL** | `` | `(ram, 0x40fc80, 8), (register, 0x14, 4)` | Direct function call |
| 3640 | `0x419236` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x419236` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x419236` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x419236` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x419236` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3681 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x419236` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x419236` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3684 | `0x41923f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff24, 4)` | Load value from memory address |
| | | | | | |
| 3685 | `0x419241` | **INT_ADD** | `(unique, 0x10001841, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 3686 | `0x419241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3687 | `0x419244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001845, 4), (unique, 0x17...` | Store value to memory address |
| 3688 | `0x419244` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x419244` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x419244` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x419244` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x419244` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x419244` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e5, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 3694 | `0x419244` | **CAST** | `(unique, 0x10001845, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3695 | `0x419247` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3696 | `0x41924c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100013e5, 4), (unique, 0x17...` | Store value to memory address |
| 3697 | `0x41924c` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x13ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x41924c` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x13ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x41924c` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x13ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x41924c` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x13ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x41924c` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x13ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3702 | `0x41924f` | **INT_ADD** | `(unique, 0x10001849, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer addition |
| 3703 | `0x41924f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3704 | `0x41924f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3705 | `0x419252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000184d, 4), (unique, 0x17...` | Store value to memory address |
| 3706 | `0x419252` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x419252` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x419252` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x419252` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x419252` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x419252` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e5, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 3712 | `0x419252` | **CAST** | `(unique, 0x1000184d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3713 | `0x419255` | **BRANCH** | `` | `(ram, 0x419259, 1)` | Unconditional jump to target address |
| | | | | | |
| 3714 | `0x419259` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 3715 | `0x419259` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3716 | `0x419259` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 3717 | `0x419259` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3718 | `0x419259` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3719 | `0x419259` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3720 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3721 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3722 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3723 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3724 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3725 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3726 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3727 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3728 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3729 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3730 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3731 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3732 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3733 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3734 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3735 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3736 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3737 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3738 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3739 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3740 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3741 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3742 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3743 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3744 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3745 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3746 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3747 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3748 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3749 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3750 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3751 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3752 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3753 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3754 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3755 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3756 | `0x419259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3757 | `0x419259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3758 | `0x419261` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3759 | `0x419261` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 3760 | `0x419261` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3761 | `0x419261` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3762 | `0x419261` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3763 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3764 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3765 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3766 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3767 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3768 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3769 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3770 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3771 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3772 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3773 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3774 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3775 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3776 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3777 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3778 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3779 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3780 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3781 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3782 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3783 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3784 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3785 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3786 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3787 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3788 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3789 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3790 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3791 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3792 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3793 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3794 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3795 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3796 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3797 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3798 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3799 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3800 | `0x419261` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3801 | `0x419261` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3802 | `0x419269` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3803 | `0x419270` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | Signed integer less-than (<) |
| 3804 | `0x419270` | **CBRANCH** | `` | `(ram, 0x419150, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3805 | `0x419270` | **COPY** | `(unique, 0x10001475, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3806 | `0x419276` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3807 | `0x419276` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 3808 | `0x419276` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3809 | `0x419276` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3810 | `0x419276` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3811 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3812 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001471, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3813 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3814 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3815 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3816 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3817 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3818 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3819 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3820 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3821 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3822 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3823 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3824 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3825 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3826 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3827 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3828 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3829 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3830 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3831 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3832 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3833 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3834 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3835 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3836 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3837 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3838 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3839 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3840 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3841 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3842 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3843 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3844 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3845 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3846 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3847 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3848 | `0x419276` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3849 | `0x419276` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3850 | `0x41927c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3851 | `0x419284` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff44, 4)` | Signed integer less-than (<) |
| 3852 | `0x419284` | **CBRANCH** | `` | `(ram, 0x419468, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3853 | `0x419290` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3854 | `0x419290` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 3855 | `0x419290` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3856 | `0x419290` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3857 | `0x419290` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3858 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3859 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3860 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 3861 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3862 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3863 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3864 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3865 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3866 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3867 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3868 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3869 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3870 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3871 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3872 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3873 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3874 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3875 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3876 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3882 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3883 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3884 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3885 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3886 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3887 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3888 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3889 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3890 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3891 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3892 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3893 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3894 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3895 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3896 | `0x419290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3897 | `0x419290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3898 | `0x419294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3899 | `0x419294` | **PTRSUB** | `(unique, 0x10000d98, 4)` | `(const, 0x0, 4), (const, 0x967040, 4)` | Pointer subtraction or struct field offset access |
| 3900 | `0x419294` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d98, 4), (stack, 0xffffffffffffff10, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3901 | `0x41929b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001851, 4)` | Load value from memory address |
| 3902 | `0x41929b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 3903 | `0x41929b` | **CAST** | `(unique, 0x10001851, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3904 | `0x41929e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 3905 | `0x4192a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3906 | `0x4192a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 3907 | `0x4192ae` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfffffffd, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3908 | `0x4192b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412130, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 3909 | `0x4192b2` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x4192b2` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x4192b2` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x4192b2` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x4192b2` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3948 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3950 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x4192b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x4192b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3953 | `0x4192ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3954 | `0x4192bc` | **CBRANCH** | `` | `(ram, 0x41944b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3955 | `0x4192c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3956 | `0x4192d0` | **CALL** | `(unique, 0x10001855, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 3957 | `0x4192d0` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x4192d0` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x4192d0` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x4192d0` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x4192d0` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x4192d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x4192d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x4192d0` | **PTRSUB** | `(unique, 0x10000e50, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| 4002 | `0x4192d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4003 | `0x4192d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4004 | `0x4192d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4005 | `0x4192d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4006 | `0x4192da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4007 | `0x4192da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4008 | `0x4192e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4009 | `0x4192ef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4010 | `0x419303` | **CALL** | `(unique, 0x10001859, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 4011 | `0x419303` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x419303` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x419303` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x419303` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x419303` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x419303` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x419303` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145f, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x419303` | **PTRSUB** | `(unique, 0x10000e54, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| 4056 | `0x419303` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4057 | `0x41930f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4058 | `0x419311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4059 | `0x419311` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4060 | `0x419314` | **LOAD** | `(unique, 0x1000185d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4061 | `0x419314` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4062 | `0x419314` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000185d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4063 | `0x419334` | **INT_ADD** | `(unique, 0x10001861, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10, 4)` | Integer addition |
| 4064 | `0x419334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4065 | `0x419334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4066 | `0x419337` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8, 4)` | Integer addition |
| 4067 | `0x419337` | **INT_ADD** | `(unique, 0x10001865, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 4068 | `0x419337` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4069 | `0x419337` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than-or-equal |
| 4070 | `0x419337` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4071 | `0x41933b` | **INT_ADD** | `(unique, 0x10001869, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x17200, 4)` | Integer addition |
| 4072 | `0x41933b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4073 | `0x419346` | **CBRANCH** | `` | `(ram, 0x419419, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4074 | `0x41935b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4075 | `0x41935e` | **CBRANCH** | `` | `(ram, 0x419419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4076 | `0x41936f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4077 | `0x41936f` | **FLOAT_SUB** | `(unique, 0x10000697, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4078 | `0x41936f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4079 | `0x419379` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4080 | `0x419379` | **FLOAT_SUB** | `(unique, 0x10000743, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4081 | `0x41937b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4082 | `0x41937b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4083 | `0x419380` | **FLOAT_MULT** | `(unique, 0x10000757, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4084 | `0x419384` | **FLOAT_MULT** | `(unique, 0x100006af, 4)` | `(unique, 0x10000697, 4), (unique, 0x10000697, 4)` | Floating-point multiplication |
| | | | | | |
| 4085 | `0x419386` | **FLOAT_SUB** | `(unique, 0x100006b3, 4)` | `(unique, 0x10000757, 4), (unique, 0x100006af, 4)` | Floating-point subtraction |
| | | | | | |
| 4086 | `0x41938a` | **FLOAT_MULT** | `(unique, 0x10000727, 4)` | `(unique, 0x10000743, 4), (unique, 0x10000743, 4)` | Floating-point multiplication |
| | | | | | |
| 4087 | `0x41938c` | **FLOAT_SUB** | `(unique, 0x100006bf, 4)` | `(unique, 0x100006b3, 4), (unique, 0x10000727, 4)` | Floating-point subtraction |
| | | | | | |
| 4088 | `0x41938e` | **FLOAT_SQRT** | `(unique, 0x100006c7, 4)` | `(unique, 0x100006bf, 4)` | Floating-point square root |
| | | | | | |
| 4089 | `0x419396` | **FLOAT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x100006c7, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 4090 | `0x41939f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4)` | Load value from memory address |
| 4091 | `0x41939f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100006db, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4092 | `0x4193a6` | **CBRANCH** | `` | `(ram, 0x419449, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4093 | `0x4193ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4)` | Load value from memory address |
| 4094 | `0x4193ae` | **FLOAT_SUB** | `(unique, 0x10000703, 4)` | `(unique, 0x100006db, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4095 | `0x4193b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4096 | `0x4193b6` | **FLOAT_MULT** | `(unique, 0x1000070b, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 4097 | `0x4193b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4098 | `0x4193b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000070b, 4), (unique, 0x10000703, 4)` | Floating-point less-than |
| | | | | | |
| 4099 | `0x4193c0` | **CBRANCH** | `` | `(ram, 0x4193e1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4100 | `0x4193c6` | **INT_ADD** | `(unique, 0x10001889, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 4101 | `0x4193c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4102 | `0x4193c9` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4103 | `0x4193cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4104 | `0x4193d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4105 | `0x4193d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000188d, 4), (unique, 0x17...` | Store value to memory address |
| 4106 | `0x4193d3` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x4193d3` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x4193d3` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x4193d3` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x4193d3` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1604, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x4193d3` | **CAST** | `(unique, 0x1000188d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4112 | `0x4193d6` | **INT_ADD** | `(unique, 0x10001891, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer addition |
| 4113 | `0x4193d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4114 | `0x4193d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4115 | `0x4193d9` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4116 | `0x4193de` | **INT_ADD** | `(unique, 0x10001899, 4)` | `(unique, 0x10001895, 4), (const, 0x22, 4)` | Integer addition |
| 4117 | `0x4193de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 4118 | `0x4193de` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x4193de` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x4193de` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x4193de` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x4193de` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x4193de` | **CAST** | `(unique, 0x10001895, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 4124 | `0x4193de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4125 | `0x4193e1` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4126 | `0x4193e1` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4127 | `0x4193e1` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4128 | `0x4193e1` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4129 | `0x4193e1` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4130 | `0x4193e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4131 | `0x4193e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4132 | `0x4193e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d58, 4), (stack, 0xffffffffffffff0c, 4), ...` | Pointer arithmetic with element-size scaling |
| 4133 | `0x4193e5` | **PTRSUB** | `(unique, 0x10000d58, 4)` | `(const, 0x0, 4), (const, 0x9666d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4134 | `0x4193eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 4135 | `0x4193eb` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1614, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x4193eb` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1614, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x4193eb` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1614, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x4193eb` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1614, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x4193eb` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1614, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4140 | `0x4193f3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4), (uniqu...` | Store value to memory address |
| 4141 | `0x4193f3` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x4193f3` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x4193f3` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x4193f3` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x4193f3` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4146 | `0x4193f8` | **CALL** | `` | `(ram, 0x40fc80, 8), (register, 0x14, 4)` | Direct function call |
| 4147 | `0x4193f8` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x4193f8` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x4193f8` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x4193f8` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x4193f8` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x4193f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x4193f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4191 | `0x419401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff24, 4)` | Load value from memory address |
| | | | | | |
| 4192 | `0x419403` | **INT_ADD** | `(unique, 0x1000189d, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 4193 | `0x419403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000189d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4194 | `0x419406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018a1, 4), (unique, 0x17...` | Store value to memory address |
| 4195 | `0x419406` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x419406` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x419406` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x419406` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x419406` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x419406` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e5, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4201 | `0x419406` | **CAST** | `(unique, 0x100018a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4202 | `0x419409` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4203 | `0x41940e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100013e5, 4), (unique, 0x17...` | Store value to memory address |
| 4204 | `0x41940e` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1638, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x41940e` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1638, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x41940e` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1638, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x41940e` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1638, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x41940e` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1638, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4209 | `0x419411` | **INT_ADD** | `(unique, 0x100018a5, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer addition |
| 4210 | `0x419411` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4211 | `0x419411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4212 | `0x419414` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018a9, 4), (unique, 0x17...` | Store value to memory address |
| 4213 | `0x419414` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x419414` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x419414` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x419414` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x419414` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x163e, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x419414` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e5, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4219 | `0x419414` | **CAST** | `(unique, 0x100018a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4220 | `0x419417` | **BRANCH** | `` | `(ram, 0x41944b, 1)` | Unconditional jump to target address |
| | | | | | |
| 4221 | `0x41941d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000186d, 4), (unique, 0x10001871, 4)` | Floating-point less-than |
| 4222 | `0x41941d` | **CAST** | `(unique, 0x1000186d, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 4223 | `0x41941d` | **CAST** | `(unique, 0x10001871, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4224 | `0x419426` | **CBRANCH** | `` | `(ram, 0x41944b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4225 | `0x41942c` | **INT_ADD** | `(unique, 0x10001875, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 4226 | `0x41942c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4227 | `0x41942f` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4228 | `0x419433` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4229 | `0x419436` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4230 | `0x419439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001879, 4), (unique, 0x17...` | Store value to memory address |

---

[Next part →](pcode_6.md)