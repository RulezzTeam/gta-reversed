_Part 5 of 6_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3478 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x7a79e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x7a79e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x7a79e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x7a79e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3490 | `0x7a79ec` | **BRANCH** | `` | `(ram, 0x7a7a2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 3491 | `0x7a79f1` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x1000099f, 4), (const, 0x1, 4)` | Integer addition |
| 3492 | `0x7a79f1` | **CAST** | `(unique, 0x1000099f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 3493 | `0x7a79f1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3494 | `0x7a79f4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3495 | `0x7a79f8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100009a7, 4), (const, 0x4, 4)` | Integer multiplication |
| 3496 | `0x7a79f8` | **CAST** | `(unique, 0x100009a7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3497 | `0x7a79fb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 3498 | `0x7a7a01` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3499 | `0x7a7a04` | **CBRANCH** | `` | `(ram, 0x7a7942, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3500 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3501 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3502 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3503 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3504 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3505 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3506 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3507 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3508 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3509 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3510 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3511 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3512 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3513 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3514 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3515 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3516 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3517 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3518 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3519 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3520 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3521 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3522 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3523 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3524 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3525 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100008c7, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3526 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3527 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3528 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3529 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3530 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3531 | `0x7a7a0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3532 | `0x7a7a0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78506d, 8), (unique, 0x17200, 4)` | Direct function call |
| 3533 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x7a7a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3565 | `0x7a7a14` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3566 | `0x7a7a16` | **CBRANCH** | `` | `(ram, 0x7a7be7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3567 | `0x7a7a1c` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3568 | `0x7a7a1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3569 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3570 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3571 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3572 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3573 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3574 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3575 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3576 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3577 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3578 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3579 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3580 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3581 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3582 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3583 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3584 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3585 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3586 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3587 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3588 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3589 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3590 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3591 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3592 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3593 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3594 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3595 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3596 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3597 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3598 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3599 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3600 | `0x7a7a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3601 | `0x7a7a1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3602 | `0x7a7a22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3603 | `0x7a7a25` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3604 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3605 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3606 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3607 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3608 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3609 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3610 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3611 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3612 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3613 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3614 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3615 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3616 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3617 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3618 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3619 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3620 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3621 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3622 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3623 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3624 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3625 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3626 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3627 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3628 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3629 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3630 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3631 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3632 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3633 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3634 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3635 | `0x7a7a25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3636 | `0x7a7a27` | **BRANCH** | `` | `(ram, 0x7a7bc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3637 | `0x7a7a2c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3638 | `0x7a7a2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3639 | `0x7a7a2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3640 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3641 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3642 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3643 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3644 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3645 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3646 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3647 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3648 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3649 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3650 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3651 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3652 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3653 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3654 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3655 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3656 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3657 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3658 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3659 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3660 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3661 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3662 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3663 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3664 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3665 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3666 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3667 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3668 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3669 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3670 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3671 | `0x7a7a2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3672 | `0x7a7a30` | **CBRANCH** | `` | `(ram, 0x7a7b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3673 | `0x7a7a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0x25000001, 4), (const, 0x2, ...` | Direct function call |
| 3674 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3681 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3702 | `0x7a7a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3703 | `0x7a7a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3704 | `0x7a7a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3705 | `0x7a7a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3706 | `0x7a7a4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3707 | `0x7a7a4c` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3708 | `0x7a7a52` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3709 | `0x7a7a52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3710 | `0x7a7a52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3711 | `0x7a7a5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 3712 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x7a7a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3744 | `0x7a7a61` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3745 | `0x7a7a63` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3746 | `0x7a7a69` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3747 | `0x7a7a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3748 | `0x7a7a69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3749 | `0x7a7a6f` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3750 | `0x7a7a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3751 | `0x7a7a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3752 | `0x7a7a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3753 | `0x7a7a74` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 3754 | `0x7a7a74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3755 | `0x7a7a74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3756 | `0x7a7a77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 3757 | `0x7a7a79` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3758 | `0x7a7a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3759 | `0x7a7a79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3760 | `0x7a7a7f` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 3761 | `0x7a7a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3762 | `0x7a7a7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3763 | `0x7a7a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3764 | `0x7a7a84` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 3765 | `0x7a7a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3766 | `0x7a7a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3767 | `0x7a7a87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 3768 | `0x7a7a89` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3769 | `0x7a7a89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3770 | `0x7a7a89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3771 | `0x7a7a8f` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 3772 | `0x7a7a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3773 | `0x7a7a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3774 | `0x7a7a95` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 3775 | `0x7a7a95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3776 | `0x7a7a95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3777 | `0x7a7a98` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000093b, 4), (const, 0x4, 4)` | Integer multiplication |
| 3778 | `0x7a7a98` | **CAST** | `(unique, 0x1000093b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3779 | `0x7a7a9e` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 3780 | `0x7a7a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3781 | `0x7a7a9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3782 | `0x7a7aa4` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3783 | `0x7a7aa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3784 | `0x7a7aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3785 | `0x7a7aa7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784e17, 8), (register, 0x1c, 4)` | Direct function call |
| 3786 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3799 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3803 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x7a7aa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3818 | `0x7a7aae` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3819 | `0x7a7ab0` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3820 | `0x7a7abc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3821 | `0x7a7abf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3822 | `0x7a7abf` | **CBRANCH** | `` | `(ram, 0x7a7a1c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3823 | `0x7a7ac8` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)` | Integer addition |
| 3824 | `0x7a7ac8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3825 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3826 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3827 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3828 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3829 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3830 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3831 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3832 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3833 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3834 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3835 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3836 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3837 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3838 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3839 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3840 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3841 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3842 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3843 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3844 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3845 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3846 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3847 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3848 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3849 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3850 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3851 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3852 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3853 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3854 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3855 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3856 | `0x7a7ace` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3857 | `0x7a7ad0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 3858 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3876 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3877 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x7a7ad0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3890 | `0x7a7ad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3891 | `0x7a7ad8` | **CBRANCH** | `` | `(ram, 0x7a7ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3892 | `0x7a7adc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 3893 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x7a7adc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x7a7adc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x7a7adc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x7a7adc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3925 | `0x7a7ae3` | **BRANCH** | `` | `(ram, 0x7a7ae7, 1)` | Unconditional jump to target address |
| | | | | | |
| 3926 | `0x7a7ae5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3927 | `0x7a7ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3928 | `0x7a7ae7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3929 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3930 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3931 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3932 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3933 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3934 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3935 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3936 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3937 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3938 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3939 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3940 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3941 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3942 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3943 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3944 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3945 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3946 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3947 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3948 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3949 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3950 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3951 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3952 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3953 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3954 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3955 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3956 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3957 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3958 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3959 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3960 | `0x7a7ae7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3961 | `0x7a7ae9` | **CBRANCH** | `` | `(ram, 0x7a7b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3962 | `0x7a7afc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0xf5000001, 4), (const, 0x3, ...` | Direct function call |
| 3963 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x7a7afc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x7a7afc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x7a7afc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x7a7afc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3995 | `0x7a7b03` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3996 | `0x7a7b05` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3997 | `0x7a7b0b` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3998 | `0x7a7b0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3999 | `0x7a7b0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4000 | `0x7a7b13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 4001 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x7a7b13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x7a7b13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x7a7b13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x7a7b13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4033 | `0x7a7b1a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4034 | `0x7a7b1c` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4035 | `0x7a7b22` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4036 | `0x7a7b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4037 | `0x7a7b22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4038 | `0x7a7b28` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 4039 | `0x7a7b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4040 | `0x7a7b28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4041 | `0x7a7b2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4042 | `0x7a7b2d` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 4043 | `0x7a7b2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4044 | `0x7a7b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4045 | `0x7a7b33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 4046 | `0x7a7b35` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4047 | `0x7a7b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4048 | `0x7a7b35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4049 | `0x7a7b3b` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4050 | `0x7a7b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4051 | `0x7a7b3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4052 | `0x7a7b3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000963, 4), (const, 0x4, 4)` | Integer multiplication |
| 4053 | `0x7a7b3e` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4054 | `0x7a7b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4055 | `0x7a7b3e` | **CAST** | `(unique, 0x10000963, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 4056 | `0x7a7b3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4057 | `0x7a7b41` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 4058 | `0x7a7b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4059 | `0x7a7b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4060 | `0x7a7b47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 4061 | `0x7a7b49` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4062 | `0x7a7b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4063 | `0x7a7b49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4064 | `0x7a7b4f` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4065 | `0x7a7b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4066 | `0x7a7b4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4067 | `0x7a7b52` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x10000977, 4), (unique, 0x17200, 4)` | Integer addition |
| 4068 | `0x7a7b52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4069 | `0x7a7b52` | **CAST** | `(unique, 0x10000977, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 4070 | `0x7a7b52` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4071 | `0x7a7b55` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 4072 | `0x7a7b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4073 | `0x7a7b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4074 | `0x7a7b58` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4075 | `0x7a7b58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4076 | `0x7a7b58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4077 | `0x7a7b5b` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4078 | `0x7a7b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4079 | `0x7a7b5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4080 | `0x7a7b61` | **INT_ADD** | `(unique, 0x1000098b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 4081 | `0x7a7b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4082 | `0x7a7b61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4083 | `0x7a7b64` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 4084 | `0x7a7b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4085 | `0x7a7b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4086 | `0x7a7b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4087 | `0x7a7b69` | **INT_ADD** | `(unique, 0x10000993, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4088 | `0x7a7b69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4089 | `0x7a7b69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4090 | `0x7a7b6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784e17, 8), (register, 0x1c, 4)` | Direct function call |
| 4091 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4118 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x7a7b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4123 | `0x7a7b76` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4124 | `0x7a7b78` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4125 | `0x7a7b7a` | **INT_ADD** | `(unique, 0x1000099b, 4)` | `(unique, 0x10000997, 4), (const, 0x1, 4)` | Integer addition |
| 4126 | `0x7a7b7a` | **CAST** | `(unique, 0x10000997, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 4127 | `0x7a7b7a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000099b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4128 | `0x7a7b80` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4129 | `0x7a7b84` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 4130 | `0x7a7b87` | **CBRANCH** | `` | `(ram, 0x7a7ace, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4131 | `0x7a7b92` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 4132 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4133 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4134 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4135 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4136 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4137 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4138 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4139 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4140 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4141 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4142 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4143 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4144 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4145 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4146 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4147 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4148 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4149 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4150 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4151 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4152 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4153 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4154 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4155 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4156 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4157 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4158 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4159 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4160 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4161 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4162 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4163 | `0x7a7b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4164 | `0x7a7b97` | **BRANCH** | `` | `(ram, 0x7a7bd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 4165 | `0x7a7b9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78506d, 8), (unique, 0x17200, 4)` | Direct function call |
| 4166 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x8, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100008c7, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x7a7b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4173 | `0x7a7ba3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4174 | `0x7a7ba5` | **CBRANCH** | `` | `(ram, 0x7a7be7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4175 | `0x7a7ba7` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4176 | `0x7a7ba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4177 | `0x7a7ba7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4178 | `0x7a7bad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 4179 | `0x7a7bb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78506d, 8), (unique, 0x17200, 4)` | Direct function call |
| 4180 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100008c7, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x7a7bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4212 | `0x7a7bbc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4213 | `0x7a7bbe` | **CBRANCH** | `` | `(ram, 0x7a7be7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4214 | `0x7a7bc0` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4215 | `0x7a7bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4216 | `0x7a7bc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4217 | `0x7a7bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 4218 | `0x7a7bc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4219 | `0x7a7bc9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4220 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4221 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4222 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4223 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4224 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4225 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4226 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4227 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4228 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4229 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4230 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4231 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4232 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4233 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4234 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4235 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4236 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4237 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4238 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4239 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4240 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4241 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4242 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4243 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4244 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4245 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4246 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4247 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4248 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4249 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4250 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4251 | `0x7a7bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4252 | `0x7a7bcd` | **CBRANCH** | `` | `(ram, 0x7a7bd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4253 | `0x7a7bd4` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 4254 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4280 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4281 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x7a7bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4286 | `0x7a7bd9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 4287 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4288 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4289 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4290 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4291 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4292 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4293 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4294 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4295 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4296 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4297 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4298 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4299 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4300 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4301 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4302 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4303 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4304 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4305 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4306 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4307 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4308 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4309 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4310 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4311 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4312 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4313 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4314 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4315 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4316 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4317 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4318 | `0x7a7bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4319 | `0x7a7bdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4320 | `0x7a7bde` | **CBRANCH** | `` | `(ram, 0x7a7be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4321 | `0x7a7be2` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 4322 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4323 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4331 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4332 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4333 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4334 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4338 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4339 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4345 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4346 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4347 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4348 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4349 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4350 | `0x7a7be2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4351 | `0x7a7be2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4352 | `0x7a7be2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 4353 | `0x7a7be2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4354 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4355 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4356 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4357 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4358 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4359 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4360 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 4361 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 4362 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4363 | `0x7a7bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4364 | `0x7a7bf0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x18, 4)` | Return from current function |
| 4365 | `0x7a7bf0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4366 | `0x7a7bf0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

---

[Next part →](pcode_6.md)