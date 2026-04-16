_Part 5 of 6_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3435 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x5f0e0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3439 | `0x5f0e13` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3440 | `0x5f0e1e` | **CBRANCH** | `` | `(ram, 0x5f0e34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3441 | `0x5f0e2f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3442 | `0x5f0e32` | **CBRANCH** | `` | `(ram, 0x5f0e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3443 | `0x5f0e43` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3444 | `0x5f0e46` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3445 | `0x5f0e4e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 3446 | `0x5f0e4e` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x5f0e4e` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x5f0e4e` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x5f0e4e` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x5f0e4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x5f0e4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x5f0e4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3476 | `0x5f0e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3477 | `0x5f0e55` | **CBRANCH** | `` | `(ram, 0x5f0e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3478 | `0x5f0e66` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3479 | `0x5f0e69` | **CBRANCH** | `` | `(ram, 0x5f12ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3480 | `0x5f0e6f` | **INT_ADD** | `(unique, 0x10000c8a, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 3481 | `0x5f0e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3482 | `0x5f0e6f` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3483 | `0x5f0e6f` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3484 | `0x5f0e6f` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3485 | `0x5f0e6f` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3486 | `0x5f0e6f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3487 | `0x5f0e6f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3488 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3489 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3490 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3491 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3492 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3493 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3494 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3495 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3496 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3497 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3498 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3499 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3500 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3501 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3502 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3503 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3504 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3505 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3506 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3507 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3508 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3509 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3510 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3511 | `0x5f0e6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3512 | `0x5f0e6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3513 | `0x5f0e75` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 3514 | `0x5f0e78` | **INT_ADD** | `(unique, 0x10000c8e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 3515 | `0x5f0e78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3516 | `0x5f0e78` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1190, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x5f0e78` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1190, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x5f0e78` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1190, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x5f0e78` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1190, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x5f0e78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1190, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x5f0e78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1190, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x5f0e78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3523 | `0x5f0e7e` | **INT_ADD** | `(unique, 0x10000c92, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 3524 | `0x5f0e7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3525 | `0x5f0e7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3526 | `0x5f0e81` | **FLOAT_NEG** | `(unique, 0x10000782, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 3527 | `0x5f0e83` | **INT_ADD** | `(unique, 0x10000c96, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 3528 | `0x5f0e83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3529 | `0x5f0e86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3530 | `0x5f0e88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3531 | `0x5f0e8c` | **FLOAT_NEG** | `(unique, 0x10000792, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 3532 | `0x5f0e99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 3533 | `0x5f0e99` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x5f0e99` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x5f0e99` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x5f0e99` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x5f0e99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x5f0e99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000792, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000782, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x5f0e99` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x5f0e99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x5f0e99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x5f0e99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3565 | `0x5f0ea2` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3566 | `0x5f0eaa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 3567 | `0x5f0eaa` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x5f0eaa` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x5f0eaa` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x5f0eaa` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x5f0eaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x5f0eaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x5f0eaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3599 | `0x5f0eaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3600 | `0x5f0eb1` | **CBRANCH** | `` | `(ram, 0x5f0ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3601 | `0x5f0eb3` | **INT_ADD** | `(unique, 0x10000c9a, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 3602 | `0x5f0eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3603 | `0x5f0eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3604 | `0x5f0eb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3605 | `0x5f0eba` | **CBRANCH** | `` | `(ram, 0x5f0ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3606 | `0x5f0ebc` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3607 | `0x5f0ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3608 | `0x5f0ed7` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 3609 | `0x5f0ed7` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x5f0ed7` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x5f0ed7` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x5f0ed7` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x5f0ed7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x5f0ed7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x5f0ed7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3641 | `0x5f0edc` | **INT_ADD** | `(unique, 0x10000c9e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 3642 | `0x5f0edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3643 | `0x5f0edc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3644 | `0x5f0ee8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3645 | `0x5f0eeb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 3646 | `0x5f0f02` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3647 | `0x5f0f0d` | **CALL** | `` | `(ram, 0x4ad830, 8), (stack, 0x4, 4), (ram, 0xb7cb84, 4), ...` | Direct function call |
| 3648 | `0x5f0f0d` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x5f0f0d` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x5f0f0d` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x5f0f0d` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x5f0f0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x5f0f0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x5f0f0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3680 | `0x5f0f1a` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3681 | `0x5f0f1a` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 3682 | `0x5f0f22` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 3683 | `0x5f0f25` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (register, 0x4, 4)` | Direct function call |
| 3684 | `0x5f0f25` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x5f0f25` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x5f0f25` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x5f0f25` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x5f0f25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x5f0f25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3702 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3703 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3704 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3705 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3706 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x5f0f25` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x5f0f25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x5f0f25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x5f0f25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3716 | `0x5f0f2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3717 | `0x5f0f2c` | **CBRANCH** | `` | `(ram, 0x5f1001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3718 | `0x5f0f34` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3719 | `0x5f0f44` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (register, 0x4, 4), (unique, 0x7f00, ...` | Direct function call |
| 3720 | `0x5f0f44` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x5f0f44` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x5f0f44` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x5f0f44` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x5f0f44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x5f0f44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x5f0f44` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x5f0f44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x5f0f44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x5f0f44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3748 | `0x5f0f50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3749 | `0x5f0f52` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3750 | `0x5f0f64` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3751 | `0x5f0f6f` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3752 | `0x5f0f7a` | **CBRANCH** | `` | `(ram, 0x5f0fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3753 | `0x5f0f7a` | **COPY** | `(unique, 0x10000c1c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3754 | `0x5f0f7c` | **INT_ADD** | `(unique, 0x10000ca2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3755 | `0x5f0f7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3756 | `0x5f0f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3757 | `0x5f0f88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 3758 | `0x5f0f88` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x5f0f88` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x5f0f88` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x5f0f88` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x5f0f88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x5f0f88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3774 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3775 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3776 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000c1c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x5f0f88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x5f0f88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x5f0f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x5f0f88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3790 | `0x5f0f8d` | **INT_ADD** | `(unique, 0x10000ca6, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 3791 | `0x5f0f8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 3792 | `0x5f0f8d` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x5f0f8d` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x5f0f8d` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x5f0f8d` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x5f0f8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x5f0f8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x5f0f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3799 | `0x5f0f9e` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 3800 | `0x5f0fa7` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3801 | `0x5f0fa7` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3802 | `0x5f0fa7` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3803 | `0x5f0fa7` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3804 | `0x5f0fa7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3805 | `0x5f0fa7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3806 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3807 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3808 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3809 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3810 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3811 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3812 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3813 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3814 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3815 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3816 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3817 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3818 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3819 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3820 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3821 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3822 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3823 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3824 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 3825 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3826 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000c1c, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3827 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3828 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3829 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3830 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3831 | `0x5f0fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3832 | `0x5f0faf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3833 | `0x5f0fba` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 3834 | `0x5f0fba` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x5f0fba` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x5f0fba` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x5f0fba` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x5f0fba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x5f0fba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x5f0fba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x5f0fba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x5f0fba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x5f0fba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3866 | `0x5f0fc1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 3867 | `0x5f0fc1` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x5f0fc1` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x5f0fc1` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x5f0fc1` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x5f0fc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x5f0fc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3876 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3877 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x5f0fc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3899 | `0x5f0fc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3900 | `0x5f0fc8` | **CBRANCH** | `` | `(ram, 0x5f0fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3901 | `0x5f0fca` | **INT_ADD** | `(unique, 0x10000caa, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3902 | `0x5f0fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3903 | `0x5f0fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000caa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3904 | `0x5f0fcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000081a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3905 | `0x5f0fcd` | **INT_AND** | `(unique, 0x1000081a, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 3906 | `0x5f0fd0` | **CBRANCH** | `` | `(ram, 0x5f0fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3907 | `0x5f0fd2` | **INT_ADD** | `(unique, 0x10000cae, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 3908 | `0x5f0fd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3909 | `0x5f0fd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3910 | `0x5f0fd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3911 | `0x5f0fd9` | **CBRANCH** | `` | `(ram, 0x5f0fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3912 | `0x5f0fdb` | **INT_ADD** | `(unique, 0x10000cb2, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 3913 | `0x5f0fdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3914 | `0x5f0fdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3915 | `0x5f0fe1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 3916 | `0x5f0fec` | **CBRANCH** | `` | `(ram, 0x5f0ff4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3917 | `0x5f0fee` | **INT_ADD** | `(unique, 0x10000cb6, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 3918 | `0x5f0fee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3919 | `0x5f0fee` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x5f0fee` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x5f0fee` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x5f0fee` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x5f0fee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x5f0fee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x5f0fee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3926 | `0x5f0ff4` | **INT_ADD** | `(unique, 0x10000cba, 4)` | `(register, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 3927 | `0x5f0ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3928 | `0x5f0ff4` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3929 | `0x5f0ff4` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3930 | `0x5f0ff4` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3931 | `0x5f0ff4` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3932 | `0x5f0ff4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3933 | `0x5f0ff4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3934 | `0x5f0ff4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3935 | `0x5f0ffa` | **INT_ADD** | `(unique, 0x10000cbe, 4)` | `(unique, 0x17200, 4), (const, 0x260, 4)` | Integer addition |
| 3936 | `0x5f0ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 3937 | `0x5f0ffa` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x5f0ffa` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x5f0ffa` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x5f0ffa` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x5f0ffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x5f0ffa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x5f0ffa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3944 | `0x5f1001` | **INT_ADD** | `(unique, 0x10000cc2, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3945 | `0x5f1001` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3946 | `0x5f1001` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 3947 | `0x5f1001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 3948 | `0x5f1001` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x5f1001` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3950 | `0x5f1001` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x5f1001` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3952 | `0x5f1001` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x5f1001` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3954 | `0x5f1001` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x5f1001` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3956 | `0x5f1001` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x5f1001` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3958 | `0x5f1001` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x5f1001` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3960 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3961 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3962 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3963 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3964 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3965 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3966 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3967 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3968 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3969 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3970 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3971 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3972 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3973 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3974 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3975 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3976 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3977 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3978 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3979 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3980 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3981 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3982 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3983 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3984 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3985 | `0x5f1001` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3986 | `0x5f1001` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3987 | `0x5f1008` | **INT_ADD** | `(unique, 0x10000cc6, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 3988 | `0x5f1008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3989 | `0x5f1008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3990 | `0x5f1008` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3991 | `0x5f100f` | **INT_ADD** | `(unique, 0x10000cca, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3992 | `0x5f100f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3993 | `0x5f100f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3994 | `0x5f1012` | **CBRANCH** | `` | `(ram, 0x5f10c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3995 | `0x5f1018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000082e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3996 | `0x5f1018` | **INT_AND** | `(unique, 0x1000082e, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 3997 | `0x5f101b` | **CBRANCH** | `` | `(ram, 0x5f1051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3998 | `0x5f101d` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3999 | `0x5f1029` | **INT_ADD** | `(unique, 0x10000cf2, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 4000 | `0x5f1029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4001 | `0x5f102c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4002 | `0x5f102c` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x5f102c` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x5f102c` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x5f102c` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x5f102c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x5f102c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4008 | `0x5f102e` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4009 | `0x5f103a` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4010 | `0x5f1046` | **INT_ADD** | `(unique, 0x10000cf6, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4011 | `0x5f1046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4012 | `0x5f1046` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x5f1046` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x5f1046` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x5f1046` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x5f1046` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x5f1046` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x5f1046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4019 | `0x5f1049` | **INT_ADD** | `(unique, 0x10000cfa, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4020 | `0x5f1049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4021 | `0x5f1049` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1387, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x5f1049` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1387, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x5f1049` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1387, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x5f1049` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1387, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x5f1049` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1387, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x5f1049` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1387, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x5f1049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4028 | `0x5f104c` | **BRANCH** | `` | `(ram, 0x5f10f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 4029 | `0x5f1053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 4030 | `0x5f1055` | **INT_ADD** | `(unique, 0x10000cde, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4031 | `0x5f1055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4032 | `0x5f1055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4033 | `0x5f1058` | **INT_ADD** | `(unique, 0x10000ce2, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4034 | `0x5f1058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4035 | `0x5f1058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4036 | `0x5f106b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4037 | `0x5f106b` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x5f106b` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x5f106b` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x5f106b` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x5f106b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x5f106b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x5f106b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x5f106b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x5f106b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x5f106b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4069 | `0x5f1074` | **INT_ADD** | `(unique, 0x10000ce6, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4070 | `0x5f1074` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4071 | `0x5f1074` | **FLOAT_MULT** | `(unique, 0x1000083a, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4072 | `0x5f1074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4073 | `0x5f1077` | **INT_ADD** | `(unique, 0x10000cea, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 4074 | `0x5f1077` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4075 | `0x5f107f` | **INT_ADD** | `(unique, 0x10000cee, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4076 | `0x5f107f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4077 | `0x5f107f` | **FLOAT_MULT** | `(unique, 0x10000862, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4078 | `0x5f107f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4079 | `0x5f1082` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4080 | `0x5f1086` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4081 | `0x5f108a` | **FLOAT_ADD** | `(unique, 0x10000842, 4)` | `(unique, 0x10000862, 4), (unique, 0x1000083a, 4)` | Floating-point addition |
| | | | | | |
| 4082 | `0x5f1090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4083 | `0x5f1090` | **FLOAT_MULT** | `(unique, 0x10000856, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4084 | `0x5f1093` | **FLOAT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x10000856, 4), (unique, 0x10000842, 4)` | Floating-point addition |
| | | | | | |
| 4085 | `0x5f109a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 4086 | `0x5f109a` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x5f109a` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x5f109a` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x5f109a` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x5f109a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x5f109a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x5f109a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x5f109a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x5f109a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x5f109a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4118 | `0x5f10a5` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 4119 | `0x5f10a5` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x5f10a5` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x5f10a5` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x5f10a5` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x5f10a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x5f10a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4140 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4141 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x5f10a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x5f10a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x5f10a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x5f10a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4151 | `0x5f10af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4152 | `0x5f10b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 4153 | `0x5f10b5` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x5f10b5` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x5f10b5` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x5f10b5` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x5f10b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x5f10b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x5f10b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x5f10b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x5f10b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x5f10b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4185 | `0x5f10c0` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 4186 | `0x5f10c0` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x5f10c0` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x5f10c0` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x5f10c0` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x5f10c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x5f10c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x5f10c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x5f10c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x5f10c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x5f10c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1464, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4218 | `0x5f10c5` | **BRANCH** | `` | `(ram, 0x5f10f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 4219 | `0x5f10c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008a2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4220 | `0x5f10c7` | **INT_AND** | `(unique, 0x100008a2, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 4221 | `0x5f10ca` | **CBRANCH** | `` | `(ram, 0x5f10f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4222 | `0x5f10d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4223 | `0x5f10d7` | **CALL** | `(unique, 0x10000cce, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 4224 | `0x5f10d7` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x5f10d7` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x5f10d7` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x5f10d7` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x5f10d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x5f10d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x5f10d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x5f10d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x5f10d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x5f10d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147e, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x5f10d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4257 | `0x5f10dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4258 | `0x5f10de` | **INT_ADD** | `(unique, 0x10000cd2, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 4259 | `0x5f10de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4260 | `0x5f10e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4261 | `0x5f10e1` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x5f10e1` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x5f10e1` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x5f10e1` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x5f10e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x5f10e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4267 | `0x5f10e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4268 | `0x5f10e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4269 | `0x5f10e6` | **INT_ADD** | `(unique, 0x10000cd6, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4270 | `0x5f10e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4271 | `0x5f10e6` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x5f10e6` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x5f10e6` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x5f10e6` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x5f10e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x5f10e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148a, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x5f10e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4278 | `0x5f10e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4279 | `0x5f10e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4280 | `0x5f10ef` | **INT_ADD** | `(unique, 0x10000cda, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4281 | `0x5f10ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4282 | `0x5f10ef` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x5f10ef` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x5f10ef` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x5f10ef` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x5f10ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x5f10ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x5f10ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4289 | `0x5f10f2` | **INT_ADD** | `(unique, 0x10000cfe, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4290 | `0x5f10f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4291 | `0x5f10f2` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x5f10f2` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4293 | `0x5f10f2` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x5f10f2` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 4295 | `0x5f10f2` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x5f10f2` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4297 | `0x5f10f2` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x5f10f2` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 4299 | `0x5f10f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x5f10f2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4301 | `0x5f10f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x5f10f2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 4303 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4304 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4305 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4306 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4307 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4308 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4309 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4310 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4311 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4312 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4313 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4314 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4315 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4316 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4317 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4318 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4319 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4320 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4321 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4322 | `0x5f10f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_6.md)