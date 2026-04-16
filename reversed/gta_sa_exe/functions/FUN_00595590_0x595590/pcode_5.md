_Part 5 of 6_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3503 | `0x59609f` | **INT_ADD** | `(unique, 0x1000140f, 4)` | `(unique, 0x17200, 4), (const, 0x588, 4)` | Integer addition |
| 3504 | `0x59609f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3505 | `0x59609f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000140f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3506 | `0x5960a5` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3507 | `0x5960ac` | **INT_ADD** | `(unique, 0x10001413, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 3508 | `0x5960ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3509 | `0x5960ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3510 | `0x5960b2` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3511 | `0x5960b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 3512 | `0x5960b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d27, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3513 | `0x5960b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001417, 4)` | Load value from memory address |
| 3514 | `0x5960b9` | **PTRSUB** | `(unique, 0x10000d27, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 3515 | `0x5960b9` | **CAST** | `(unique, 0x10001417, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3516 | `0x5960c0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3517 | `0x5960c2` | **INT_ADD** | `(unique, 0x1000141b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 3518 | `0x5960c2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3519 | `0x5960c2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3520 | `0x5960c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000141b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3521 | `0x5960ca` | **INT_ADD** | `(unique, 0x1000141f, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 3522 | `0x5960ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3523 | `0x5960ca` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3524 | `0x5960ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000141f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3525 | `0x5960ce` | **INT2FLOAT** | `(unique, 0x1000073a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 3526 | `0x5960d2` | **INT_ADD** | `(unique, 0x10001423, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 3527 | `0x5960d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3528 | `0x5960d2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3529 | `0x5960d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3530 | `0x5960d6` | **FLOAT_MULT** | `(unique, 0x1000071e, 4)` | `(unique, 0x1000073a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3531 | `0x5960e0` | **INT2FLOAT** | `(unique, 0x100007ca, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 3532 | `0x5960e8` | **FLOAT_MULT** | `(unique, 0x10000742, 4)` | `(unique, 0x100007ca, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3533 | `0x5960ee` | **INT2FLOAT** | `(unique, 0x100007d6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3534 | `0x5960f2` | **FLOAT_MULT** | `(unique, 0x100007d2, 4)` | `(unique, 0x100007d6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3535 | `0x5960f8` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100007d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3536 | `0x596101` | **FLOAT_SUB** | `(unique, 0x10000732, 4)` | `(unique, 0x1000071e, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 3537 | `0x596108` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000732, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3538 | `0x59610f` | **FLOAT_SUB** | `(unique, 0x1000075a, 4)` | `(unique, 0x10000742, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 3539 | `0x59611d` | **FLOAT_SUB** | `(unique, 0x100007b2, 4)` | `(unique, 0x100007d2, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 3540 | `0x59612b` | **FLOAT_MULT** | `(unique, 0x10000796, 4)` | `(unique, 0x10000732, 4), (unique, 0x10000732, 4)` | Floating-point multiplication |
| | | | | | |
| 3541 | `0x596134` | **FLOAT_MULT** | `(unique, 0x100007a2, 4)` | `(unique, 0x100007b2, 4), (unique, 0x100007b2, 4)` | Floating-point multiplication |
| | | | | | |
| 3542 | `0x596136` | **FLOAT_ADD** | `(unique, 0x1000078e, 4)` | `(unique, 0x100007a2, 4), (unique, 0x10000796, 4)` | Floating-point addition |
| | | | | | |
| 3543 | `0x59613a` | **FLOAT_MULT** | `(unique, 0x10000776, 4)` | `(unique, 0x1000075a, 4), (unique, 0x1000075a, 4)` | Floating-point multiplication |
| | | | | | |
| 3544 | `0x59613c` | **FLOAT_ADD** | `(unique, 0x1000077a, 4)` | `(unique, 0x10000776, 4), (unique, 0x1000078e, 4)` | Floating-point addition |
| | | | | | |
| 3545 | `0x59613e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000077a, 4), (const, 0x41100000, 4)` | Floating-point less-than |
| 3546 | `0x59613e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000077a, 4), (const, 0x41100000, 4)` | Floating-point equality comparison |
| | | | | | |
| 3547 | `0x596148` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3548 | `0x59614d` | **CBRANCH** | `` | `(ram, 0x59615b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3549 | `0x596156` | **CALL** | `` | `(ram, 0x44df30, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 3550 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x596156` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x596156` | **COPY** | `(unique, 0x1000104f, 4)` | `(stack, 0xfffffffffffffdc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3599 | `0x59615f` | **INT_ADD** | `(unique, 0x1000142b, 4)` | `(unique, 0x10001427, 4), (const, 0x2, 4)` | Integer addition |
| 3600 | `0x59615f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10001043, 4), (unique, 0x10001047, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3601 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 3602 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3603 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x100010cb, 4), (stack, 0xfffffffffffffdb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3604 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3605 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdc0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 3606 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3607 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3608 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3609 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 3610 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3611 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3612 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3613 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3614 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3615 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3616 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3617 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3618 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3619 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3620 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3621 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3622 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3623 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3624 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3625 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3626 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3627 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3628 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3629 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3630 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3631 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3632 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3633 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3634 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3635 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3636 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3637 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3638 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3639 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3640 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3641 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3642 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3643 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3644 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3645 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3646 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3647 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3648 | `0x59615f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3649 | `0x59615f` | **CAST** | `(unique, 0x10001427, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3650 | `0x59615f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000142b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3651 | `0x596160` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3652 | `0x596161` | **INT_ADD** | `(unique, 0x1000142f, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 3653 | `0x596161` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3654 | `0x596161` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3655 | `0x596161` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3656 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3657 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3658 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3659 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3660 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3661 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3662 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3663 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3664 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 3665 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3666 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3667 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3668 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3669 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3670 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3671 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3672 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3673 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3674 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3675 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3676 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3677 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3678 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3679 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3680 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3681 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3682 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3683 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3684 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3685 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3686 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3687 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3688 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3689 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3690 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3691 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3692 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3693 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3694 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3695 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3696 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3697 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3698 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3699 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3700 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3701 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3702 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3703 | `0x596161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3704 | `0x596161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000142f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3705 | `0x596167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3706 | `0x596169` | **CBRANCH** | `` | `(ram, 0x59620c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3707 | `0x59616f` | **INT_ADD** | `(unique, 0x10001433, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3708 | `0x59616f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3709 | `0x59616f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3710 | `0x596172` | **INT_ADD** | `(unique, 0x10001437, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 3711 | `0x596172` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3712 | `0x596172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3713 | `0x596176` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 3714 | `0x596176` | **CBRANCH** | `` | `(ram, 0x5961cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3715 | `0x596178` | **INT_ADD** | `(unique, 0x1000143b, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 3716 | `0x596178` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3717 | `0x596178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000143b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3718 | `0x59617c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 3719 | `0x59617c` | **CBRANCH** | `` | `(ram, 0x596192, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3720 | `0x59618d` | **CALL** | `` | `(ram, 0x44ded0, 8), (stack, 0xfffffffffffffdd0, 4), (stac...` | Direct function call |
| 3721 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3748 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3750 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3751 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3752 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3753 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3756 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3757 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x59618d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3769 | `0x596192` | **INT_ADD** | `(unique, 0x1000143f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3770 | `0x596192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3771 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3772 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3773 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3774 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3775 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3776 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3777 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3778 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3779 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 3780 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3781 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3782 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3783 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3784 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3785 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3786 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3787 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3788 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3789 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3790 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3791 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3792 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3793 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3794 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3795 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3796 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3797 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3798 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3799 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3800 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3801 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3802 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3803 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3804 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3805 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3806 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3807 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3808 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3809 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3810 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3811 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3812 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3813 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3814 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3815 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3816 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3817 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3818 | `0x596192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3819 | `0x596192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000143f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3820 | `0x596195` | **INT_ADD** | `(unique, 0x10001443, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 3821 | `0x596195` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3822 | `0x596195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3823 | `0x596199` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 3824 | `0x596199` | **CBRANCH** | `` | `(ram, 0x5961af, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3825 | `0x5961aa` | **CALL** | `` | `(ram, 0x44ded0, 8), (stack, 0xfffffffffffffdd0, 4), (stac...` | Direct function call |
| 3826 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x5961aa` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3874 | `0x5961af` | **INT_ADD** | `(unique, 0x10001447, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3875 | `0x5961af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3876 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3882 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3883 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3884 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 3885 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3886 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3887 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3888 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3889 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3890 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3891 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3892 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3893 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3894 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3895 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3896 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3897 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3898 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3899 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3900 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3901 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3902 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3903 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3904 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3905 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3906 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3907 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3908 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3909 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3910 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3911 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3912 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3913 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3914 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3915 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3916 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3917 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3918 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3919 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3920 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3921 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3922 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3923 | `0x5961af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3924 | `0x5961af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3925 | `0x5961b2` | **INT_ADD** | `(unique, 0x1000144b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 3926 | `0x5961b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3927 | `0x5961b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000144b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3928 | `0x5961b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 3929 | `0x5961b6` | **CBRANCH** | `` | `(ram, 0x5961cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3930 | `0x5961c7` | **CALL** | `` | `(ram, 0x44ded0, 8), (stack, 0xfffffffffffffdd0, 4), (stac...` | Direct function call |
| 3931 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3948 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3950 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x5961c7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3979 | `0x5961cc` | **INT_ADD** | `(unique, 0x1000144f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3980 | `0x5961cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3981 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3982 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3983 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3984 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 3985 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3986 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3987 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3988 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 3989 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 3990 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3991 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3992 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 3993 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3994 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3995 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3996 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 3997 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3998 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 3999 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4000 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4001 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4002 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4003 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4004 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4005 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4006 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4007 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4008 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4009 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4010 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4011 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4012 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4013 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4014 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4015 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4016 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4017 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4018 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4019 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4020 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4021 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4022 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4023 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4024 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4025 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4026 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4027 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4028 | `0x5961cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4029 | `0x5961cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000144f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4030 | `0x5961cf` | **INT_ADD** | `(unique, 0x10001453, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 4031 | `0x5961cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4032 | `0x5961cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4033 | `0x5961d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 4034 | `0x5961d3` | **CBRANCH** | `` | `(ram, 0x59620c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4035 | `0x5961d5` | **INT_ADD** | `(unique, 0x10001457, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 4036 | `0x5961d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4037 | `0x5961d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4038 | `0x5961d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 4039 | `0x5961d9` | **CBRANCH** | `` | `(ram, 0x5961ef, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4040 | `0x5961ea` | **CALL** | `` | `(ram, 0x44ded0, 8), (stack, 0xfffffffffffffdc8, 4), (stac...` | Direct function call |
| 4041 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4071 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4072 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4073 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4074 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4075 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x5961ea` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4089 | `0x5961ef` | **INT_ADD** | `(unique, 0x1000145b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4090 | `0x5961ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4091 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4092 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4093 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4094 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4095 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4096 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4097 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4098 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4099 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 4100 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 4101 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 4102 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 4103 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4104 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4105 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4106 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4107 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4108 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4109 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4110 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4111 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4112 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4113 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4114 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4115 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4116 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4117 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4118 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4119 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4120 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4121 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4122 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4123 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4124 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4125 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4126 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4127 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4128 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4129 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4130 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4131 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4132 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4133 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4134 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4135 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4136 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4137 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4138 | `0x5961ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4139 | `0x5961ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000145b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4140 | `0x5961f2` | **INT_ADD** | `(unique, 0x1000145f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4141 | `0x5961f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4142 | `0x5961f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000145f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4143 | `0x5961f6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 4144 | `0x5961f6` | **CBRANCH** | `` | `(ram, 0x59620c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4145 | `0x596207` | **CALL** | `` | `(ram, 0x44ded0, 8), (stack, 0xfffffffffffffdc8, 4), (stac...` | Direct function call |
| 4146 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x596207` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xec6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4194 | `0x59620c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4195 | `0x59620c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 4196 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4197 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4198 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4199 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4200 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4201 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4202 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4203 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4204 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 4205 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffde4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 4206 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 4207 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 4208 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4209 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4210 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4211 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4212 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4213 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4214 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4215 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4216 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4217 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4218 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4219 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4220 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4221 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4222 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4223 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4224 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4225 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4226 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4227 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4228 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4229 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4230 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4231 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4232 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4233 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4234 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4235 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4236 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4237 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4238 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4239 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4240 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4241 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4242 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4243 | `0x59620c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4244 | `0x596214` | **INT_ADD** | `(unique, 0x10001467, 4)` | `(unique, 0x10001463, 4), (const, 0x1, 4)` | Integer addition |
| 4245 | `0x596214` | **CAST** | `(unique, 0x10001463, 4)` | `(stack, 0xfffffffffffffdbc, 4)` | Type cast without changing bit representation |
| 4246 | `0x596214` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4247 | `0x596215` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4248 | `0x59621f` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4249 | `0x596223` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000146b, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 4250 | `0x596223` | **CBRANCH** | `` | `(ram, 0x595742, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 4251 | `0x596223` | **CAST** | `(unique, 0x1000146b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4252 | `0x59622f` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4253 | `0x596237` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000146f, 4)` | Signed integer less-than (<) |
| 4254 | `0x596237` | **CBRANCH** | `` | `(ram, 0x5965b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4255 | `0x596237` | **CAST** | `(unique, 0x1000146f, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4256 | `0x59623f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10001473, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4257 | `0x59623f` | **CAST** | `(unique, 0x10001473, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4258 | `0x596245` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4259 | `0x596249` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0x10001477, 4)` | Integer subtraction |
| 4260 | `0x596249` | **CAST** | `(unique, 0x10001477, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4261 | `0x59624b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4262 | `0x596260` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4263 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4264 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4265 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4266 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4267 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4268 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4269 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 4270 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 4271 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 4272 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4273 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4274 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4275 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 4276 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4277 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4278 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4279 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 4280 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4281 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4282 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4283 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4284 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4285 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4286 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4287 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4288 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4289 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4290 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4291 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4292 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4293 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4294 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4295 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4296 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4297 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4298 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4299 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4300 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4301 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4302 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 4303 | `0x596260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4304 | `0x596264` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4305 | `0x596264` | **PTRSUB** | `(unique, 0x10000e1f, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4306 | `0x596264` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000e1f, 4), (unique, 0x1000147b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4307 | `0x596264` | **CAST** | `(unique, 0x1000147b, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4308 | `0x596268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4309 | `0x59626e` | **CBRANCH** | `` | `(ram, 0x596595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4310 | `0x596278` | **COPY** | `(unique, 0x10000835, 4)` | `(const, 0x4e6e6b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4311 | `0x596286` | **INT_ADD** | `(unique, 0x10000e2b, 4)` | `(stack, 0xfffffffffffffdb0, 4), (unique, 0x1000147f, 4)` | Integer addition |
| 4312 | `0x596286` | **PTRSUB** | `(unique, 0x10000e33, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4313 | `0x596286` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000e33, 4), (unique, 0x10000e2b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4314 | `0x596286` | **CAST** | `(unique, 0x1000147f, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4315 | `0x59628c` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4316 | `0x596292` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0xfffffffffffffdc8, 4)` | Signed integer less-than (<) |
| 4317 | `0x596292` | **CBRANCH** | `` | `(ram, 0x5963e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4318 | `0x5962a8` | **PTRSUB** | `(unique, 0x10000e3b, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4319 | `0x5962a8` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000e3b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4320 | `0x5962ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4321 | `0x5962af` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0x3, 4), (unique, 0x10001483, 4)` | Integer subtraction |
| 4322 | `0x5962af` | **CAST** | `(unique, 0x10001483, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4323 | `0x5962b1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x10001487, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4324 | `0x5962b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4325 | `0x5962b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4326 | `0x5962b1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4327 | `0x5962b1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4328 | `0x5962b1` | **MULTIEQUAL** | `(unique, 0x1000083d, 4)` | `(unique, 0x10000835, 4), (unique, 0x10000b79, 4)` | SSA phi-node: merge values from multiple contro... |
| 4329 | `0x5962b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4330 | `0x5962b1` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4331 | `0x5962b1` | **CAST** | `(unique, 0x10001487, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4332 | `0x5962b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4333 | `0x5962b7` | **CBRANCH** | `` | `(ram, 0x5962f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4334 | `0x5962b7` | **COPY** | `(unique, 0x10001053, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4335 | `0x5962b7` | **COPY** | `(unique, 0x1000108f, 4)` | `(unique, 0x1000083d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4336 | `0x5962b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4337 | `0x5962b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4338 | `0x5962bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4339 | `0x5962bc` | **FLOAT_SUB** | `(unique, 0x100008fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4340 | `0x5962be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4341 | `0x5962be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4342 | `0x5962c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 4343 | `0x5962c1` | **FLOAT_SUB** | `(unique, 0x100008cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4344 | `0x5962c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4345 | `0x5962c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4346 | `0x5962c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4347 | `0x5962c6` | **FLOAT_SUB** | `(unique, 0x100008a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4348 | `0x5962c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4349 | `0x5962cb` | **FLOAT_MULT** | `(unique, 0x1000089d, 4)` | `(unique, 0x100008a5, 4), (unique, 0x100008a5, 4)` | Floating-point multiplication |
| | | | | | |
| 4350 | `0x5962cf` | **FLOAT_MULT** | `(unique, 0x100008b9, 4)` | `(unique, 0x100008cd, 4), (unique, 0x100008cd, 4)` | Floating-point multiplication |
| | | | | | |
| 4351 | `0x5962d1` | **FLOAT_ADD** | `(unique, 0x10000895, 4)` | `(unique, 0x100008b9, 4), (unique, 0x1000089d, 4)` | Floating-point addition |
| | | | | | |
| 4352 | `0x5962d5` | **FLOAT_MULT** | `(unique, 0x100008dd, 4)` | `(unique, 0x100008fd, 4), (unique, 0x100008fd, 4)` | Floating-point multiplication |
| | | | | | |
| 4353 | `0x5962d7` | **FLOAT_ADD** | `(unique, 0x1000148b, 4)` | `(unique, 0x100008dd, 4), (unique, 0x10000895, 4)` | Floating-point addition |
| 4354 | `0x5962d7` | **CAST** | `(unique, 0x10000889, 4)` | `(unique, 0x1000148b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4355 | `0x5962e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000148f, 4), (unique, 0x10001493, 4)` | Floating-point less-than |
| 4356 | `0x5962e3` | **CAST** | `(unique, 0x1000148f, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| 4357 | `0x5962e3` | **CAST** | `(unique, 0x10001493, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4358 | `0x5962ea` | **CBRANCH** | `` | `(ram, 0x5962f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4359 | `0x5962ea` | **COPY** | `(unique, 0x10001057, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4360 | `0x5962ea` | **COPY** | `(unique, 0x10001093, 4)` | `(unique, 0x1000083d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4361 | `0x5962f0` | **COPY** | `(unique, 0x1000105b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 4362 | `0x5962f0` | **COPY** | `(unique, 0x10001097, 4)` | `(unique, 0x10000889, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4363 | `0x5962f4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x10001497, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4364 | `0x5962f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4365 | `0x5962f4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10001053, 4), (unique, 0x10001057, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4366 | `0x5962f4` | **MULTIEQUAL** | `(unique, 0x10000841, 4)` | `(unique, 0x1000108f, 4), (unique, 0x10001093, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4367 | `0x5962f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (unique, 0x10000889, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 4368 | `0x5962f4` | **PTRSUB** | `(unique, 0x10000e5b, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4369 | `0x5962f4` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000e5b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4370 | `0x5962f4` | **CAST** | `(unique, 0x10001497, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4371 | `0x5962f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4372 | `0x5962fa` | **CBRANCH** | `` | `(ram, 0x596339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4373 | `0x5962fa` | **COPY** | `(unique, 0x1000109b, 4)` | `(unique, 0x10000841, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4374 | `0x5962fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4375 | `0x5962fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4376 | `0x5962ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4377 | `0x5962ff` | **FLOAT_SUB** | `(unique, 0x100009c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4378 | `0x596301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4379 | `0x596301` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4380 | `0x596304` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4381 | `0x596304` | **FLOAT_SUB** | `(unique, 0x10000999, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4382 | `0x596304` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4383 | `0x596307` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4384 | `0x596307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4385 | `0x59630a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4386 | `0x59630a` | **FLOAT_SUB** | `(unique, 0x10000971, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4387 | `0x59630a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4388 | `0x59630f` | **FLOAT_MULT** | `(unique, 0x10000969, 4)` | `(unique, 0x10000971, 4), (unique, 0x10000971, 4)` | Floating-point multiplication |
| | | | | | |
| 4389 | `0x596313` | **FLOAT_MULT** | `(unique, 0x10000985, 4)` | `(unique, 0x10000999, 4), (unique, 0x10000999, 4)` | Floating-point multiplication |
| | | | | | |
| 4390 | `0x596315` | **FLOAT_ADD** | `(unique, 0x10000961, 4)` | `(unique, 0x10000985, 4), (unique, 0x10000969, 4)` | Floating-point addition |
| | | | | | |
| 4391 | `0x596319` | **FLOAT_MULT** | `(unique, 0x100009a9, 4)` | `(unique, 0x100009c9, 4), (unique, 0x100009c9, 4)` | Floating-point multiplication |
| | | | | | |
| 4392 | `0x59631b` | **FLOAT_ADD** | `(unique, 0x1000149b, 4)` | `(unique, 0x100009a9, 4), (unique, 0x10000961, 4)` | Floating-point addition |

---

[Next part →](pcode_6.md)