_Part 5 of 13_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| | | | | | |
| 3529 | `0x44b2ee` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x859a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3530 | `0x44b2f3` | **BRANCH** | `` | `(ram, 0x44b385, 1)` | Unconditional jump to target address |
| | | | | | |
| 3531 | `0x44b2fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3532 | `0x44b2fe` | **CBRANCH** | `` | `(ram, 0x44b363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3533 | `0x44b305` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c009, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3534 | `0x44b307` | **CBRANCH** | `` | `(ram, 0x44b363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3535 | `0x44b309` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3536 | `0x44b316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3537 | `0x44b316` | **PTRSUB** | `(unique, 0x1000182e, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 3538 | `0x44b316` | **INT_MULT** | `(unique, 0x1000187a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 3539 | `0x44b316` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000182e, 4), (unique, 0x1000187a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3540 | `0x44b31e` | **PTRSUB** | `(unique, 0x10001832, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 3541 | `0x44b31e` | **INT_MULT** | `(unique, 0x10001882, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 3542 | `0x44b31e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001832, 4), (unique, 0x10001882, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3543 | `0x44b324` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001ea4, 4)` | Signed integer less-than (<) |
| 3544 | `0x44b324` | **CBRANCH** | `` | `(ram, 0x44b335, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 3545 | `0x44b324` | **CAST** | `(unique, 0x10001ea4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3546 | `0x44b326` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer subtraction |
| | | | | | |
| 3547 | `0x44b32b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001ea8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3548 | `0x44b32b` | **CAST** | `(unique, 0x10001ea8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3549 | `0x44b32d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3550 | `0x44b330` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 3551 | `0x44b331` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 3552 | `0x44b333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3553 | `0x44b333` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x44b333` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x44b333` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x44b333` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x44b333` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x44b333` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x44b333` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x44b333` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x44b333` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x44b333` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x44b333` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x44b333` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x44b333` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3566 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3567 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 3568 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3569 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3570 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3571 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 3572 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 3573 | `0x44b335` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 3574 | `0x44b335` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 3575 | `0x44b335` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 3576 | `0x44b335` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3577 | `0x44b335` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3578 | `0x44b335` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3579 | `0x44b33c` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x10, 4), (const, 0x42c80000, 4)` | Direct function call |
| 3580 | `0x44b33c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x44b33c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x44b33c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x44b33c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x44b33c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x44b33c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x44b33c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x44b33c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x44b33c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x44b33c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x44b33c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x44b33c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x44b33c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x44b33c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3606 | `0x44b348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3607 | `0x44b353` | **CBRANCH** | `` | `(ram, 0x44b35c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3608 | `0x44b355` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x859a2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3609 | `0x44b35a` | **BRANCH** | `` | `(ram, 0x44b385, 1)` | Unconditional jump to target address |
| | | | | | |
| 3610 | `0x44b35c` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x859a24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3611 | `0x44b361` | **BRANCH** | `` | `(ram, 0x44b385, 1)` | Unconditional jump to target address |
| | | | | | |
| 3612 | `0x44b363` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3613 | `0x44b365` | **CBRANCH** | `` | `(ram, 0x44b38d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3614 | `0x44b367` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 3615 | `0x44b367` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x44b367` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x44b367` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x44b367` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x44b367` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x44b367` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x44b367` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x44b367` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x44b367` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x44b367` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x44b367` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x44b367` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x44b367` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x44b367` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3641 | `0x44b36c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100009ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3642 | `0x44b36c` | **INT_AND** | `(unique, 0x100009ac, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3643 | `0x44b377` | **CBRANCH** | `` | `(ram, 0x44b380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3644 | `0x44b379` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x859a1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3645 | `0x44b37e` | **BRANCH** | `` | `(ram, 0x44b385, 1)` | Unconditional jump to target address |
| | | | | | |
| 3646 | `0x44b380` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x859a14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3647 | `0x44b385` | **CALL** | `` | `(ram, 0x447b80, 8), (stack, 0xfffffffffffffdf8, 4), (cons...` | Direct function call |
| 3648 | `0x44b385` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3650 | `0x44b385` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 3652 | `0x44b385` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3654 | `0x44b385` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3656 | `0x44b385` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 3658 | `0x44b385` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 3660 | `0x44b385` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 3662 | `0x44b385` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x44b385` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 3664 | `0x44b385` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x44b385` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 3666 | `0x44b385` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x44b385` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 3668 | `0x44b385` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x44b385` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3670 | `0x44b385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x44b385` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3672 | `0x44b385` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x44b385` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3674 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3675 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3677 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3679 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3681 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3683 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3685 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3687 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3689 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3691 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3693 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3695 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3697 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3699 | `0x44b385` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x238b, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x44b385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3701 | `0x44b38d` | **INT_ADD** | `(unique, 0x10001eac, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 3702 | `0x44b38d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3703 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3704 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 3705 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3706 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3707 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3708 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 3709 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 3710 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 3711 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 3712 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 3713 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3714 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3715 | `0x44b38d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3716 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3717 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3718 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3719 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3720 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3721 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3722 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3723 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3724 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3725 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3726 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3727 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3728 | `0x44b38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3729 | `0x44b38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001eac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3730 | `0x44b390` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 3731 | `0x44b396` | **INT_ADD** | `(unique, 0x10001eb0, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 3732 | `0x44b396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 3733 | `0x44b396` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x44b396` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x44b396` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x44b396` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x44b396` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x44b396` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x44b396` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x44b396` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x44b396` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x44b396` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x44b396` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x44b396` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x44b396` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x44b396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001eb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3747 | `0x44b399` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3748 | `0x44b399` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x44b399` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3750 | `0x44b399` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3751 | `0x44b399` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3752 | `0x44b399` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3753 | `0x44b399` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x44b399` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x44b399` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3756 | `0x44b399` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3757 | `0x44b399` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x44b399` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x44b399` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x44b399` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x44b399` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x23ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3774 | `0x44b3a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3775 | `0x44b3a3` | **CBRANCH** | `` | `(ram, 0x44b3c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3776 | `0x44b3a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3777 | `0x44b3a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x44b3a9` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x44b3a9` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x44b3a9` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x44b3a9` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x44b3a9` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x44b3a9` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x44b3a9` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x44b3a9` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x44b3a9` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x44b3a9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x44b3a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x44b3a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3799 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x44b3a9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x23c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3803 | `0x44b3ae` | **INT_ADD** | `(unique, 0x10001eb4, 4)` | `(register, 0x0, 4), (const, 0x42f, 4)` | Integer addition |
| 3804 | `0x44b3ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3805 | `0x44b3ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001eb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3806 | `0x44b3b4` | **INT_ADD** | `(unique, 0x10001eb8, 4)` | `(register, 0x0, 4), (const, 0x42f, 4)` | Integer addition |
| 3807 | `0x44b3b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001eb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3808 | `0x44b3bc` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 3809 | `0x44b3bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 3810 | `0x44b3bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3811 | `0x44b3bf` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3812 | `0x44b3bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3814 | `0x44b3bf` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 3816 | `0x44b3bf` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3818 | `0x44b3bf` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3820 | `0x44b3bf` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3821 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3822 | `0x44b3bf` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 3824 | `0x44b3bf` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3825 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 3826 | `0x44b3bf` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 3828 | `0x44b3bf` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 3830 | `0x44b3bf` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 3832 | `0x44b3bf` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3834 | `0x44b3bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3836 | `0x44b3bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x44b3bf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3838 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3839 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3840 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3841 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3842 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3843 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3844 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3845 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3846 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3847 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3848 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3849 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3850 | `0x44b3bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3851 | `0x44b3c1` | **INT_ADD** | `(unique, 0x10001ebc, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 3852 | `0x44b3c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3853 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3854 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 3855 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3856 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3857 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 3858 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 3859 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 3860 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 3861 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 3862 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 3863 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3864 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3865 | `0x44b3c1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3866 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3867 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3868 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3869 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3870 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3871 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3872 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3873 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3874 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3875 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3876 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x44b3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x44b3c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ebc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3880 | `0x44b3c7` | **FLOAT_ADD** | `(unique, 0x100009e4, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 3881 | `0x44b3d1` | **INT_ADD** | `(unique, 0x10001ec0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 3882 | `0x44b3d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3883 | `0x44b3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ec0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3884 | `0x44b3d4` | **FLOAT_ADD** | `(unique, 0x100009f4, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 3885 | `0x44b3de` | **INT_ADD** | `(unique, 0x10001ec4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 3886 | `0x44b3de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3887 | `0x44b3de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ec4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3888 | `0x44b3e1` | **FLOAT_SUB** | `(unique, 0x10000a00, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point subtraction |
| | | | | | |
| 3889 | `0x44b3eb` | **INT_ADD** | `(unique, 0x10001ec8, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 3890 | `0x44b3eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3891 | `0x44b3eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ec8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3892 | `0x44b3ee` | **FLOAT_SUB** | `(unique, 0x10000a0c, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point subtraction |
| | | | | | |
| 3893 | `0x44b3f7` | **CALL** | `` | `(ram, 0x566a60, 8), (unique, 0x10000a0c, 4), (unique, 0x1...` | Direct function call |
| 3894 | `0x44b3f7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x44b3f7` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x44b3f7` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x44b3f7` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x44b3f7` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x44b3f7` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x44b3f7` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x44b3f7` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x44b3f7` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x44b3f7` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x44b3f7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x44b3f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x44b3f7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x44b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3920 | `0x44b409` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3921 | `0x44b409` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 3922 | `0x44b409` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 3923 | `0x44b409` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 3924 | `0x44b409` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 3925 | `0x44b409` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 3926 | `0x44b409` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 3927 | `0x44b409` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 3928 | `0x44b409` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 3929 | `0x44b409` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 3930 | `0x44b409` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 3931 | `0x44b409` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 3932 | `0x44b409` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3933 | `0x44b409` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3934 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3935 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 3936 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3937 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3938 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3939 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 3940 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 3941 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 3942 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 3943 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 3944 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3945 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3946 | `0x44b40c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3947 | `0x44b40c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3948 | `0x44b40c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3949 | `0x44b40c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3950 | `0x44b40f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448e50, 8), (const, 0x0, 4)` | Direct function call |
| 3951 | `0x44b40f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x44b40f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x44b40f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x44b40f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x44b40f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x44b40f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x44b40f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x44b40f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x44b40f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x44b40f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x44b40f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x44b40f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x44b40f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x44b40f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x44b40f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x44b40f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x19e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3967 | `0x44b414` | **BRANCH** | `` | `(ram, 0x44bcc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 3968 | `0x44b419` | **INT_ADD** | `(unique, 0x10001ecc, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 3969 | `0x44b419` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3970 | `0x44b419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ecc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3971 | `0x44b426` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3972 | `0x44b42f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a830, 8)` | Direct function call |
| 3973 | `0x44b42f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x44b42f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x44b42f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x44b42f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x44b42f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x44b42f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x44b42f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x44b42f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x44b42f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x44b42f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x44b42f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x44b42f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x44b42f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x44b42f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x44b42f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x44b42f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x253f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3989 | `0x44b434` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3990 | `0x44b436` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3991 | `0x44b43f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3992 | `0x44b43f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x44b43f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x44b43f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x44b43f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x44b43f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x44b43f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x44b43f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x44b43f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x44b43f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x44b43f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x44b43f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x44b43f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x44b43f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x44b43f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x44b43f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x44b43f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4008 | `0x44b447` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4009 | `0x44b449` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4010 | `0x44b452` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4011 | `0x44b452` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x44b452` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x44b452` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x44b452` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x44b452` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x44b452` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x44b452` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x44b452` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x44b452` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x44b452` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x44b452` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x44b452` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x44b452` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x44b452` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x44b452` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x44b452` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x256e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4027 | `0x44b457` | **INT_ADD** | `(unique, 0x10001ef0, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 4028 | `0x44b457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4029 | `0x44b457` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ef0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4030 | `0x44b460` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4031 | `0x44b463` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4032 | `0x44b46c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4033 | `0x44b46c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x44b46c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x44b46c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x44b46c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x44b46c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x44b46c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x44b46c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x44b46c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x44b46c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x44b46c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x44b46c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x44b46c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x44b46c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x44b46c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x44b46c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x44b46c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x258e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4049 | `0x44b471` | **INT_ADD** | `(unique, 0x10001ef4, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 4050 | `0x44b471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4051 | `0x44b471` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4052 | `0x44b47a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4053 | `0x44b47d` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4054 | `0x44b486` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4055 | `0x44b486` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x44b486` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x44b486` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x44b486` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x44b486` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x44b486` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x44b486` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x44b486` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x44b486` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x44b486` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x44b486` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x44b486` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x44b486` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x44b486` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x44b486` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x44b486` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x25ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4071 | `0x44b48b` | **INT_ADD** | `(unique, 0x10001ef8, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 4072 | `0x44b48b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4073 | `0x44b48b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ef8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4074 | `0x44b494` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 4075 | `0x44b494` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4076 | `0x44b497` | **CBRANCH** | `` | `(ram, 0x44b52b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4077 | `0x44b4a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c00a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4078 | `0x44b4a4` | **CBRANCH** | `` | `(ram, 0x44b4f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4079 | `0x44b4a6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4080 | `0x44b4b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4081 | `0x44b4b3` | **PTRSUB** | `(unique, 0x10001836, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 4082 | `0x44b4b3` | **INT_MULT** | `(unique, 0x1000188a, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 4083 | `0x44b4b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001836, 4), (unique, 0x1000188a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4084 | `0x44b4bd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10001f00, 4), (const, 0x1f4, 4)` | Signed integer less-than (<) |
| 4085 | `0x44b4bd` | **CBRANCH** | `` | `(ram, 0x44b4f8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 4086 | `0x44b4bd` | **CAST** | `(unique, 0x10001f00, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4087 | `0x44b4cd` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x1000180a, 4), (const, 0xff...` | Direct function call |
| 4088 | `0x44b4cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x44b4cd` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x44b4cd` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x44b4cd` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x44b4cd` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x44b4cd` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x44b4cd` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x44b4cd` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x44b4cd` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x44b4cd` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x44b4cd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x44b4cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x44b4cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x44b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x44b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x44b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x44b4cd` | **PTRSUB** | `(unique, 0x1000180a, 4)` | `(const, 0x0, 4), (const, 0x859a0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4105 | `0x44b4e2` | **INT_ADD** | `(unique, 0x10001f04, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 4106 | `0x44b4e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 4107 | `0x44b4e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x44b4e2` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x44b4e2` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x44b4e2` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x44b4e2` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x44b4e2` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x44b4e2` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x44b4e2` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x44b4e2` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x44b4e2` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x44b4e2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4118 | `0x44b4e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x44b4e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x260d, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x44b4e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4121 | `0x44b4e6` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xe, 4), (const, 0x0, 4), (co...` | Direct function call |
| 4122 | `0x44b4e6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x44b4e6` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x44b4e6` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x44b4e6` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x44b4e6` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x44b4e6` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x44b4e6` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x44b4e6` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x44b4e6` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x44b4e6` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x44b4e6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x44b4e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x44b4e6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x44b4e6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x44b4e6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x44b4e6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2610, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4138 | `0x44b4f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4139 | `0x44b4f5` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 4140 | `0x44b4f5` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 4141 | `0x44b4f5` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 4142 | `0x44b4f5` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 4143 | `0x44b4f5` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 4144 | `0x44b4f5` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 4145 | `0x44b4f5` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 4146 | `0x44b4f5` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 4147 | `0x44b4f5` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 4148 | `0x44b4f5` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 4149 | `0x44b4f5` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 4150 | `0x44b4f5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4151 | `0x44b4f5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4152 | `0x44b4f9` | **INT_ADD** | `(unique, 0x10001f08, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 4153 | `0x44b4f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 4154 | `0x44b4f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x44b4f9` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x44b4f9` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x44b4f9` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x44b4f9` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x44b4f9` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x44b4f9` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x44b4f9` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x44b4f9` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x44b4f9` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x44b4f9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x44b4f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x44b4f9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2633, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x44b4f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4168 | `0x44b4fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4169 | `0x44b4fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x44b4fd` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x44b4fd` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x44b4fd` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x44b4fd` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x44b4fd` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x44b4fd` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x44b4fd` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x44b4fd` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x44b4fd` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x44b4fd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x44b4fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x44b4fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x44b4fd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x44b4fd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x44b4fd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2636, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4185 | `0x44b502` | **INT_ADD** | `(unique, 0x10001f0c, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 4186 | `0x44b502` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4187 | `0x44b502` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 4188 | `0x44b502` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 4189 | `0x44b502` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x44b502` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x44b502` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x44b502` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x44b502` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x44b502` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x44b502` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x44b502` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x44b502` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x44b502` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x44b502` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x44b502` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x44b502` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x263c, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x44b502` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4203 | `0x44b50b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4204 | `0x44b50b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x44b50b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x44b50b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x44b50b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x44b50b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x44b50b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x44b50b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x44b50b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x44b50b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x44b50b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x44b50b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x44b50b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x44b50b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x44b50b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x44b50b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x44b50b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x264b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4220 | `0x44b510` | **INT_ADD** | `(unique, 0x10001f10, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 4221 | `0x44b510` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4222 | `0x44b510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4223 | `0x44b516` | **INT_ADD** | `(unique, 0x10001f14, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 4224 | `0x44b516` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4225 | `0x44b51b` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 4226 | `0x44b51f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 4227 | `0x44b51f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x44b51f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x44b51f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x44b51f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x44b51f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x44b51f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x44b51f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x44b51f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x44b51f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x44b51f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x44b51f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x44b51f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x44b51f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2677, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4240 | `0x44b528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4241 | `0x44b528` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 4242 | `0x44b528` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 4243 | `0x44b528` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 4244 | `0x44b528` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 4245 | `0x44b528` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 4246 | `0x44b528` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 4247 | `0x44b528` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 4248 | `0x44b528` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 4249 | `0x44b528` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 4250 | `0x44b528` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 4251 | `0x44b528` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 4252 | `0x44b528` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4253 | `0x44b528` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4254 | `0x44b539` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x10001806, 4), (const, 0xff...` | Direct function call |
| 4255 | `0x44b539` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x44b539` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x44b539` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x44b539` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x44b539` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x44b539` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x44b539` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x44b539` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x44b539` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x44b539` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x44b539` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x44b539` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x44b539` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x44b539` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x44b539` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x44b539` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2697, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x44b539` | **PTRSUB** | `(unique, 0x10001806, 4)` | `(const, 0x0, 4), (const, 0x859a04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4272 | `0x44b54e` | **INT_ADD** | `(unique, 0x10001efc, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 4273 | `0x44b54e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 4274 | `0x44b54e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x44b54e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x44b54e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x44b54e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x44b54e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x44b54e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4280 | `0x44b54e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4281 | `0x44b54e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x44b54e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x44b54e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x44b54e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x44b54e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x44b54e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x44b54e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001efc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4288 | `0x44b552` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x11, 4), (const, 0x0, 4), (c...` | Direct function call |
| 4289 | `0x44b552` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x44b552` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x44b552` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x44b552` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x44b552` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x44b552` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x44b552` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x44b552` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x44b552` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x44b552` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x44b552` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x44b552` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x44b552` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x44b552` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x44b552` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x44b552` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x26b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4305 | `0x44b561` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4306 | `0x44b561` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 4307 | `0x44b561` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 4308 | `0x44b561` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 4309 | `0x44b561` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 4310 | `0x44b561` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 4311 | `0x44b561` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 4312 | `0x44b561` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 4313 | `0x44b561` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 4314 | `0x44b561` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 4315 | `0x44b561` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 4316 | `0x44b561` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 4317 | `0x44b561` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4318 | `0x44b561` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4319 | `0x44b567` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4320 | `0x44b567` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4321 | `0x44b567` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4322 | `0x44b567` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4323 | `0x44b567` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x44b567` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x44b567` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x44b567` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x44b567` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x44b567` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x44b567` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x44b567` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4331 | `0x44b567` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4332 | `0x44b567` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4333 | `0x44b567` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4334 | `0x44b567` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x44b567` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x24b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4336 | `0x44b56f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4337 | `0x44b571` | **CBRANCH** | `` | `(ram, 0x44b586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4338 | `0x44b576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4339 | `0x44b576` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x44b576` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x44b576` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x44b576` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x44b576` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x44b576` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4345 | `0x44b576` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4346 | `0x44b576` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4347 | `0x44b576` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4348 | `0x44b576` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4349 | `0x44b576` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4350 | `0x44b576` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4351 | `0x44b576` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4352 | `0x44b576` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4353 | `0x44b576` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4354 | `0x44b576` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x24d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4355 | `0x44b581` | **CALL** | `` | `(ram, 0x449220, 8), (register, 0x0, 4)` | Direct function call |
| 4356 | `0x44b581` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4357 | `0x44b581` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4358 | `0x44b581` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4359 | `0x44b581` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4360 | `0x44b581` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4361 | `0x44b581` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4362 | `0x44b581` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4363 | `0x44b581` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4364 | `0x44b581` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4365 | `0x44b581` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4366 | `0x44b581` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4367 | `0x44b581` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4368 | `0x44b581` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4369 | `0x44b581` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4370 | `0x44b581` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| 4371 | `0x44b581` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x24e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4372 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4373 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4374 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4375 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4376 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4377 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4378 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4379 | `0x44b586` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4380 | `0x44b586` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4381 | `0x44b586` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4382 | `0x44b586` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4383 | `0x44b586` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4384 | `0x44b586` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4385 | `0x44b586` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4386 | `0x44b586` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4387 | `0x44b586` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4388 | `0x44b588` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a750, 8)` | Direct function call |
| 4389 | `0x44b588` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4390 | `0x44b588` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4391 | `0x44b588` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4392 | `0x44b588` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4393 | `0x44b588` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4394 | `0x44b588` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4395 | `0x44b588` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4396 | `0x44b588` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4397 | `0x44b588` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4398 | `0x44b588` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4399 | `0x44b588` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4400 | `0x44b588` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4401 | `0x44b588` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4402 | `0x44b588` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4403 | `0x44b588` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4404 | `0x44b588` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x24e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4405 | `0x44b58d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4406 | `0x44b58f` | **CBRANCH** | `` | `(ram, 0x44b5a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4407 | `0x44b591` | **INT_ADD** | `(unique, 0x10001ee4, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 4408 | `0x44b591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 4409 | `0x44b591` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4410 | `0x44b591` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4411 | `0x44b591` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4412 | `0x44b591` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4413 | `0x44b591` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4414 | `0x44b591` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4415 | `0x44b591` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4416 | `0x44b591` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4417 | `0x44b591` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4418 | `0x44b591` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x44b591` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)