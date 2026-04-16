_Part 2 of 2_ | [Previous part](CControllerConfigManager_InitDefaultControlConfiguration_0x5c3ef0.md)

---

| 3708 | `0x5c5354` | **PTRADD** | `(unique, 0x100055b1, 8)` | `(unique, 0x10002b99, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3709 | `0x5c5354` | **PTRSUB** | `(unique, 0x100055b9, 8)` | `(unique, 0x100055b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3710 | `0x5c5354` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100055b9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3711 | `0x5c5358` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3712 | `0x5c5358` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d59, 4), (unique, 0x10006d5d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x5c5358` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3714 | `0x5c5358` | **COPY** | `(unique, 0x10006d59, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3715 | `0x5c5358` | **COPY** | `(unique, 0x10006d5d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3716 | `0x5c535c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3717 | `0x5c5360` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3718 | `0x5c5360` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3719 | `0x5c5360` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x5c5364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3721 | `0x5c5368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3722 | `0x5c5368` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3723 | `0x5c5368` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x5c5370` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3725 | `0x5c5378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bc1, 8), (const, 0x3fd, 4)` | Store value to memory address |
| 3726 | `0x5c5378` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x5c5378` | **PTRSUB** | `(unique, 0x10002bb1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x5c5378` | **PTRSUB** | `(unique, 0x10002bc1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x5c5378` | **PTRADD** | `(unique, 0x100055c9, 8)` | `(unique, 0x10002bb1, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3730 | `0x5c5378` | **PTRSUB** | `(unique, 0x100055d1, 8)` | `(unique, 0x100055c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3731 | `0x5c5378` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100055d1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3732 | `0x5c537c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3733 | `0x5c537c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5c537c` | **PTRSUB** | `(unique, 0x10002bc9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3735 | `0x5c537c` | **PTRADD** | `(unique, 0x100055e1, 8)` | `(unique, 0x10002bc9, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3736 | `0x5c537c` | **PTRSUB** | `(unique, 0x100055e9, 8)` | `(unique, 0x100055e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x5c537c` | **PTRADD** | `(unique, 0x10006829, 8)` | `(unique, 0x100055e9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3738 | `0x5c537c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006829, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3739 | `0x5c5380` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x15, 4)` | Direct function call |
| 3740 | `0x5c5380` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5c5384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100055f9, 8)` | Load value from memory address |
| 3742 | `0x5c5384` | **PTRSUB** | `(unique, 0x10002bd9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3743 | `0x5c5384` | **PTRSUB** | `(unique, 0x10002be9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x5c5384` | **PTRSUB** | `(unique, 0x100055f9, 8)` | `(unique, 0x10002be9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3745 | `0x5c5384` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002bd9, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3746 | `0x5c5388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c01, 8)` | Load value from memory address |
| 3747 | `0x5c5388` | **PTRSUB** | `(unique, 0x10002bf1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x5c5388` | **PTRSUB** | `(unique, 0x10002c01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3749 | `0x5c5388` | **PTRADD** | `(unique, 0x10005609, 8)` | `(unique, 0x10002bf1, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3750 | `0x5c5388` | **PTRSUB** | `(unique, 0x10005611, 8)` | `(unique, 0x10005609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3751 | `0x5c5388` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005611, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3752 | `0x5c538c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c19, 8)` | Load value from memory address |
| 3753 | `0x5c538c` | **PTRSUB** | `(unique, 0x10002c09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3754 | `0x5c538c` | **PTRSUB** | `(unique, 0x10002c19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3755 | `0x5c538c` | **PTRADD** | `(unique, 0x10005621, 8)` | `(unique, 0x10002c09, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3756 | `0x5c538c` | **PTRSUB** | `(unique, 0x10005629, 8)` | `(unique, 0x10005621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3757 | `0x5c538c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005629, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3758 | `0x5c5394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3759 | `0x5c539c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3760 | `0x5c539c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3761 | `0x5c539c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c05, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x5c539c` | **COPY** | `(unique, 0x10006c05, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3763 | `0x5c53a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3764 | `0x5c53a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c31, 8)` | Load value from memory address |
| 3765 | `0x5c53a4` | **PTRSUB** | `(unique, 0x10002c21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x5c53a4` | **PTRSUB** | `(unique, 0x10002c31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3767 | `0x5c53a4` | **PTRADD** | `(unique, 0x10005639, 8)` | `(unique, 0x10002c21, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3768 | `0x5c53a4` | **PTRSUB** | `(unique, 0x10005641, 8)` | `(unique, 0x10005639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3769 | `0x5c53a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005641, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3770 | `0x5c53a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3771 | `0x5c53a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d51, 4), (unique, 0x10006d55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x5c53a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3773 | `0x5c53a8` | **COPY** | `(unique, 0x10006d51, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3774 | `0x5c53a8` | **COPY** | `(unique, 0x10006d55, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3775 | `0x5c53ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3776 | `0x5c53b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3777 | `0x5c53b0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3778 | `0x5c53b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x5c53b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3780 | `0x5c53b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3781 | `0x5c53b8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3782 | `0x5c53b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x5c53c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3784 | `0x5c53c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c49, 8), (const, 0x3fe, 4)` | Store value to memory address |
| 3785 | `0x5c53c8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5c53c8` | **PTRSUB** | `(unique, 0x10002c39, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x5c53c8` | **PTRSUB** | `(unique, 0x10002c49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x5c53c8` | **PTRADD** | `(unique, 0x10005651, 8)` | `(unique, 0x10002c39, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3789 | `0x5c53c8` | **PTRSUB** | `(unique, 0x10005659, 8)` | `(unique, 0x10005651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3790 | `0x5c53c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005659, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3791 | `0x5c53cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3792 | `0x5c53cc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5c53cc` | **PTRSUB** | `(unique, 0x10002c51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3794 | `0x5c53cc` | **PTRADD** | `(unique, 0x10005669, 8)` | `(unique, 0x10002c51, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3795 | `0x5c53cc` | **PTRSUB** | `(unique, 0x10005671, 8)` | `(unique, 0x10005669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3796 | `0x5c53cc` | **PTRADD** | `(unique, 0x10006859, 8)` | `(unique, 0x10005671, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3797 | `0x5c53cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006859, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3798 | `0x5c53d0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1d, 4)` | Direct function call |
| 3799 | `0x5c53d0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x5c53d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005681, 8)` | Load value from memory address |
| 3801 | `0x5c53d4` | **PTRSUB** | `(unique, 0x10002c61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3802 | `0x5c53d4` | **PTRSUB** | `(unique, 0x10002c71, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3803 | `0x5c53d4` | **PTRSUB** | `(unique, 0x10005681, 8)` | `(unique, 0x10002c71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3804 | `0x5c53d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c61, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3805 | `0x5c53d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c89, 8)` | Load value from memory address |
| 3806 | `0x5c53d8` | **PTRSUB** | `(unique, 0x10002c79, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3807 | `0x5c53d8` | **PTRSUB** | `(unique, 0x10002c89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x5c53d8` | **PTRADD** | `(unique, 0x10005691, 8)` | `(unique, 0x10002c79, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3809 | `0x5c53d8` | **PTRSUB** | `(unique, 0x10005699, 8)` | `(unique, 0x10005691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x5c53d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005699, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3811 | `0x5c53dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ca1, 8)` | Load value from memory address |
| 3812 | `0x5c53dc` | **PTRSUB** | `(unique, 0x10002c91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3813 | `0x5c53dc` | **PTRSUB** | `(unique, 0x10002ca1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x5c53dc` | **PTRADD** | `(unique, 0x100056a9, 8)` | `(unique, 0x10002c91, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3815 | `0x5c53dc` | **PTRSUB** | `(unique, 0x100056b1, 8)` | `(unique, 0x100056a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3816 | `0x5c53dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100056b1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3817 | `0x5c53e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3818 | `0x5c53ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3819 | `0x5c53ec` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3820 | `0x5c53ec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c01, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x5c53ec` | **COPY** | `(unique, 0x10006c01, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3822 | `0x5c53f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3823 | `0x5c53f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002cb9, 8)` | Load value from memory address |
| 3824 | `0x5c53f4` | **PTRSUB** | `(unique, 0x10002ca9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3825 | `0x5c53f4` | **PTRSUB** | `(unique, 0x10002cb9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3826 | `0x5c53f4` | **PTRADD** | `(unique, 0x100056c1, 8)` | `(unique, 0x10002ca9, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3827 | `0x5c53f4` | **PTRSUB** | `(unique, 0x100056c9, 8)` | `(unique, 0x100056c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3828 | `0x5c53f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100056c9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3829 | `0x5c53f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3830 | `0x5c53f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d49, 4), (unique, 0x10006d4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x5c53f8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3832 | `0x5c53f8` | **COPY** | `(unique, 0x10006d49, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3833 | `0x5c53f8` | **COPY** | `(unique, 0x10006d4d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3834 | `0x5c53fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3835 | `0x5c5400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3836 | `0x5c5400` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3837 | `0x5c5400` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x5c5404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3839 | `0x5c5408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3840 | `0x5c5408` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3841 | `0x5c5408` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x5c5410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3843 | `0x5c5418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100056d9, 8), (const, 0x414, 4)` | Store value to memory address |
| 3844 | `0x5c5418` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5c5418` | **PTRSUB** | `(unique, 0x10002cc1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3846 | `0x5c5418` | **PTRSUB** | `(unique, 0x10002cd1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x5c5418` | **PTRSUB** | `(unique, 0x100056d9, 8)` | `(unique, 0x10002cd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3848 | `0x5c5418` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002cc1, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3849 | `0x5c541c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3850 | `0x5c541c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x15b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5c541c` | **PTRSUB** | `(unique, 0x10002cd9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x5c541c` | **PTRADD** | `(unique, 0x100056e9, 8)` | `(unique, 0x10002cd9, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3853 | `0x5c541c` | **PTRSUB** | `(unique, 0x100056f1, 8)` | `(unique, 0x100056e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x5c541c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100056f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3855 | `0x5c5420` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1d, 4)` | Direct function call |
| 3856 | `0x5c5420` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5c5424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005701, 8)` | Load value from memory address |
| 3858 | `0x5c5424` | **PTRSUB** | `(unique, 0x10002ce9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3859 | `0x5c5424` | **PTRSUB** | `(unique, 0x10002cf9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3860 | `0x5c5424` | **PTRSUB** | `(unique, 0x10005701, 8)` | `(unique, 0x10002cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3861 | `0x5c5424` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ce9, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3862 | `0x5c5428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d11, 8)` | Load value from memory address |
| 3863 | `0x5c5428` | **PTRSUB** | `(unique, 0x10002d01, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3864 | `0x5c5428` | **PTRSUB** | `(unique, 0x10002d11, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3865 | `0x5c5428` | **PTRADD** | `(unique, 0x10005711, 8)` | `(unique, 0x10002d01, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3866 | `0x5c5428` | **PTRSUB** | `(unique, 0x10005719, 8)` | `(unique, 0x10005711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3867 | `0x5c5428` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005719, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3868 | `0x5c542c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d29, 8)` | Load value from memory address |
| 3869 | `0x5c542c` | **PTRSUB** | `(unique, 0x10002d19, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3870 | `0x5c542c` | **PTRSUB** | `(unique, 0x10002d29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3871 | `0x5c542c` | **PTRADD** | `(unique, 0x10005729, 8)` | `(unique, 0x10002d19, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3872 | `0x5c542c` | **PTRSUB** | `(unique, 0x10005731, 8)` | `(unique, 0x10005729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3873 | `0x5c542c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005731, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3874 | `0x5c5434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3875 | `0x5c543c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3876 | `0x5c543c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3877 | `0x5c543c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bfd, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x5c543c` | **COPY** | `(unique, 0x10006bfd, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3879 | `0x5c5440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3880 | `0x5c5444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d41, 8)` | Load value from memory address |
| 3881 | `0x5c5444` | **PTRSUB** | `(unique, 0x10002d31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3882 | `0x5c5444` | **PTRSUB** | `(unique, 0x10002d41, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3883 | `0x5c5444` | **PTRADD** | `(unique, 0x10005741, 8)` | `(unique, 0x10002d31, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3884 | `0x5c5444` | **PTRSUB** | `(unique, 0x10005749, 8)` | `(unique, 0x10005741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3885 | `0x5c5444` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005749, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3886 | `0x5c5448` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3887 | `0x5c5448` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d41, 4), (unique, 0x10006d45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x5c5448` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3889 | `0x5c5448` | **COPY** | `(unique, 0x10006d41, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3890 | `0x5c5448` | **COPY** | `(unique, 0x10006d45, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3891 | `0x5c544c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3892 | `0x5c5450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3893 | `0x5c5450` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3894 | `0x5c5450` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x5c5454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3896 | `0x5c5458` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3897 | `0x5c5458` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3898 | `0x5c5458` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x5c5460` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3900 | `0x5c5468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d59, 8), (const, 0x48, 4)` | Store value to memory address |
| 3901 | `0x5c5468` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x160e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5c5468` | **PTRSUB** | `(unique, 0x10002d49, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3903 | `0x5c5468` | **PTRSUB** | `(unique, 0x10002d59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3904 | `0x5c5468` | **PTRADD** | `(unique, 0x10005759, 8)` | `(unique, 0x10002d49, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3905 | `0x5c5468` | **PTRSUB** | `(unique, 0x10005761, 8)` | `(unique, 0x10005759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3906 | `0x5c5468` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005761, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3907 | `0x5c546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3908 | `0x5c546c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5c546c` | **PTRSUB** | `(unique, 0x10002d61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3910 | `0x5c546c` | **PTRADD** | `(unique, 0x10005771, 8)` | `(unique, 0x10002d61, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3911 | `0x5c546c` | **PTRSUB** | `(unique, 0x10005779, 8)` | `(unique, 0x10005771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3912 | `0x5c546c` | **PTRADD** | `(unique, 0x100068a9, 8)` | `(unique, 0x10005779, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3913 | `0x5c546c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100068a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3914 | `0x5c5470` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 3915 | `0x5c5470` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5c5474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005789, 8)` | Load value from memory address |
| 3917 | `0x5c5474` | **PTRSUB** | `(unique, 0x10002d71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3918 | `0x5c5474` | **PTRSUB** | `(unique, 0x10002d81, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x5c5474` | **PTRSUB** | `(unique, 0x10005789, 8)` | `(unique, 0x10002d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3920 | `0x5c5474` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002d71, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3921 | `0x5c5478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d99, 8)` | Load value from memory address |
| 3922 | `0x5c5478` | **PTRSUB** | `(unique, 0x10002d89, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3923 | `0x5c5478` | **PTRSUB** | `(unique, 0x10002d99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x5c5478` | **PTRADD** | `(unique, 0x10005799, 8)` | `(unique, 0x10002d89, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3925 | `0x5c5478` | **PTRSUB** | `(unique, 0x100057a1, 8)` | `(unique, 0x10005799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x5c5478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100057a1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3927 | `0x5c547c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002db1, 8)` | Load value from memory address |
| 3928 | `0x5c547c` | **PTRSUB** | `(unique, 0x10002da1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x5c547c` | **PTRSUB** | `(unique, 0x10002db1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3930 | `0x5c547c` | **PTRADD** | `(unique, 0x100057b1, 8)` | `(unique, 0x10002da1, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3931 | `0x5c547c` | **PTRSUB** | `(unique, 0x100057b9, 8)` | `(unique, 0x100057b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3932 | `0x5c547c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100057b9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3933 | `0x5c5484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3934 | `0x5c548c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3935 | `0x5c548c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3936 | `0x5c548c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bf9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5c548c` | **COPY** | `(unique, 0x10006bf9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3938 | `0x5c5490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3939 | `0x5c5494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002dc9, 8)` | Load value from memory address |
| 3940 | `0x5c5494` | **PTRSUB** | `(unique, 0x10002db9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3941 | `0x5c5494` | **PTRSUB** | `(unique, 0x10002dc9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x5c5494` | **PTRADD** | `(unique, 0x100057c9, 8)` | `(unique, 0x10002db9, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3943 | `0x5c5494` | **PTRSUB** | `(unique, 0x100057d1, 8)` | `(unique, 0x100057c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3944 | `0x5c5494` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100057d1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3945 | `0x5c5498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3946 | `0x5c5498` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d39, 4), (unique, 0x10006d3d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5c5498` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3948 | `0x5c5498` | **COPY** | `(unique, 0x10006d39, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3949 | `0x5c5498` | **COPY** | `(unique, 0x10006d3d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3950 | `0x5c549c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3951 | `0x5c54a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3952 | `0x5c54a0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3953 | `0x5c54a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5c54a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3955 | `0x5c54a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3956 | `0x5c54a8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3957 | `0x5c54a8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5c54b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3959 | `0x5c54b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100057e1, 8), (const, 0x20, 4)` | Store value to memory address |
| 3960 | `0x5c54b8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x166c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5c54b8` | **PTRSUB** | `(unique, 0x10002dd1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x5c54b8` | **PTRSUB** | `(unique, 0x10002de1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x5c54b8` | **PTRSUB** | `(unique, 0x100057e1, 8)` | `(unique, 0x10002de1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3964 | `0x5c54b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002dd1, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3965 | `0x5c54bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3966 | `0x5c54bc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x166e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x5c54bc` | **PTRSUB** | `(unique, 0x10002de9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3968 | `0x5c54bc` | **PTRADD** | `(unique, 0x100057f1, 8)` | `(unique, 0x10002de9, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3969 | `0x5c54bc` | **PTRSUB** | `(unique, 0x100057f9, 8)` | `(unique, 0x100057f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3970 | `0x5c54bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100057f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x5c54c0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 3972 | `0x5c54c0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x5c54c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005809, 8)` | Load value from memory address |
| 3974 | `0x5c54c4` | **PTRSUB** | `(unique, 0x10002df9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3975 | `0x5c54c4` | **PTRSUB** | `(unique, 0x10002e09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3976 | `0x5c54c4` | **PTRSUB** | `(unique, 0x10005809, 8)` | `(unique, 0x10002e09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3977 | `0x5c54c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002df9, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3978 | `0x5c54c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e21, 8)` | Load value from memory address |
| 3979 | `0x5c54c8` | **PTRSUB** | `(unique, 0x10002e11, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3980 | `0x5c54c8` | **PTRSUB** | `(unique, 0x10002e21, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3981 | `0x5c54c8` | **PTRADD** | `(unique, 0x10005819, 8)` | `(unique, 0x10002e11, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3982 | `0x5c54c8` | **PTRSUB** | `(unique, 0x10005821, 8)` | `(unique, 0x10005819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3983 | `0x5c54c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005821, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3984 | `0x5c54cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e39, 8)` | Load value from memory address |
| 3985 | `0x5c54cc` | **PTRSUB** | `(unique, 0x10002e29, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3986 | `0x5c54cc` | **PTRSUB** | `(unique, 0x10002e39, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3987 | `0x5c54cc` | **PTRADD** | `(unique, 0x10005831, 8)` | `(unique, 0x10002e29, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3988 | `0x5c54cc` | **PTRSUB** | `(unique, 0x10005839, 8)` | `(unique, 0x10005831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3989 | `0x5c54cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005839, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3990 | `0x5c54d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3991 | `0x5c54dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3992 | `0x5c54dc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3993 | `0x5c54dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bf5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5c54dc` | **COPY** | `(unique, 0x10006bf5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3995 | `0x5c54e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3996 | `0x5c54e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e51, 8)` | Load value from memory address |
| 3997 | `0x5c54e4` | **PTRSUB** | `(unique, 0x10002e41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3998 | `0x5c54e4` | **PTRSUB** | `(unique, 0x10002e51, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3999 | `0x5c54e4` | **PTRADD** | `(unique, 0x10005849, 8)` | `(unique, 0x10002e41, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4000 | `0x5c54e4` | **PTRSUB** | `(unique, 0x10005851, 8)` | `(unique, 0x10005849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4001 | `0x5c54e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005851, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4002 | `0x5c54e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4003 | `0x5c54e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d31, 4), (unique, 0x10006d35, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x5c54e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4005 | `0x5c54e8` | **COPY** | `(unique, 0x10006d31, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4006 | `0x5c54e8` | **COPY** | `(unique, 0x10006d35, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4007 | `0x5c54ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4008 | `0x5c54f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4009 | `0x5c54f0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4010 | `0x5c54f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x5c54f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4012 | `0x5c54f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4013 | `0x5c54f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4014 | `0x5c54f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x5c54fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4016 | `0x5c5504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e69, 8), (const, 0x41a, 4)` | Store value to memory address |
| 4017 | `0x5c5504` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x16c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5c5504` | **PTRSUB** | `(unique, 0x10002e59, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4019 | `0x5c5504` | **PTRSUB** | `(unique, 0x10002e69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4020 | `0x5c5504` | **PTRADD** | `(unique, 0x10005861, 8)` | `(unique, 0x10002e59, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4021 | `0x5c5504` | **PTRSUB** | `(unique, 0x10005869, 8)` | `(unique, 0x10005861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4022 | `0x5c5504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005869, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4023 | `0x5c5508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4024 | `0x5c5508` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5c5508` | **PTRSUB** | `(unique, 0x10002e71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4026 | `0x5c5508` | **PTRADD** | `(unique, 0x10005879, 8)` | `(unique, 0x10002e71, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4027 | `0x5c5508` | **PTRSUB** | `(unique, 0x10005881, 8)` | `(unique, 0x10005879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4028 | `0x5c5508` | **PTRADD** | `(unique, 0x100068f9, 8)` | `(unique, 0x10005881, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4029 | `0x5c5508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100068f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4030 | `0x5c550c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x23, 4)` | Direct function call |
| 4031 | `0x5c550c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5c5510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005891, 8)` | Load value from memory address |
| 4033 | `0x5c5510` | **PTRSUB** | `(unique, 0x10002e81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4034 | `0x5c5510` | **PTRSUB** | `(unique, 0x10002e91, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4035 | `0x5c5510` | **PTRSUB** | `(unique, 0x10005891, 8)` | `(unique, 0x10002e91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4036 | `0x5c5510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002e81, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4037 | `0x5c5514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ea9, 8)` | Load value from memory address |
| 4038 | `0x5c5514` | **PTRSUB** | `(unique, 0x10002e99, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4039 | `0x5c5514` | **PTRSUB** | `(unique, 0x10002ea9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x5c5514` | **PTRADD** | `(unique, 0x100058a1, 8)` | `(unique, 0x10002e99, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4041 | `0x5c5514` | **PTRSUB** | `(unique, 0x100058a9, 8)` | `(unique, 0x100058a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4042 | `0x5c5514` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100058a9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4043 | `0x5c5518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ec1, 8)` | Load value from memory address |
| 4044 | `0x5c5518` | **PTRSUB** | `(unique, 0x10002eb1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4045 | `0x5c5518` | **PTRSUB** | `(unique, 0x10002ec1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4046 | `0x5c5518` | **PTRADD** | `(unique, 0x100058b9, 8)` | `(unique, 0x10002eb1, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4047 | `0x5c5518` | **PTRSUB** | `(unique, 0x100058c1, 8)` | `(unique, 0x100058b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4048 | `0x5c5518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100058c1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4049 | `0x5c5520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4050 | `0x5c5528` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4051 | `0x5c5528` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4052 | `0x5c5528` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bf1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x5c5528` | **COPY** | `(unique, 0x10006bf1, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4054 | `0x5c552c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4055 | `0x5c5530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ed9, 8)` | Load value from memory address |
| 4056 | `0x5c5530` | **PTRSUB** | `(unique, 0x10002ec9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4057 | `0x5c5530` | **PTRSUB** | `(unique, 0x10002ed9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4058 | `0x5c5530` | **PTRADD** | `(unique, 0x100058d1, 8)` | `(unique, 0x10002ec9, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4059 | `0x5c5530` | **PTRSUB** | `(unique, 0x100058d9, 8)` | `(unique, 0x100058d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4060 | `0x5c5530` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100058d9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4061 | `0x5c5534` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4062 | `0x5c5534` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d29, 4), (unique, 0x10006d2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x5c5534` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4064 | `0x5c5534` | **COPY** | `(unique, 0x10006d29, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4065 | `0x5c5534` | **COPY** | `(unique, 0x10006d2d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4066 | `0x5c5538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4067 | `0x5c553c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4068 | `0x5c553c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4069 | `0x5c553c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x5c5540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4071 | `0x5c5544` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4072 | `0x5c5544` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4073 | `0x5c5544` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x5c554c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4075 | `0x5c5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100058e9, 8), (const, 0x45, 4)` | Store value to memory address |
| 4076 | `0x5c5554` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5c5554` | **PTRSUB** | `(unique, 0x10002ee1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x5c5554` | **PTRSUB** | `(unique, 0x10002ef1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4079 | `0x5c5554` | **PTRSUB** | `(unique, 0x100058e9, 8)` | `(unique, 0x10002ef1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4080 | `0x5c5554` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ee1, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4081 | `0x5c5558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4082 | `0x5c5558` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5c5558` | **PTRSUB** | `(unique, 0x10002ef9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4084 | `0x5c5558` | **PTRADD** | `(unique, 0x100058f9, 8)` | `(unique, 0x10002ef9, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4085 | `0x5c5558` | **PTRSUB** | `(unique, 0x10005901, 8)` | `(unique, 0x100058f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4086 | `0x5c5558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005901, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4087 | `0x5c555c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x26, 4)` | Direct function call |
| 4088 | `0x5c555c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5c5560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005911, 8)` | Load value from memory address |
| 4090 | `0x5c5560` | **PTRSUB** | `(unique, 0x10002f09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4091 | `0x5c5560` | **PTRSUB** | `(unique, 0x10002f19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4092 | `0x5c5560` | **PTRSUB** | `(unique, 0x10005911, 8)` | `(unique, 0x10002f19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4093 | `0x5c5560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f09, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4094 | `0x5c5564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f31, 8)` | Load value from memory address |
| 4095 | `0x5c5564` | **PTRSUB** | `(unique, 0x10002f21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4096 | `0x5c5564` | **PTRSUB** | `(unique, 0x10002f31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4097 | `0x5c5564` | **PTRADD** | `(unique, 0x10005921, 8)` | `(unique, 0x10002f21, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4098 | `0x5c5564` | **PTRSUB** | `(unique, 0x10005929, 8)` | `(unique, 0x10005921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4099 | `0x5c5564` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005929, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4100 | `0x5c5568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f49, 8)` | Load value from memory address |
| 4101 | `0x5c5568` | **PTRSUB** | `(unique, 0x10002f39, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4102 | `0x5c5568` | **PTRSUB** | `(unique, 0x10002f49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4103 | `0x5c5568` | **PTRADD** | `(unique, 0x10005939, 8)` | `(unique, 0x10002f39, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4104 | `0x5c5568` | **PTRSUB** | `(unique, 0x10005941, 8)` | `(unique, 0x10005939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4105 | `0x5c5568` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005941, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4106 | `0x5c5570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4107 | `0x5c5578` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4108 | `0x5c5578` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4109 | `0x5c5578` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x5c557c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4111 | `0x5c5580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f61, 8)` | Load value from memory address |
| 4112 | `0x5c5580` | **PTRSUB** | `(unique, 0x10002f51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4113 | `0x5c5580` | **PTRSUB** | `(unique, 0x10002f61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4114 | `0x5c5580` | **PTRADD** | `(unique, 0x10005951, 8)` | `(unique, 0x10002f51, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4115 | `0x5c5580` | **PTRSUB** | `(unique, 0x10005959, 8)` | `(unique, 0x10005951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4116 | `0x5c5580` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005959, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4117 | `0x5c5584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4118 | `0x5c5584` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d21, 4), (unique, 0x10006d25, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x5c5584` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4120 | `0x5c5584` | **COPY** | `(unique, 0x10006d21, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4121 | `0x5c5584` | **COPY** | `(unique, 0x10006d25, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4122 | `0x5c5588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4123 | `0x5c558c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4124 | `0x5c558c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4125 | `0x5c558c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x5c5590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4127 | `0x5c5594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4128 | `0x5c5594` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4129 | `0x5c5594` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x5c559c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4131 | `0x5c55a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005969, 8), (const, 0x407, 4)` | Store value to memory address |
| 4132 | `0x5c55a4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x177f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5c55a4` | **PTRSUB** | `(unique, 0x10002f69, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x5c55a4` | **PTRSUB** | `(unique, 0x10002f79, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4135 | `0x5c55a4` | **PTRSUB** | `(unique, 0x10005969, 8)` | `(unique, 0x10002f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4136 | `0x5c55a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f69, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4137 | `0x5c55a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4138 | `0x5c55a8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5c55a8` | **PTRSUB** | `(unique, 0x10002f81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4140 | `0x5c55a8` | **PTRADD** | `(unique, 0x10005979, 8)` | `(unique, 0x10002f81, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4141 | `0x5c55a8` | **PTRSUB** | `(unique, 0x10005981, 8)` | `(unique, 0x10005979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4142 | `0x5c55a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005981, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4143 | `0x5c55ac` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x27, 4)` | Direct function call |
| 4144 | `0x5c55ac` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x5c55b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005991, 8)` | Load value from memory address |
| 4146 | `0x5c55b0` | **PTRSUB** | `(unique, 0x10002f91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4147 | `0x5c55b0` | **PTRSUB** | `(unique, 0x10002fa1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x5c55b0` | **PTRSUB** | `(unique, 0x10005991, 8)` | `(unique, 0x10002fa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x5c55b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f91, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4150 | `0x5c55b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fb9, 8)` | Load value from memory address |
| 4151 | `0x5c55b4` | **PTRSUB** | `(unique, 0x10002fa9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4152 | `0x5c55b4` | **PTRSUB** | `(unique, 0x10002fb9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4153 | `0x5c55b4` | **PTRADD** | `(unique, 0x100059a1, 8)` | `(unique, 0x10002fa9, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4154 | `0x5c55b4` | **PTRSUB** | `(unique, 0x100059a9, 8)` | `(unique, 0x100059a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x5c55b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100059a9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4156 | `0x5c55b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fd1, 8)` | Load value from memory address |
| 4157 | `0x5c55b8` | **PTRSUB** | `(unique, 0x10002fc1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x5c55b8` | **PTRSUB** | `(unique, 0x10002fd1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4159 | `0x5c55b8` | **PTRADD** | `(unique, 0x100059b9, 8)` | `(unique, 0x10002fc1, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4160 | `0x5c55b8` | **PTRSUB** | `(unique, 0x100059c1, 8)` | `(unique, 0x100059b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4161 | `0x5c55b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100059c1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4162 | `0x5c55c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4163 | `0x5c55c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4164 | `0x5c55c8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4165 | `0x5c55c8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bed, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x5c55c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4167 | `0x5c55c8` | **COPY** | `(unique, 0x10006bed, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4168 | `0x5c55cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4169 | `0x5c55d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fe9, 8)` | Load value from memory address |
| 4170 | `0x5c55d0` | **PTRSUB** | `(unique, 0x10002fd9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4171 | `0x5c55d0` | **PTRSUB** | `(unique, 0x10002fe9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4172 | `0x5c55d0` | **PTRADD** | `(unique, 0x100059d1, 8)` | `(unique, 0x10002fd9, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4173 | `0x5c55d0` | **PTRSUB** | `(unique, 0x100059d9, 8)` | `(unique, 0x100059d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4174 | `0x5c55d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100059d9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4175 | `0x5c55d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4176 | `0x5c55d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d19, 4), (unique, 0x10006d1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x5c55d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4178 | `0x5c55d4` | **COPY** | `(unique, 0x10006d19, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4179 | `0x5c55d4` | **COPY** | `(unique, 0x10006d1d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4180 | `0x5c55d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4181 | `0x5c55dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4182 | `0x5c55dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4183 | `0x5c55dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x5c55e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4185 | `0x5c55e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4186 | `0x5c55e4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4187 | `0x5c55e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x5c55ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4189 | `0x5c55f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100059e9, 8), (const, 0x40a, 4)` | Store value to memory address |
| 4190 | `0x5c55f4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5c55f4` | **PTRSUB** | `(unique, 0x10002ff1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4192 | `0x5c55f4` | **PTRSUB** | `(unique, 0x10003001, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4193 | `0x5c55f4` | **PTRSUB** | `(unique, 0x100059e9, 8)` | `(unique, 0x10003001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x5c55f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ff1, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4195 | `0x5c55f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4196 | `0x5c55f8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x17dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5c55f8` | **PTRSUB** | `(unique, 0x10003009, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4198 | `0x5c55f8` | **PTRADD** | `(unique, 0x100059f9, 8)` | `(unique, 0x10003009, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4199 | `0x5c55f8` | **PTRSUB** | `(unique, 0x10005a01, 8)` | `(unique, 0x100059f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4200 | `0x5c55f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005a01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4201 | `0x5c55fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 4202 | `0x5c55fc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x17df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5c5600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a11, 8)` | Load value from memory address |
| 4204 | `0x5c5600` | **PTRSUB** | `(unique, 0x10003019, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4205 | `0x5c5600` | **PTRSUB** | `(unique, 0x10003029, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4206 | `0x5c5600` | **PTRSUB** | `(unique, 0x10005a11, 8)` | `(unique, 0x10003029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4207 | `0x5c5600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003019, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4208 | `0x5c5604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003041, 8)` | Load value from memory address |
| 4209 | `0x5c5604` | **PTRSUB** | `(unique, 0x10003031, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4210 | `0x5c5604` | **PTRSUB** | `(unique, 0x10003041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4211 | `0x5c5604` | **PTRADD** | `(unique, 0x10005a21, 8)` | `(unique, 0x10003031, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4212 | `0x5c5604` | **PTRSUB** | `(unique, 0x10005a29, 8)` | `(unique, 0x10005a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x5c5604` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005a29, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4214 | `0x5c5608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003059, 8)` | Load value from memory address |
| 4215 | `0x5c5608` | **PTRSUB** | `(unique, 0x10003049, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4216 | `0x5c5608` | **PTRSUB** | `(unique, 0x10003059, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4217 | `0x5c5608` | **PTRADD** | `(unique, 0x10005a39, 8)` | `(unique, 0x10003049, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4218 | `0x5c5608` | **PTRSUB** | `(unique, 0x10005a41, 8)` | `(unique, 0x10005a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4219 | `0x5c5608` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005a41, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4220 | `0x5c5610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4221 | `0x5c5618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4222 | `0x5c5618` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4223 | `0x5c5618` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006be9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x5c5618` | **COPY** | `(unique, 0x10006be9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4225 | `0x5c561c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4226 | `0x5c5620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003071, 8)` | Load value from memory address |
| 4227 | `0x5c5620` | **PTRSUB** | `(unique, 0x10003061, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x5c5620` | **PTRSUB** | `(unique, 0x10003071, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x5c5620` | **PTRADD** | `(unique, 0x10005a51, 8)` | `(unique, 0x10003061, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4230 | `0x5c5620` | **PTRSUB** | `(unique, 0x10005a59, 8)` | `(unique, 0x10005a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x5c5620` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005a59, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4232 | `0x5c5624` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4233 | `0x5c5624` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d11, 4), (unique, 0x10006d15, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x5c5624` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4235 | `0x5c5624` | **COPY** | `(unique, 0x10006d11, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4236 | `0x5c5624` | **COPY** | `(unique, 0x10006d15, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4237 | `0x5c5628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4238 | `0x5c562c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4239 | `0x5c562c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4240 | `0x5c562c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x5c5630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4242 | `0x5c5634` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4243 | `0x5c5634` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4244 | `0x5c5634` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x5c563c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4246 | `0x5c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005a69, 8), (const, 0x405, 4)` | Store value to memory address |
| 4247 | `0x5c5644` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5c5644` | **PTRSUB** | `(unique, 0x10003079, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4249 | `0x5c5644` | **PTRSUB** | `(unique, 0x10003089, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x5c5644` | **PTRSUB** | `(unique, 0x10005a69, 8)` | `(unique, 0x10003089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4251 | `0x5c5644` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003079, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4252 | `0x5c5648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4253 | `0x5c5648` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5c5648` | **PTRSUB** | `(unique, 0x10003091, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4255 | `0x5c5648` | **PTRADD** | `(unique, 0x10005a79, 8)` | `(unique, 0x10003091, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4256 | `0x5c5648` | **PTRSUB** | `(unique, 0x10005a81, 8)` | `(unique, 0x10005a79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x5c5648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005a81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4258 | `0x5c564c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x29, 4)` | Direct function call |
| 4259 | `0x5c564c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5c5650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a91, 8)` | Load value from memory address |
| 4261 | `0x5c5650` | **PTRSUB** | `(unique, 0x100030a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4262 | `0x5c5650` | **PTRSUB** | `(unique, 0x100030b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4263 | `0x5c5650` | **PTRSUB** | `(unique, 0x10005a91, 8)` | `(unique, 0x100030b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4264 | `0x5c5650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100030a1, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4265 | `0x5c5654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100030c9, 8)` | Load value from memory address |
| 4266 | `0x5c5654` | **PTRSUB** | `(unique, 0x100030b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4267 | `0x5c5654` | **PTRSUB** | `(unique, 0x100030c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4268 | `0x5c5654` | **PTRADD** | `(unique, 0x10005aa1, 8)` | `(unique, 0x100030b9, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4269 | `0x5c5654` | **PTRSUB** | `(unique, 0x10005aa9, 8)` | `(unique, 0x10005aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4270 | `0x5c5654` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005aa9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4271 | `0x5c5658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100030e1, 8)` | Load value from memory address |
| 4272 | `0x5c5658` | **PTRSUB** | `(unique, 0x100030d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4273 | `0x5c5658` | **PTRSUB** | `(unique, 0x100030e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4274 | `0x5c5658` | **PTRADD** | `(unique, 0x10005ab9, 8)` | `(unique, 0x100030d1, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4275 | `0x5c5658` | **PTRSUB** | `(unique, 0x10005ac1, 8)` | `(unique, 0x10005ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4276 | `0x5c5658` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005ac1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4277 | `0x5c5660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4278 | `0x5c5668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4279 | `0x5c5668` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4280 | `0x5c5668` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006be5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x5c5668` | **COPY** | `(unique, 0x10006be5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4282 | `0x5c566c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4283 | `0x5c5670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100030f9, 8)` | Load value from memory address |
| 4284 | `0x5c5670` | **PTRSUB** | `(unique, 0x100030e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4285 | `0x5c5670` | **PTRSUB** | `(unique, 0x100030f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4286 | `0x5c5670` | **PTRADD** | `(unique, 0x10005ad1, 8)` | `(unique, 0x100030e9, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4287 | `0x5c5670` | **PTRSUB** | `(unique, 0x10005ad9, 8)` | `(unique, 0x10005ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4288 | `0x5c5670` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005ad9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4289 | `0x5c5674` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4290 | `0x5c5674` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d09, 4), (unique, 0x10006d0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x5c5674` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4292 | `0x5c5674` | **COPY** | `(unique, 0x10006d09, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4293 | `0x5c5674` | **COPY** | `(unique, 0x10006d0d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4294 | `0x5c5678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4295 | `0x5c567c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4296 | `0x5c567c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4297 | `0x5c567c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x5c5680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4299 | `0x5c5684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4300 | `0x5c5684` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4301 | `0x5c5684` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x5c568c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4303 | `0x5c5694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005ae9, 8), (const, 0x40c, 4)` | Store value to memory address |
| 4304 | `0x5c5694` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x5c5694` | **PTRSUB** | `(unique, 0x10003101, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4306 | `0x5c5694` | **PTRSUB** | `(unique, 0x10003111, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4307 | `0x5c5694` | **PTRSUB** | `(unique, 0x10005ae9, 8)` | `(unique, 0x10003111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4308 | `0x5c5694` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003101, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4309 | `0x5c5698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4310 | `0x5c5698` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5c5698` | **PTRSUB** | `(unique, 0x10003119, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4312 | `0x5c5698` | **PTRADD** | `(unique, 0x10005af9, 8)` | `(unique, 0x10003119, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4313 | `0x5c5698` | **PTRSUB** | `(unique, 0x10005b01, 8)` | `(unique, 0x10005af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4314 | `0x5c5698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005b01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4315 | `0x5c569c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 4316 | `0x5c569c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5c56a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b11, 8)` | Load value from memory address |
| 4318 | `0x5c56a0` | **PTRSUB** | `(unique, 0x10003129, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4319 | `0x5c56a0` | **PTRSUB** | `(unique, 0x10003139, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4320 | `0x5c56a0` | **PTRSUB** | `(unique, 0x10005b11, 8)` | `(unique, 0x10003139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4321 | `0x5c56a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003129, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4322 | `0x5c56a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003151, 8)` | Load value from memory address |
| 4323 | `0x5c56a4` | **PTRSUB** | `(unique, 0x10003141, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4324 | `0x5c56a4` | **PTRSUB** | `(unique, 0x10003151, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4325 | `0x5c56a4` | **PTRADD** | `(unique, 0x10005b21, 8)` | `(unique, 0x10003141, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4326 | `0x5c56a4` | **PTRSUB** | `(unique, 0x10005b29, 8)` | `(unique, 0x10005b21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4327 | `0x5c56a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005b29, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4328 | `0x5c56a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003169, 8)` | Load value from memory address |
| 4329 | `0x5c56a8` | **PTRSUB** | `(unique, 0x10003159, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4330 | `0x5c56a8` | **PTRSUB** | `(unique, 0x10003169, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4331 | `0x5c56a8` | **PTRADD** | `(unique, 0x10005b39, 8)` | `(unique, 0x10003159, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4332 | `0x5c56a8` | **PTRSUB** | `(unique, 0x10005b41, 8)` | `(unique, 0x10005b39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4333 | `0x5c56a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005b41, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4334 | `0x5c56b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4335 | `0x5c56b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4336 | `0x5c56b8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4337 | `0x5c56b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006be1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x5c56b8` | **COPY** | `(unique, 0x10006be1, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4339 | `0x5c56bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4340 | `0x5c56c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003181, 8)` | Load value from memory address |
| 4341 | `0x5c56c0` | **PTRSUB** | `(unique, 0x10003171, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4342 | `0x5c56c0` | **PTRSUB** | `(unique, 0x10003181, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4343 | `0x5c56c0` | **PTRADD** | `(unique, 0x10005b51, 8)` | `(unique, 0x10003171, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4344 | `0x5c56c0` | **PTRSUB** | `(unique, 0x10005b59, 8)` | `(unique, 0x10005b51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4345 | `0x5c56c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005b59, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4346 | `0x5c56c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4347 | `0x5c56c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d01, 4), (unique, 0x10006d05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x5c56c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4349 | `0x5c56c4` | **COPY** | `(unique, 0x10006d01, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4350 | `0x5c56c4` | **COPY** | `(unique, 0x10006d05, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4351 | `0x5c56c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4352 | `0x5c56cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4353 | `0x5c56cc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4354 | `0x5c56cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x5c56d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4356 | `0x5c56d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4357 | `0x5c56d4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4358 | `0x5c56d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x5c56dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4360 | `0x5c56e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003199, 8), (const, 0x3f8, 4)` | Store value to memory address |
| 4361 | `0x5c56e4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5c56e4` | **PTRSUB** | `(unique, 0x10003189, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4363 | `0x5c56e4` | **PTRSUB** | `(unique, 0x10003199, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4364 | `0x5c56e4` | **PTRADD** | `(unique, 0x10005b69, 8)` | `(unique, 0x10003189, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4365 | `0x5c56e4` | **PTRSUB** | `(unique, 0x10005b71, 8)` | `(unique, 0x10005b69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x5c56e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005b71, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4367 | `0x5c56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4368 | `0x5c56e8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5c56e8` | **PTRSUB** | `(unique, 0x100031a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4370 | `0x5c56e8` | **PTRADD** | `(unique, 0x10005b81, 8)` | `(unique, 0x100031a1, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4371 | `0x5c56e8` | **PTRSUB** | `(unique, 0x10005b89, 8)` | `(unique, 0x10005b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4372 | `0x5c56e8` | **PTRADD** | `(unique, 0x100069c9, 8)` | `(unique, 0x10005b89, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4373 | `0x5c56e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100069c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4374 | `0x5c56ec` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x29, 4)` | Direct function call |
| 4375 | `0x5c56ec` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x18f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x5c56f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b99, 8)` | Load value from memory address |
| 4377 | `0x5c56f0` | **PTRSUB** | `(unique, 0x100031b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4378 | `0x5c56f0` | **PTRSUB** | `(unique, 0x100031c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4379 | `0x5c56f0` | **PTRSUB** | `(unique, 0x10005b99, 8)` | `(unique, 0x100031c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4380 | `0x5c56f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100031b1, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4381 | `0x5c56f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100031d9, 8)` | Load value from memory address |
| 4382 | `0x5c56f4` | **PTRSUB** | `(unique, 0x100031c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4383 | `0x5c56f4` | **PTRSUB** | `(unique, 0x100031d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4384 | `0x5c56f4` | **PTRADD** | `(unique, 0x10005ba9, 8)` | `(unique, 0x100031c9, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4385 | `0x5c56f4` | **PTRSUB** | `(unique, 0x10005bb1, 8)` | `(unique, 0x10005ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4386 | `0x5c56f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005bb1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4387 | `0x5c56f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100031f1, 8)` | Load value from memory address |
| 4388 | `0x5c56f8` | **PTRSUB** | `(unique, 0x100031e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4389 | `0x5c56f8` | **PTRSUB** | `(unique, 0x100031f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4390 | `0x5c56f8` | **PTRADD** | `(unique, 0x10005bc1, 8)` | `(unique, 0x100031e1, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4391 | `0x5c56f8` | **PTRSUB** | `(unique, 0x10005bc9, 8)` | `(unique, 0x10005bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4392 | `0x5c56f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005bc9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4393 | `0x5c5700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4394 | `0x5c5708` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4395 | `0x5c5708` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4396 | `0x5c5708` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bdd, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x5c5708` | **COPY** | `(unique, 0x10006bdd, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4398 | `0x5c570c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4399 | `0x5c5710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003209, 8)` | Load value from memory address |
| 4400 | `0x5c5710` | **PTRSUB** | `(unique, 0x100031f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4401 | `0x5c5710` | **PTRSUB** | `(unique, 0x10003209, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4402 | `0x5c5710` | **PTRADD** | `(unique, 0x10005bd9, 8)` | `(unique, 0x100031f9, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4403 | `0x5c5710` | **PTRSUB** | `(unique, 0x10005be1, 8)` | `(unique, 0x10005bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x5c5710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005be1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4405 | `0x5c5714` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4406 | `0x5c5714` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006cf9, 4), (unique, 0x10006cfd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x5c5714` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4408 | `0x5c5714` | **COPY** | `(unique, 0x10006cf9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4409 | `0x5c5714` | **COPY** | `(unique, 0x10006cfd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4410 | `0x5c5718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4411 | `0x5c571c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4412 | `0x5c571c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4413 | `0x5c571c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x5c5720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4415 | `0x5c5724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4416 | `0x5c5724` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4417 | `0x5c5724` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x5c5728` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4419 | `0x5c5734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003221, 8), (const, 0x3f6, 4)` | Store value to memory address |
| 4420 | `0x5c5734` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5c5734` | **PTRSUB** | `(unique, 0x10003211, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4422 | `0x5c5734` | **PTRSUB** | `(unique, 0x10003221, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4423 | `0x5c5734` | **PTRADD** | `(unique, 0x10005bf1, 8)` | `(unique, 0x10003211, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4424 | `0x5c5734` | **PTRSUB** | `(unique, 0x10005bf9, 8)` | `(unique, 0x10005bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4425 | `0x5c5734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005bf9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4426 | `0x5c5738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4427 | `0x5c5738` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5c5738` | **PTRSUB** | `(unique, 0x10003229, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4429 | `0x5c5738` | **PTRADD** | `(unique, 0x10005c09, 8)` | `(unique, 0x10003229, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4430 | `0x5c5738` | **PTRSUB** | `(unique, 0x10005c11, 8)` | `(unique, 0x10005c09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4431 | `0x5c5738` | **PTRADD** | `(unique, 0x100069f9, 8)` | `(unique, 0x10005c11, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4432 | `0x5c5738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100069f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4433 | `0x5c573c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 4434 | `0x5c573c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5c5740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c21, 8)` | Load value from memory address |
| 4436 | `0x5c5740` | **PTRSUB** | `(unique, 0x10003239, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4437 | `0x5c5740` | **PTRSUB** | `(unique, 0x10003249, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4438 | `0x5c5740` | **PTRSUB** | `(unique, 0x10005c21, 8)` | `(unique, 0x10003249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4439 | `0x5c5740` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003239, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4440 | `0x5c5744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003261, 8)` | Load value from memory address |
| 4441 | `0x5c5744` | **PTRSUB** | `(unique, 0x10003251, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x5c5744` | **PTRSUB** | `(unique, 0x10003261, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x5c5744` | **PTRADD** | `(unique, 0x10005c31, 8)` | `(unique, 0x10003251, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4444 | `0x5c5744` | **PTRSUB** | `(unique, 0x10005c39, 8)` | `(unique, 0x10005c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x5c5744` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005c39, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4446 | `0x5c5748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003279, 8)` | Load value from memory address |
| 4447 | `0x5c5748` | **PTRSUB** | `(unique, 0x10003269, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4448 | `0x5c5748` | **PTRSUB** | `(unique, 0x10003279, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x5c5748` | **PTRADD** | `(unique, 0x10005c49, 8)` | `(unique, 0x10003269, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4450 | `0x5c5748` | **PTRSUB** | `(unique, 0x10005c51, 8)` | `(unique, 0x10005c49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4451 | `0x5c5748` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005c51, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4452 | `0x5c5750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4453 | `0x5c5758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4454 | `0x5c5758` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4455 | `0x5c5758` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bd9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x5c5758` | **COPY** | `(unique, 0x10006bd9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4457 | `0x5c575c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4458 | `0x5c5760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003291, 8)` | Load value from memory address |
| 4459 | `0x5c5760` | **PTRSUB** | `(unique, 0x10003281, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4460 | `0x5c5760` | **PTRSUB** | `(unique, 0x10003291, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x5c5760` | **PTRADD** | `(unique, 0x10005c61, 8)` | `(unique, 0x10003281, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4462 | `0x5c5760` | **PTRSUB** | `(unique, 0x10005c69, 8)` | `(unique, 0x10005c61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x5c5760` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005c69, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4464 | `0x5c5764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4465 | `0x5c5764` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006cf1, 4), (unique, 0x10006cf5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x5c5764` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4467 | `0x5c5764` | **COPY** | `(unique, 0x10006cf1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4468 | `0x5c5764` | **COPY** | `(unique, 0x10006cf5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4469 | `0x5c5768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4470 | `0x5c576c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4471 | `0x5c576c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4472 | `0x5c576c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4473 | `0x5c5770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4474 | `0x5c5774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4475 | `0x5c5774` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4476 | `0x5c5774` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4477 | `0x5c577c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4478 | `0x5c5784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005c79, 8), (const, 0x3ed, 4)` | Store value to memory address |
| 4479 | `0x5c5784` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x19ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5c5784` | **PTRSUB** | `(unique, 0x10003299, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4481 | `0x5c5784` | **PTRSUB** | `(unique, 0x100032a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4482 | `0x5c5784` | **PTRSUB** | `(unique, 0x10005c79, 8)` | `(unique, 0x100032a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x5c5784` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003299, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4484 | `0x5c5788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4485 | `0x5c5788` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5c5788` | **PTRSUB** | `(unique, 0x100032b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4487 | `0x5c5788` | **PTRADD** | `(unique, 0x10005c89, 8)` | `(unique, 0x100032b1, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4488 | `0x5c5788` | **PTRSUB** | `(unique, 0x10005c91, 8)` | `(unique, 0x10005c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4489 | `0x5c5788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005c91, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4490 | `0x5c578c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1b, 4)` | Direct function call |
| 4491 | `0x5c578c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x19af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5c5790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005ca1, 8)` | Load value from memory address |
| 4493 | `0x5c5790` | **PTRSUB** | `(unique, 0x100032c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4494 | `0x5c5790` | **PTRSUB** | `(unique, 0x100032d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4495 | `0x5c5790` | **PTRSUB** | `(unique, 0x10005ca1, 8)` | `(unique, 0x100032d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4496 | `0x5c5790` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100032c1, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4497 | `0x5c5794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100032e9, 8)` | Load value from memory address |
| 4498 | `0x5c5794` | **PTRSUB** | `(unique, 0x100032d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4499 | `0x5c5794` | **PTRSUB** | `(unique, 0x100032e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4500 | `0x5c5794` | **PTRADD** | `(unique, 0x10005cb1, 8)` | `(unique, 0x100032d9, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4501 | `0x5c5794` | **PTRSUB** | `(unique, 0x10005cb9, 8)` | `(unique, 0x10005cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4502 | `0x5c5794` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005cb9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4503 | `0x5c5798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003301, 8)` | Load value from memory address |
| 4504 | `0x5c5798` | **PTRSUB** | `(unique, 0x100032f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4505 | `0x5c5798` | **PTRSUB** | `(unique, 0x10003301, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4506 | `0x5c5798` | **PTRADD** | `(unique, 0x10005cc9, 8)` | `(unique, 0x100032f1, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4507 | `0x5c5798` | **PTRSUB** | `(unique, 0x10005cd1, 8)` | `(unique, 0x10005cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4508 | `0x5c5798` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005cd1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4509 | `0x5c57a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4510 | `0x5c57a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4511 | `0x5c57a8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4512 | `0x5c57a8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bd5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x5c57a8` | **COPY** | `(unique, 0x10006bd5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4514 | `0x5c57ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4515 | `0x5c57b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003319, 8)` | Load value from memory address |
| 4516 | `0x5c57b0` | **PTRSUB** | `(unique, 0x10003309, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4517 | `0x5c57b0` | **PTRSUB** | `(unique, 0x10003319, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4518 | `0x5c57b0` | **PTRADD** | `(unique, 0x10005ce1, 8)` | `(unique, 0x10003309, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4519 | `0x5c57b0` | **PTRSUB** | `(unique, 0x10005ce9, 8)` | `(unique, 0x10005ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4520 | `0x5c57b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005ce9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4521 | `0x5c57b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4522 | `0x5c57b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ce9, 4), (unique, 0x10006ced, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x5c57b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4524 | `0x5c57b4` | **COPY** | `(unique, 0x10006ce9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4525 | `0x5c57b4` | **COPY** | `(unique, 0x10006ced, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4526 | `0x5c57b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4527 | `0x5c57bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4528 | `0x5c57bc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4529 | `0x5c57bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x5c57c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4531 | `0x5c57c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4532 | `0x5c57c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4533 | `0x5c57c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x5c57c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4535 | `0x5c57d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005cf9, 8), (const, 0x3f6, 4)` | Store value to memory address |
| 4536 | `0x5c57d0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x5c57d0` | **PTRSUB** | `(unique, 0x10003321, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4538 | `0x5c57d0` | **PTRSUB** | `(unique, 0x10003331, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4539 | `0x5c57d0` | **PTRSUB** | `(unique, 0x10005cf9, 8)` | `(unique, 0x10003331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4540 | `0x5c57d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003321, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4541 | `0x5c57d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4542 | `0x5c57d4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1a08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x5c57d4` | **PTRSUB** | `(unique, 0x10003339, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4544 | `0x5c57d4` | **PTRADD** | `(unique, 0x10005d09, 8)` | `(unique, 0x10003339, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4545 | `0x5c57d4` | **PTRSUB** | `(unique, 0x10005d11, 8)` | `(unique, 0x10005d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4546 | `0x5c57d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005d11, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4547 | `0x5c57d8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1b, 4)` | Direct function call |
| 4548 | `0x5c57d8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x5c57dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005d21, 8)` | Load value from memory address |
| 4550 | `0x5c57dc` | **PTRSUB** | `(unique, 0x10003349, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4551 | `0x5c57dc` | **PTRSUB** | `(unique, 0x10003359, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4552 | `0x5c57dc` | **PTRSUB** | `(unique, 0x10005d21, 8)` | `(unique, 0x10003359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4553 | `0x5c57dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003349, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4554 | `0x5c57e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003371, 8)` | Load value from memory address |
| 4555 | `0x5c57e0` | **PTRSUB** | `(unique, 0x10003361, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4556 | `0x5c57e0` | **PTRSUB** | `(unique, 0x10003371, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4557 | `0x5c57e0` | **PTRADD** | `(unique, 0x10005d31, 8)` | `(unique, 0x10003361, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4558 | `0x5c57e0` | **PTRSUB** | `(unique, 0x10005d39, 8)` | `(unique, 0x10005d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4559 | `0x5c57e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005d39, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4560 | `0x5c57e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003389, 8)` | Load value from memory address |
| 4561 | `0x5c57e4` | **PTRSUB** | `(unique, 0x10003379, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4562 | `0x5c57e4` | **PTRSUB** | `(unique, 0x10003389, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4563 | `0x5c57e4` | **PTRADD** | `(unique, 0x10005d49, 8)` | `(unique, 0x10003379, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4564 | `0x5c57e4` | **PTRSUB** | `(unique, 0x10005d51, 8)` | `(unique, 0x10005d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4565 | `0x5c57e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005d51, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4566 | `0x5c57ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4567 | `0x5c57f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4568 | `0x5c57f4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4569 | `0x5c57f4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bd1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x5c57f4` | **COPY** | `(unique, 0x10006bd1, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4571 | `0x5c57f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4572 | `0x5c57fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100033a1, 8)` | Load value from memory address |
| 4573 | `0x5c57fc` | **PTRSUB** | `(unique, 0x10003391, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4574 | `0x5c57fc` | **PTRSUB** | `(unique, 0x100033a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4575 | `0x5c57fc` | **PTRADD** | `(unique, 0x10005d61, 8)` | `(unique, 0x10003391, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4576 | `0x5c57fc` | **PTRSUB** | `(unique, 0x10005d69, 8)` | `(unique, 0x10005d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4577 | `0x5c57fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005d69, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4578 | `0x5c5800` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4579 | `0x5c5800` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ce1, 4), (unique, 0x10006ce5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x5c5800` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4581 | `0x5c5800` | **COPY** | `(unique, 0x10006ce1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4582 | `0x5c5800` | **COPY** | `(unique, 0x10006ce5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4583 | `0x5c5804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4584 | `0x5c5808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4585 | `0x5c5808` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4586 | `0x5c5808` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x5c580c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4588 | `0x5c5810` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4589 | `0x5c5810` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4590 | `0x5c5810` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x5c5818` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4592 | `0x5c5820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033b9, 8), (const, 0x52, 4)` | Store value to memory address |
| 4593 | `0x5c5820` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5c5820` | **PTRSUB** | `(unique, 0x100033a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4595 | `0x5c5820` | **PTRSUB** | `(unique, 0x100033b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4596 | `0x5c5820` | **PTRADD** | `(unique, 0x10005d79, 8)` | `(unique, 0x100033a9, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4597 | `0x5c5820` | **PTRSUB** | `(unique, 0x10005d81, 8)` | `(unique, 0x10005d79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4598 | `0x5c5820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005d81, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4599 | `0x5c5824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4600 | `0x5c5824` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1a64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x5c5824` | **PTRSUB** | `(unique, 0x100033c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4602 | `0x5c5824` | **PTRADD** | `(unique, 0x10005d91, 8)` | `(unique, 0x100033c1, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4603 | `0x5c5824` | **PTRSUB** | `(unique, 0x10005d99, 8)` | `(unique, 0x10005d91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4604 | `0x5c5824` | **PTRADD** | `(unique, 0x10006a69, 8)` | `(unique, 0x10005d99, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4605 | `0x5c5824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006a69, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4606 | `0x5c5828` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2a, 4)` | Direct function call |
| 4607 | `0x5c5828` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1a66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x5c582c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005da9, 8)` | Load value from memory address |
| 4609 | `0x5c582c` | **PTRSUB** | `(unique, 0x100033d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4610 | `0x5c582c` | **PTRSUB** | `(unique, 0x100033e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4611 | `0x5c582c` | **PTRSUB** | `(unique, 0x10005da9, 8)` | `(unique, 0x100033e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x5c582c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100033d1, 8), (const, 0x2a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4613 | `0x5c5830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100033f9, 8)` | Load value from memory address |
| 4614 | `0x5c5830` | **PTRSUB** | `(unique, 0x100033e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4615 | `0x5c5830` | **PTRSUB** | `(unique, 0x100033f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4616 | `0x5c5830` | **PTRADD** | `(unique, 0x10005db9, 8)` | `(unique, 0x100033e9, 8), (const, 0x2a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4617 | `0x5c5830` | **PTRSUB** | `(unique, 0x10005dc1, 8)` | `(unique, 0x10005db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4618 | `0x5c5830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005dc1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4619 | `0x5c5834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003411, 8)` | Load value from memory address |
| 4620 | `0x5c5834` | **PTRSUB** | `(unique, 0x10003401, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4621 | `0x5c5834` | **PTRSUB** | `(unique, 0x10003411, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4622 | `0x5c5834` | **PTRADD** | `(unique, 0x10005dd1, 8)` | `(unique, 0x10003401, 8), (const, 0x2a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4623 | `0x5c5834` | **PTRSUB** | `(unique, 0x10005dd9, 8)` | `(unique, 0x10005dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4624 | `0x5c5834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005dd9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4625 | `0x5c583c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4626 | `0x5c5844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4627 | `0x5c5844` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4628 | `0x5c5844` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bcd, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x5c5844` | **COPY** | `(unique, 0x10006bcd, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4630 | `0x5c5848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4631 | `0x5c584c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003429, 8)` | Load value from memory address |
| 4632 | `0x5c584c` | **PTRSUB** | `(unique, 0x10003419, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4633 | `0x5c584c` | **PTRSUB** | `(unique, 0x10003429, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4634 | `0x5c584c` | **PTRADD** | `(unique, 0x10005de9, 8)` | `(unique, 0x10003419, 8), (const, 0x2a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4635 | `0x5c584c` | **PTRSUB** | `(unique, 0x10005df1, 8)` | `(unique, 0x10005de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4636 | `0x5c584c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005df1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4637 | `0x5c5850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4638 | `0x5c5850` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006cd9, 4), (unique, 0x10006cdd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x5c5850` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4640 | `0x5c5850` | **COPY** | `(unique, 0x10006cd9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4641 | `0x5c5850` | **COPY** | `(unique, 0x10006cdd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4642 | `0x5c5854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4643 | `0x5c5858` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4644 | `0x5c5858` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4645 | `0x5c5858` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x5c585c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4647 | `0x5c5860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4648 | `0x5c5860` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4649 | `0x5c5860` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x5c5868` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4651 | `0x5c5870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005e01, 8), (const, 0x5b, 4)` | Store value to memory address |
| 4652 | `0x5c5870` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1abe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x5c5870` | **PTRSUB** | `(unique, 0x10003431, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4654 | `0x5c5870` | **PTRSUB** | `(unique, 0x10003441, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4655 | `0x5c5870` | **PTRSUB** | `(unique, 0x10005e01, 8)` | `(unique, 0x10003441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4656 | `0x5c5870` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003431, 8), (const, 0x2a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4657 | `0x5c5874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4658 | `0x5c5874` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1ac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x5c5874` | **PTRSUB** | `(unique, 0x10003449, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4660 | `0x5c5874` | **PTRADD** | `(unique, 0x10005e11, 8)` | `(unique, 0x10003449, 8), (const, 0x2a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4661 | `0x5c5874` | **PTRSUB** | `(unique, 0x10005e19, 8)` | `(unique, 0x10005e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4662 | `0x5c5874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005e19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4663 | `0x5c5878` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2b, 4)` | Direct function call |
| 4664 | `0x5c5878` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x5c587c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005e29, 8)` | Load value from memory address |
| 4666 | `0x5c587c` | **PTRSUB** | `(unique, 0x10003459, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4667 | `0x5c587c` | **PTRSUB** | `(unique, 0x10003469, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4668 | `0x5c587c` | **PTRSUB** | `(unique, 0x10005e29, 8)` | `(unique, 0x10003469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4669 | `0x5c587c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003459, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4670 | `0x5c5880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003481, 8)` | Load value from memory address |
| 4671 | `0x5c5880` | **PTRSUB** | `(unique, 0x10003471, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4672 | `0x5c5880` | **PTRSUB** | `(unique, 0x10003481, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4673 | `0x5c5880` | **PTRADD** | `(unique, 0x10005e39, 8)` | `(unique, 0x10003471, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4674 | `0x5c5880` | **PTRSUB** | `(unique, 0x10005e41, 8)` | `(unique, 0x10005e39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4675 | `0x5c5880` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005e41, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4676 | `0x5c5884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003499, 8)` | Load value from memory address |
| 4677 | `0x5c5884` | **PTRSUB** | `(unique, 0x10003489, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4678 | `0x5c5884` | **PTRSUB** | `(unique, 0x10003499, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4679 | `0x5c5884` | **PTRADD** | `(unique, 0x10005e51, 8)` | `(unique, 0x10003489, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4680 | `0x5c5884` | **PTRSUB** | `(unique, 0x10005e59, 8)` | `(unique, 0x10005e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4681 | `0x5c5884` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005e59, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4682 | `0x5c588c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4683 | `0x5c5890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005e69, 8), (const, 0x5d, 4)` | Store value to memory address |
| 4684 | `0x5c5890` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1ad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x5c5890` | **PTRSUB** | `(unique, 0x100034a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4686 | `0x5c5890` | **PTRSUB** | `(unique, 0x100034b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4687 | `0x5c5890` | **PTRSUB** | `(unique, 0x10005e69, 8)` | `(unique, 0x100034b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4688 | `0x5c5890` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034a1, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4689 | `0x5c5898` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4690 | `0x5c5898` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4691 | `0x5c5898` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bc9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x5c5898` | **COPY** | `(unique, 0x10006bc9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4693 | `0x5c589c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4694 | `0x5c58a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100034c9, 8)` | Load value from memory address |
| 4695 | `0x5c58a0` | **PTRSUB** | `(unique, 0x100034b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4696 | `0x5c58a0` | **PTRSUB** | `(unique, 0x100034c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4697 | `0x5c58a0` | **PTRADD** | `(unique, 0x10005e79, 8)` | `(unique, 0x100034b9, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4698 | `0x5c58a0` | **PTRSUB** | `(unique, 0x10005e81, 8)` | `(unique, 0x10005e79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4699 | `0x5c58a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005e81, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4700 | `0x5c58a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4701 | `0x5c58a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006cd1, 4), (unique, 0x10006cd5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x5c58a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4703 | `0x5c58a4` | **COPY** | `(unique, 0x10006cd1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4704 | `0x5c58a4` | **COPY** | `(unique, 0x10006cd5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4705 | `0x5c58a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4706 | `0x5c58ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4707 | `0x5c58ac` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4708 | `0x5c58ac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x5c58b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4710 | `0x5c58b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4711 | `0x5c58b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4712 | `0x5c58b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x5c58b8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffffffffff85, 8)` | Direct copy/assignment of a value |
| 4714 | `0x5c58bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4088, 8)` | Direct copy/assignment of a value |
| 4715 | `0x5c58c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4716 | `0x5c58c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4717 | `0x5c58c8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x5c58c8` | **PTRSUB** | `(unique, 0x100034d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4719 | `0x5c58c8` | **PTRADD** | `(unique, 0x10005e91, 8)` | `(unique, 0x100034d1, 8), (const, 0x2b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4720 | `0x5c58c8` | **PTRSUB** | `(unique, 0x10005e99, 8)` | `(unique, 0x10005e91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4721 | `0x5c58c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005e99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4722 | `0x5c58cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0xb6, 4)` | Integer addition |
| 4723 | `0x5c58cc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4724 | `0x5c58cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x5c58cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4726 | `0x5c58cc` | **MULTIEQUAL** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (ram, 0xd1de84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x5c58d4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Direct function call |
| 4728 | `0x5c58d4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1b29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x5c58d8` | **PTRSUB** | `(unique, 0x100034e9, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4730 | `0x5c58d8` | **PTRADD** | `(unique, 0x10005eb1, 8)` | `(unique, 0x100034e9, 8), (const, 0xffffffffffffffff, 8), (const, 0x50...` | Pointer arithmetic with element-size scaling |
| 4731 | `0x5c58d8` | **INT_ADD** | `(unique, 0x10005eb9, 8)` | `(unique, 0x10006f61, 8), (const, 0x44, 8)` | Integer addition |
| 4732 | `0x5c58d8` | **INT_ADD** | `(unique, 0x10006f69, 8)` | `(unique, 0x10005eb9, 8), (register, 0x40b0, 8)` | Integer addition |
| 4733 | `0x5c58d8` | **CAST** | `(unique, 0x10006f61, 8)` | `(unique, 0x10005eb1, 8)` | Type cast without changing bit representation |
| 4734 | `0x5c58d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10006f69, 8)` | Type cast without changing bit representation |
| 4735 | `0x5c58dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4736 | `0x5c58dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4737 | `0x5c58e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4738 | `0x5c58e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4739 | `0x5c58e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 4740 | `0x5c58e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 4741 | `0x5c58ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4742 | `0x5c58f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4743 | `0x5c58f4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4744 | `0x5c58f4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006bc5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x5c58f4` | **COPY** | `(unique, 0x10006bc5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4746 | `0x5c58f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 4747 | `0x5c58fc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4748 | `0x5c58fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4749 | `0x5c5900` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4750 | `0x5c5900` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006cc9, 4), (unique, 0x10006ccd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4751 | `0x5c5900` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4752 | `0x5c5900` | **COPY** | `(unique, 0x10006cc9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 4753 | `0x5c5900` | **COPY** | `(unique, 0x10006ccd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 4754 | `0x5c5904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4755 | `0x5c5908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4756 | `0x5c590c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4757 | `0x5c590c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 4758 | `0x5c590c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x5c5910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4760 | `0x5c5914` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4761 | `0x5c5914` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4762 | `0x5c5914` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x5c5918` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 4764 | `0x5c591c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f0, 4)` | Store value to memory address |
| 4765 | `0x5c591c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4766 | `0x5c591c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x5c591c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1b97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x5c591c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4769 | `0x5c591c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4770 | `0x5c5920` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4771 | `0x5c5920` | **CBRANCH** | `` | `(ram, 0x5c58cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4772 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006ac1, 8), (const, 0x0, 1)` | Store value to memory address |
| 4773 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b41, 8), (const, 0x0, 1)` | Store value to memory address |
| 4774 | `0x5c5928` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1ef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x5c5928` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1ef1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006ab9, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 4777 | `0x5c5928` | **PTRADD** | `(unique, 0x10006ac1, 8)` | `(unique, 0x10006ab9, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4778 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006ac9, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 4779 | `0x5c5928` | **PTRADD** | `(unique, 0x10006ad1, 8)` | `(unique, 0x10006ac9, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4780 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006ad9, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 4781 | `0x5c5928` | **PTRADD** | `(unique, 0x10006ae1, 8)` | `(unique, 0x10006ad9, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4782 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006ae9, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 4783 | `0x5c5928` | **PTRADD** | `(unique, 0x10006af1, 8)` | `(unique, 0x10006ae9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4784 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006af9, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 4785 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b01, 8)` | `(unique, 0x10006af9, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4786 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b09, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 4787 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b11, 8)` | `(unique, 0x10006b09, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4788 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b19, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 4789 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b21, 8)` | `(unique, 0x10006b19, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4790 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b29, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 4791 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b31, 8)` | `(unique, 0x10006b29, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4792 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006ad1, 8), (const, 0x0, 1)` | Store value to memory address |
| 4793 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006ae1, 8), (const, 0x0, 1)` | Store value to memory address |
| 4794 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006af1, 8), (const, 0x0, 1)` | Store value to memory address |
| 4795 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b01, 8), (const, 0x0, 1)` | Store value to memory address |
| 4796 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b11, 8), (const, 0x0, 1)` | Store value to memory address |
| 4797 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b21, 8), (const, 0x0, 1)` | Store value to memory address |
| 4798 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b31, 8), (const, 0x0, 1)` | Store value to memory address |
| 4799 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b39, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 4800 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b41, 8)` | `(unique, 0x10006b39, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4801 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b49, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 4802 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b51, 8)` | `(unique, 0x10006b49, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4803 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b59, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 4804 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b61, 8)` | `(unique, 0x10006b59, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4805 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b69, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 4806 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b71, 8)` | `(unique, 0x10006b69, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4807 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b79, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 4808 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b81, 8)` | `(unique, 0x10006b79, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4809 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b89, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 4810 | `0x5c5928` | **PTRADD** | `(unique, 0x10006b91, 8)` | `(unique, 0x10006b89, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4811 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006b99, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 4812 | `0x5c5928` | **PTRADD** | `(unique, 0x10006ba1, 8)` | `(unique, 0x10006b99, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4813 | `0x5c5928` | **PTRSUB** | `(unique, 0x10006ba9, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 4814 | `0x5c5928` | **PTRADD** | `(unique, 0x10006bb1, 8)` | `(unique, 0x10006ba9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4815 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b51, 8), (const, 0x0, 1)` | Store value to memory address |
| 4816 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b61, 8), (const, 0x0, 1)` | Store value to memory address |
| 4817 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b71, 8), (const, 0x0, 1)` | Store value to memory address |
| 4818 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b81, 8), (const, 0x0, 1)` | Store value to memory address |
| 4819 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006b91, 8), (const, 0x0, 1)` | Store value to memory address |
| 4820 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006ba1, 8), (const, 0x0, 1)` | Store value to memory address |
| 4821 | `0x5c5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006bb1, 8), (const, 0x0, 1)` | Store value to memory address |
| 4822 | `0x5c593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4823 | `0x5c593c` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar7 | (register, 0x4050, 4) | ? | — | 605 | 12286 | 11681 |
| UVar7 | (register, 0x4050, 4) | ? | — | 12284 | 12286 | 2 |
| UVar7 | (register, 0x4050, 4) | ? | — | 12285 | 12286 | 1 |
| UVar7 | (register, 0x4050, 4) | ? | — | 996 | 12386 | 11390 |
| UVar7 | (register, 0x4050, 4) | ? | — | 12384 | 12386 | 2 |
| UVar7 | (register, 0x4050, 4) | ? | — | 12385 | 12386 | 1 |
| UVar7 | (register, 0x4050, 4) | ? | — | 4629 | 12964 | 8335 |
| UVar7 | (register, 0x4050, 4) | ? | — | 12962 | 12964 | 2 |
| UVar7 | (register, 0x4050, 4) | ? | — | 12963 | 12964 | 1 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8192 | 17897 | 9705 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 58 | 8192 | 8134 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8189 | 17895 | 9706 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 153 | 8189 | 8036 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 304 | 8184 | 7880 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 298 | 8185 | 7887 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 298 | 8184 | 7886 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 282 | 8185 | 7903 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8183 | 17891 | 9708 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 345 | 8183 | 7838 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8180 | 17889 | 9709 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 443 | 8180 | 7737 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 600 | 8173 | 7573 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 595 | 8174 | 7579 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 595 | 8173 | 7578 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 579 | 8174 | 7595 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8172 | 17883 | 9711 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 641 | 8172 | 7531 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8151 | 17869 | 9718 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8149 | 17867 | 9718 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7660 | 8149 | 489 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 933 | 8151 | 7218 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8163 | 17877 | 9714 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1027 | 8163 | 7136 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8154 | 17871 | 9717 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1122 | 8154 | 7032 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1269 | 8144 | 6875 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1263 | 8145 | 6882 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1263 | 8144 | 6881 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1247 | 8145 | 6898 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8143 | 17863 | 9720 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1308 | 8143 | 6835 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8140 | 17861 | 9721 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1400 | 8140 | 6740 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8137 | 17859 | 9722 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1493 | 8137 | 6644 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1641 | 8132 | 6491 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1635 | 8133 | 6498 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1635 | 8132 | 6497 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1619 | 8133 | 6514 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8131 | 17855 | 9724 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1678 | 8131 | 6453 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8128 | 17853 | 9725 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1770 | 8128 | 6358 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8125 | 17851 | 9726 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1862 | 8125 | 6263 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8122 | 17849 | 9727 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1954 | 8122 | 6168 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8119 | 17847 | 9728 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2049 | 8119 | 6070 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8116 | 17845 | 9729 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2141 | 8116 | 5975 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8113 | 17843 | 9730 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2233 | 8113 | 5880 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2380 | 8108 | 5728 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2374 | 8109 | 5735 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2374 | 8108 | 5734 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2358 | 8109 | 5751 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8107 | 17839 | 9732 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2417 | 8107 | 5690 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8104 | 17837 | 9733 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2511 | 8104 | 5593 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8101 | 17835 | 9734 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2605 | 8101 | 5496 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8098 | 17833 | 9735 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2697 | 8098 | 5401 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8095 | 17831 | 9736 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2791 | 8095 | 5304 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8092 | 17829 | 9737 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2883 | 8092 | 5209 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8089 | 17827 | 9738 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2975 | 8089 | 5114 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8086 | 17825 | 9739 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3067 | 8086 | 5019 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8083 | 17823 | 9740 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3159 | 8083 | 4924 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8080 | 17821 | 9741 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3251 | 8080 | 4829 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8077 | 17819 | 9742 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3343 | 8077 | 4734 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8074 | 17817 | 9743 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3435 | 8074 | 4639 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8071 | 17815 | 9744 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3527 | 8071 | 4544 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8068 | 17813 | 9745 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3620 | 8068 | 4448 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8065 | 17811 | 9746 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3714 | 8065 | 4351 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3861 | 8060 | 4199 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3855 | 8061 | 4206 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3855 | 8060 | 4205 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3839 | 8061 | 4222 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8059 | 17807 | 9748 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3898 | 8059 | 4161 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8056 | 17805 | 9749 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 3990 | 8056 | 4066 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8053 | 17803 | 9750 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4084 | 8053 | 3969 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8050 | 17801 | 9751 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4181 | 8050 | 3869 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8046 | 17797 | 9751 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7131 | 8046 | 915 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8037 | 17791 | 9754 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7225 | 8037 | 812 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8028 | 17785 | 9757 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7318 | 8028 | 710 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4620 | 8044 | 3424 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4615 | 8045 | 3430 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4615 | 8044 | 3429 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4599 | 8045 | 3446 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8047 | 17799 | 9752 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4283 | 8047 | 3764 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8038 | 17793 | 9755 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4377 | 8038 | 3661 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8029 | 17787 | 9758 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4473 | 8029 | 3556 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8041 | 17795 | 9754 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4660 | 8041 | 3381 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8032 | 17789 | 9757 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4753 | 8032 | 3279 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4900 | 8016 | 3116 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4894 | 8017 | 3123 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4894 | 8016 | 3122 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4878 | 8017 | 3139 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8015 | 17777 | 9762 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 4937 | 8015 | 3078 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8012 | 17775 | 9763 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5029 | 8012 | 2983 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8009 | 17773 | 9764 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5121 | 8009 | 2888 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5268 | 8004 | 2736 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5262 | 8005 | 2743 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5262 | 8004 | 2742 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5246 | 8005 | 2759 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8003 | 17769 | 9766 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5305 | 8003 | 2698 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 8000 | 17767 | 9767 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5397 | 8000 | 2603 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7997 | 17765 | 9768 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5491 | 7997 | 2506 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7994 | 17763 | 9769 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5585 | 7994 | 2409 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7991 | 17761 | 9770 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5679 | 7991 | 2312 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7988 | 17759 | 9771 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5771 | 7988 | 2217 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7985 | 17757 | 9772 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5862 | 7985 | 2123 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6009 | 7980 | 1971 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6003 | 7981 | 1978 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6003 | 7980 | 1977 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 5987 | 7981 | 1994 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7979 | 17753 | 9774 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6046 | 7979 | 1933 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7976 | 17751 | 9775 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6138 | 7976 | 1838 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7973 | 17749 | 9776 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6230 | 7973 | 1743 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7970 | 17747 | 9777 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6322 | 7970 | 1648 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7967 | 17745 | 9778 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6416 | 7967 | 1551 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7964 | 17743 | 9779 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6510 | 7964 | 1454 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7961 | 17741 | 9780 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6602 | 7961 | 1359 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7958 | 17739 | 9781 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6693 | 7958 | 1265 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7955 | 17737 | 9782 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6785 | 7955 | 1170 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7952 | 17735 | 9783 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6879 | 7952 | 1073 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 7949 | 17733 | 9784 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 6997 | 7949 | 952 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 282 | 8289 | 8007 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 8286 | 12270 | 3984 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 8284 | 12270 | 3986 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1247 | 8273 | 7026 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1619 | 8269 | 6650 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2358 | 8261 | 5903 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3839 | 8245 | 4406 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 8231 | 12906 | 4675 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 8229 | 12906 | 4677 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 4878 | 8232 | 3354 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 5246 | 8225 | 2979 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 5987 | 8217 | 2230 |
| uVar8 | (unique, 0x10006bc5, 4) | ? | — | 7949 | 17667 | 9718 |
| uVar8 | (unique, 0x10006bc9, 4) | ? | — | 7952 | 17668 | 9716 |
| uVar8 | (unique, 0x10006bcd, 4) | ? | — | 7955 | 17669 | 9714 |
| uVar8 | (unique, 0x10006bd1, 4) | ? | — | 7958 | 17670 | 9712 |
| uVar8 | (unique, 0x10006bd5, 4) | ? | — | 7961 | 17671 | 9710 |
| uVar8 | (unique, 0x10006bd9, 4) | ? | — | 7964 | 17672 | 9708 |
| uVar8 | (unique, 0x10006bdd, 4) | ? | — | 7967 | 17673 | 9706 |
| uVar8 | (unique, 0x10006be1, 4) | ? | — | 7970 | 17674 | 9704 |
| uVar8 | (unique, 0x10006be5, 4) | ? | — | 7973 | 17675 | 9702 |
| uVar8 | (unique, 0x10006be9, 4) | ? | — | 7976 | 17676 | 9700 |
| uVar8 | (unique, 0x10006bed, 4) | ? | — | 7979 | 17677 | 9698 |
| uVar8 | (unique, 0x10006bf1, 4) | ? | — | 7985 | 17678 | 9693 |
| uVar8 | (unique, 0x10006bf5, 4) | ? | — | 7988 | 17679 | 9691 |
| uVar8 | (unique, 0x10006bf9, 4) | ? | — | 7991 | 17680 | 9689 |
| uVar8 | (unique, 0x10006bfd, 4) | ? | — | 7994 | 17681 | 9687 |
| uVar8 | (unique, 0x10006c01, 4) | ? | — | 7997 | 17682 | 9685 |
| uVar8 | (unique, 0x10006c05, 4) | ? | — | 8000 | 17683 | 9683 |
| uVar8 | (unique, 0x10006c09, 4) | ? | — | 8003 | 17684 | 9681 |
| uVar8 | (unique, 0x10006c0d, 4) | ? | — | 8009 | 17685 | 9676 |
| uVar8 | (unique, 0x10006c11, 4) | ? | — | 8012 | 17686 | 9674 |
| uVar8 | (unique, 0x10006c15, 4) | ? | — | 8015 | 17687 | 9672 |
| uVar8 | (unique, 0x10006c19, 4) | ? | — | 8028 | 17688 | 9660 |
| uVar8 | (unique, 0x10006c1d, 4) | ? | — | 8029 | 17689 | 9660 |
| uVar8 | (unique, 0x10006c21, 4) | ? | — | 8032 | 17690 | 9658 |
| uVar8 | (unique, 0x10006c25, 4) | ? | — | 8037 | 17691 | 9654 |
| uVar8 | (unique, 0x10006c29, 4) | ? | — | 8038 | 17692 | 9654 |
| uVar8 | (unique, 0x10006c2d, 4) | ? | — | 8046 | 17693 | 9647 |
| uVar8 | (unique, 0x10006c31, 4) | ? | — | 8047 | 17694 | 9647 |
| uVar8 | (unique, 0x10006c35, 4) | ? | — | 8050 | 17695 | 9645 |
| uVar8 | (unique, 0x10006c39, 4) | ? | — | 8053 | 17696 | 9643 |
| uVar8 | (unique, 0x10006c3d, 4) | ? | — | 8056 | 17697 | 9641 |
| uVar8 | (unique, 0x10006c41, 4) | ? | — | 8059 | 17698 | 9639 |
| uVar8 | (unique, 0x10006c45, 4) | ? | — | 8065 | 17699 | 9634 |
| uVar8 | (unique, 0x10006c49, 4) | ? | — | 8068 | 17700 | 9632 |
| uVar8 | (unique, 0x10006c4d, 4) | ? | — | 8071 | 17701 | 9630 |
| uVar8 | (unique, 0x10006c51, 4) | ? | — | 8074 | 17702 | 9628 |
| uVar8 | (unique, 0x10006c55, 4) | ? | — | 8077 | 17703 | 9626 |
| uVar8 | (unique, 0x10006c59, 4) | ? | — | 8080 | 17704 | 9624 |
| uVar8 | (unique, 0x10006c5d, 4) | ? | — | 8083 | 17705 | 9622 |
| uVar8 | (unique, 0x10006c61, 4) | ? | — | 8086 | 17706 | 9620 |
| uVar8 | (unique, 0x10006c65, 4) | ? | — | 8089 | 17707 | 9618 |
| uVar8 | (unique, 0x10006c69, 4) | ? | — | 8092 | 17708 | 9616 |
| uVar8 | (unique, 0x10006c6d, 4) | ? | — | 8095 | 17709 | 9614 |
| uVar8 | (unique, 0x10006c71, 4) | ? | — | 8098 | 17710 | 9612 |
| uVar8 | (unique, 0x10006c75, 4) | ? | — | 8101 | 17711 | 9610 |
| uVar8 | (unique, 0x10006c79, 4) | ? | — | 8104 | 17712 | 9608 |
| uVar8 | (unique, 0x10006c7d, 4) | ? | — | 8107 | 17713 | 9606 |
| uVar8 | (unique, 0x10006c81, 4) | ? | — | 8113 | 17714 | 9601 |
| uVar8 | (unique, 0x10006c85, 4) | ? | — | 8116 | 17715 | 9599 |
| uVar8 | (unique, 0x10006c89, 4) | ? | — | 8119 | 17716 | 9597 |
| uVar8 | (unique, 0x10006c8d, 4) | ? | — | 8122 | 17717 | 9595 |
| uVar8 | (unique, 0x10006c91, 4) | ? | — | 8125 | 17718 | 9593 |
| uVar8 | (unique, 0x10006c95, 4) | ? | — | 8128 | 17719 | 9591 |
| uVar8 | (unique, 0x10006c99, 4) | ? | — | 8131 | 17720 | 9589 |
| uVar8 | (unique, 0x10006c9d, 4) | ? | — | 8137 | 17721 | 9584 |
| uVar8 | (unique, 0x10006ca1, 4) | ? | — | 8140 | 17722 | 9582 |
| uVar8 | (unique, 0x10006ca5, 4) | ? | — | 8143 | 17723 | 9580 |
| uVar8 | (unique, 0x10006ca9, 4) | ? | — | 8154 | 17724 | 9570 |
| uVar8 | (unique, 0x10006cbd, 4) | ? | — | 8180 | 17729 | 9549 |
| uVar8 | (unique, 0x10006cc1, 4) | ? | — | 8183 | 17730 | 9547 |
| uVar8 | (unique, 0x10006cc5, 4) | ? | — | 8189 | 17731 | 9542 |
| uVar8 | (unique, 0x10006d21, 4) | ? | — | 8217 | 17754 | 9537 |
| uVar8 | (unique, 0x10006d25, 4) | ? | — | 8217 | 17755 | 9538 |
| uVar8 | (unique, 0x10006d61, 4) | ? | — | 8225 | 17770 | 9545 |
| uVar8 | (unique, 0x10006d65, 4) | ? | — | 8225 | 17771 | 9546 |
| uVar8 | (unique, 0x10006d81, 4) | ? | — | 8229 | 17778 | 9549 |
| uVar8 | (unique, 0x10006d85, 4) | ? | — | 8229 | 17779 | 9550 |
| uVar8 | (unique, 0x10006d89, 4) | ? | — | 8231 | 17780 | 9549 |
| uVar8 | (unique, 0x10006d8d, 4) | ? | — | 8231 | 17781 | 9550 |
| uVar8 | (unique, 0x10006d91, 4) | ? | — | 8232 | 17782 | 9550 |
| uVar8 | (unique, 0x10006d95, 4) | ? | — | 8232 | 17783 | 9551 |
| uVar8 | (unique, 0x10006df9, 4) | ? | — | 8245 | 17808 | 9563 |
| uVar8 | (unique, 0x10006dfd, 4) | ? | — | 8245 | 17809 | 9564 |
| uVar8 | (unique, 0x10006e79, 4) | ? | — | 8261 | 17840 | 9579 |
| uVar8 | (unique, 0x10006e7d, 4) | ? | — | 8261 | 17841 | 9580 |
| uVar8 | (unique, 0x10006eb9, 4) | ? | — | 8269 | 17856 | 9587 |
| uVar8 | (unique, 0x10006ebd, 4) | ? | — | 8269 | 17857 | 9588 |
| uVar8 | (unique, 0x10006ed9, 4) | ? | — | 8273 | 17864 | 9591 |
| uVar8 | (unique, 0x10006edd, 4) | ? | — | 8273 | 17865 | 9592 |
| uVar8 | (unique, 0x10006f29, 4) | ? | — | 8284 | 17884 | 9600 |
| uVar8 | (unique, 0x10006f2d, 4) | ? | — | 8284 | 17885 | 9601 |
| uVar8 | (unique, 0x10006f31, 4) | ? | — | 8286 | 17886 | 9600 |
| uVar8 | (unique, 0x10006f35, 4) | ? | — | 8286 | 17887 | 9601 |
| uVar8 | (unique, 0x10006f49, 4) | ? | — | 8289 | 17892 | 9603 |
| uVar8 | (unique, 0x10006f4d, 4) | ? | — | 8289 | 17893 | 9604 |
| uVar8 | (register, 0x4040, 4) | ? | — | 579 | 12270 | 11691 |
| uVar8 | (register, 0x4040, 4) | ? | — | 4599 | 12906 | 8307 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 8041 | 11652 | 3611 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 8192 | 11704 | 3512 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 8172 | 11716 | 3544 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 8149 | 17728 | 9579 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 8163 | 11724 | 3561 |
| bVar5 | (register, 0x108, 1) | ? | — | 47 | 9345 | 9298 |
| bVar5 | (register, 0x108, 1) | ? | — | 142 | 9357 | 9215 |
| bVar5 | (register, 0x108, 1) | ? | — | 238 | 9369 | 9131 |
| bVar5 | (register, 0x108, 1) | ? | — | 332 | 9381 | 9049 |
| bVar5 | (register, 0x108, 1) | ? | — | 432 | 9393 | 8961 |
| bVar5 | (register, 0x108, 1) | ? | — | 7713 | 10304 | 2591 |
| bVar5 | (register, 0x108, 1) | ? | — | 533 | 9405 | 8872 |
| bVar5 | (register, 0x108, 1) | ? | — | 630 | 9417 | 8787 |
| bVar5 | (register, 0x108, 1) | ? | — | 7466 | 10275 | 2809 |
| bVar5 | (register, 0x108, 1) | ? | — | 7558 | 10287 | 2729 |
| bVar5 | (register, 0x108, 1) | ? | — | 7649 | 10299 | 2650 |
| bVar5 | (register, 0x108, 1) | ? | — | 739 | 9429 | 8690 |
| bVar5 | (register, 0x108, 1) | ? | — | 831 | 9441 | 8610 |
| bVar5 | (register, 0x108, 1) | ? | — | 922 | 9453 | 8531 |
| bVar5 | (register, 0x108, 1) | ? | — | 1016 | 9465 | 8449 |
| bVar5 | (register, 0x108, 1) | ? | — | 1111 | 9477 | 8366 |
| bVar5 | (register, 0x108, 1) | ? | — | 1203 | 9489 | 8286 |
| bVar5 | (register, 0x108, 1) | ? | — | 1297 | 9501 | 8204 |
| bVar5 | (register, 0x108, 1) | ? | — | 1389 | 9513 | 8124 |
| bVar5 | (register, 0x108, 1) | ? | — | 1482 | 9525 | 8043 |
| bVar5 | (register, 0x108, 1) | ? | — | 1575 | 9537 | 7962 |
| bVar5 | (register, 0x108, 1) | ? | — | 1667 | 9549 | 7882 |
| bVar5 | (register, 0x108, 1) | ? | — | 1759 | 9561 | 7802 |
| bVar5 | (register, 0x108, 1) | ? | — | 1851 | 9573 | 7722 |
| bVar5 | (register, 0x108, 1) | ? | — | 1943 | 9585 | 7642 |
| bVar5 | (register, 0x108, 1) | ? | — | 2038 | 9597 | 7559 |
| bVar5 | (register, 0x108, 1) | ? | — | 2130 | 9609 | 7479 |
| bVar5 | (register, 0x108, 1) | ? | — | 2222 | 9621 | 7399 |
| bVar5 | (register, 0x108, 1) | ? | — | 2314 | 9633 | 7319 |
| bVar5 | (register, 0x108, 1) | ? | — | 2406 | 9645 | 7239 |
| bVar5 | (register, 0x108, 1) | ? | — | 2500 | 9657 | 7157 |
| bVar5 | (register, 0x108, 1) | ? | — | 2594 | 9669 | 7075 |
| bVar5 | (register, 0x108, 1) | ? | — | 2686 | 9681 | 6995 |
| bVar5 | (register, 0x108, 1) | ? | — | 2780 | 9693 | 6913 |
| bVar5 | (register, 0x108, 1) | ? | — | 2872 | 9705 | 6833 |
| bVar5 | (register, 0x108, 1) | ? | — | 2964 | 9717 | 6753 |
| bVar5 | (register, 0x108, 1) | ? | — | 3056 | 9729 | 6673 |
| bVar5 | (register, 0x108, 1) | ? | — | 3148 | 9741 | 6593 |
| bVar5 | (register, 0x108, 1) | ? | — | 3240 | 9753 | 6513 |
| bVar5 | (register, 0x108, 1) | ? | — | 3332 | 9765 | 6433 |
| bVar5 | (register, 0x108, 1) | ? | — | 3424 | 9777 | 6353 |
| bVar5 | (register, 0x108, 1) | ? | — | 3516 | 9789 | 6273 |
| bVar5 | (register, 0x108, 1) | ? | — | 3609 | 9801 | 6192 |
| bVar5 | (register, 0x108, 1) | ? | — | 3703 | 9813 | 6110 |
| bVar5 | (register, 0x108, 1) | ? | — | 3795 | 9825 | 6030 |
| bVar5 | (register, 0x108, 1) | ? | — | 3887 | 9837 | 5950 |
| bVar5 | (register, 0x108, 1) | ? | — | 3979 | 9849 | 5870 |
| bVar5 | (register, 0x108, 1) | ? | — | 4073 | 9861 | 5788 |
| bVar5 | (register, 0x108, 1) | ? | — | 4170 | 9873 | 5703 |
| bVar5 | (register, 0x108, 1) | ? | — | 7120 | 10234 | 3114 |
| bVar5 | (register, 0x108, 1) | ? | — | 7214 | 10246 | 3032 |
| bVar5 | (register, 0x108, 1) | ? | — | 7307 | 10258 | 2951 |
| bVar5 | (register, 0x108, 1) | ? | — | 7397 | 10270 | 2873 |
| bVar5 | (register, 0x108, 1) | ? | — | 4272 | 9885 | 5613 |
| bVar5 | (register, 0x108, 1) | ? | — | 4366 | 9897 | 5531 |
| bVar5 | (register, 0x108, 1) | ? | — | 4462 | 9909 | 5447 |
| bVar5 | (register, 0x108, 1) | ? | — | 4553 | 9921 | 5368 |
| bVar5 | (register, 0x108, 1) | ? | — | 4649 | 9933 | 5284 |
| bVar5 | (register, 0x108, 1) | ? | — | 4742 | 9945 | 5203 |
| bVar5 | (register, 0x108, 1) | ? | — | 4834 | 9957 | 5123 |
| bVar5 | (register, 0x108, 1) | ? | — | 4926 | 9969 | 5043 |
| bVar5 | (register, 0x108, 1) | ? | — | 5018 | 9981 | 4963 |
| bVar5 | (register, 0x108, 1) | ? | — | 5110 | 9993 | 4883 |
| bVar5 | (register, 0x108, 1) | ? | — | 5202 | 10005 | 4803 |
| bVar5 | (register, 0x108, 1) | ? | — | 5294 | 10017 | 4723 |
| bVar5 | (register, 0x108, 1) | ? | — | 5386 | 10029 | 4643 |
| bVar5 | (register, 0x108, 1) | ? | — | 5480 | 10041 | 4561 |
| bVar5 | (register, 0x108, 1) | ? | — | 5574 | 10053 | 4479 |
| bVar5 | (register, 0x108, 1) | ? | — | 5668 | 10065 | 4397 |
| bVar5 | (register, 0x108, 1) | ? | — | 5760 | 10077 | 4317 |
| bVar5 | (register, 0x108, 1) | ? | — | 5851 | 10089 | 4238 |
| bVar5 | (register, 0x108, 1) | ? | — | 5943 | 10101 | 4158 |
| bVar5 | (register, 0x108, 1) | ? | — | 6035 | 10113 | 4078 |
| bVar5 | (register, 0x108, 1) | ? | — | 6127 | 10125 | 3998 |
| bVar5 | (register, 0x108, 1) | ? | — | 6219 | 10137 | 3918 |
| bVar5 | (register, 0x108, 1) | ? | — | 6311 | 10149 | 3838 |
| bVar5 | (register, 0x108, 1) | ? | — | 6405 | 10161 | 3756 |
| bVar5 | (register, 0x108, 1) | ? | — | 6499 | 10173 | 3674 |
| bVar5 | (register, 0x108, 1) | ? | — | 6591 | 10185 | 3594 |
| bVar5 | (register, 0x108, 1) | ? | — | 6682 | 10197 | 3515 |
| bVar5 | (register, 0x108, 1) | ? | — | 6774 | 10209 | 3435 |
| bVar5 | (register, 0x108, 1) | ? | — | 6866 | 10221 | 3355 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 322 | 369 | 47 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 557 | 12267 | 11710 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 7737 | 12267 | 4530 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 946 | 12339 | 11393 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 7673 | 12339 | 4666 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 4577 | 12903 | 8326 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 7421 | 12903 | 5482 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 6858 | 6903 | 45 |
| UVar6 | (register, 0x4048, 4) | ? | — | 586 | 12267 | 11681 |
| UVar6 | (register, 0x4048, 4) | ? | — | 975 | 12339 | 11364 |
| UVar6 | (register, 0x4048, 4) | ? | — | 4606 | 12903 | 8297 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 319 | 352 | 33 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 568 | 13310 | 12742 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 526 | 13310 | 12784 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 7706 | 13310 | 5604 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 957 | 13311 | 12354 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 915 | 13311 | 12396 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 7642 | 13311 | 5669 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 4588 | 13312 | 8724 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 4546 | 13312 | 8766 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 7390 | 13312 | 5922 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 6855 | 6886 | 31 |
| LVar4 | (unique, 0x10006bb9, 4) | ? | — | 496 | 17664 | 17168 |
| LVar4 | (unique, 0x10006bbd, 4) | ? | — | 697 | 17665 | 16968 |
| LVar4 | (unique, 0x10006bc1, 4) | ? | — | 4234 | 17666 | 13432 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 7017 | 17899 | 10882 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 210 | 8187 | 7977 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 202 | 8188 | 7986 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 202 | 8187 | 7985 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 186 | 8188 | 8002 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 399 | 8181 | 7782 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 394 | 8182 | 7788 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 394 | 8181 | 7787 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 378 | 8182 | 7804 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 504 | 8178 | 7674 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 489 | 8179 | 7690 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 489 | 8178 | 7689 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 473 | 8179 | 7706 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7532 | 8161 | 629 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7526 | 8164 | 638 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7526 | 8161 | 635 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7510 | 8164 | 654 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7624 | 8152 | 528 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7618 | 8155 | 537 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7618 | 8152 | 534 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 7602 | 8155 | 553 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 805 | 8162 | 7357 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 799 | 8165 | 7366 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 799 | 8162 | 7363 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 783 | 8165 | 7382 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 897 | 8153 | 7256 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 891 | 8156 | 7265 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 891 | 8153 | 7262 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 875 | 8156 | 7281 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1177 | 8147 | 6970 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1171 | 8148 | 6977 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1171 | 8147 | 6976 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1155 | 8148 | 6993 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1363 | 8141 | 6778 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1357 | 8142 | 6785 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1357 | 8141 | 6784 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1341 | 8142 | 6801 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1455 | 8138 | 6683 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1449 | 8139 | 6690 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1449 | 8138 | 6689 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1433 | 8139 | 6706 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1548 | 8135 | 6587 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1542 | 8136 | 6594 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1542 | 8135 | 6593 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1526 | 8136 | 6610 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1733 | 8129 | 6396 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1727 | 8130 | 6403 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1727 | 8129 | 6402 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1711 | 8130 | 6419 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1825 | 8126 | 6301 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1819 | 8127 | 6308 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1819 | 8126 | 6307 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1803 | 8127 | 6324 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1917 | 8123 | 6206 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1911 | 8124 | 6213 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1911 | 8123 | 6212 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1895 | 8124 | 6229 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2009 | 8120 | 6111 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2003 | 8121 | 6118 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2003 | 8120 | 6117 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 1987 | 8121 | 6134 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2104 | 8117 | 6013 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2098 | 8118 | 6020 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2098 | 8117 | 6019 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2082 | 8118 | 6036 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2196 | 8114 | 5918 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2190 | 8115 | 5925 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2190 | 8114 | 5924 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2174 | 8115 | 5941 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2288 | 8111 | 5823 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2282 | 8112 | 5830 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2282 | 8111 | 5829 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2266 | 8112 | 5846 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2472 | 8105 | 5633 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2466 | 8106 | 5640 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2466 | 8105 | 5639 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2450 | 8106 | 5656 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2566 | 8102 | 5536 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2560 | 8103 | 5543 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2560 | 8102 | 5542 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2544 | 8103 | 5559 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2660 | 8099 | 5439 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2654 | 8100 | 5446 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2654 | 8099 | 5445 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2638 | 8100 | 5462 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2752 | 8096 | 5344 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2746 | 8097 | 5351 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2746 | 8096 | 5350 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2730 | 8097 | 5367 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2846 | 8093 | 5247 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2840 | 8094 | 5254 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2840 | 8093 | 5253 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2824 | 8094 | 5270 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2938 | 8090 | 5152 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2932 | 8091 | 5159 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2932 | 8090 | 5158 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2916 | 8091 | 5175 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3030 | 8087 | 5057 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3024 | 8088 | 5064 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3024 | 8087 | 5063 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3008 | 8088 | 5080 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3122 | 8084 | 4962 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3116 | 8085 | 4969 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3116 | 8084 | 4968 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3100 | 8085 | 4985 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 3214 | 8081 | 4867 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar7 | (register, 0x4050, 4) | 0x5c412c | STORE@0x5c413c |
| UVar7 | (register, 0x4050, 4) | 0x5c4364 | STORE@0x5c437c |
| UVar7 | (register, 0x4050, 4) | 0x5c50dc | STORE@0x5c50f4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c3f28 | COPY@0x5c3f34 |
| uVar8 | (unique, 0x34700, 4) | 0x5c3f7c | COPY@0x5c3f88 |
| uVar8 | (unique, 0x34700, 4) | 0x5c3fe8 | INT_ADD@0x5c3ff0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c3fe0 | INT_ADD@0x5c3fe8, MULTIEQUAL@0x5c3fe8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4020 | COPY@0x5c402c |
| uVar8 | (unique, 0x34700, 4) | 0x5c4078 | COPY@0x5c4080 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4134 | INT_ADD@0x5c4138 |
| uVar8 | (unique, 0x34700, 4) | 0x5c412c | INT_ADD@0x5c4134, MULTIEQUAL@0x5c4134 |
| uVar8 | (unique, 0x34700, 4) | 0x5c416c | COPY@0x5c4178 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4264 | COPY@0x5c4270 |
| uVar8 | (unique, 0x34700, 4) | 0x5c434c | COPY@0x5c4358 |
| uVar8 | (unique, 0x34700, 4) | 0x5c43a0 | COPY@0x5c43ac |
| uVar8 | (unique, 0x34700, 4) | 0x5c43f4 | COPY@0x5c4400 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4460 | INT_ADD@0x5c4468 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4458 | INT_ADD@0x5c4460, MULTIEQUAL@0x5c4460 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4494 | COPY@0x5c44a0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c44e4 | COPY@0x5c44f0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4534 | COPY@0x5c4540 |
| uVar8 | (unique, 0x34700, 4) | 0x5c45a0 | INT_ADD@0x5c45a8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4598 | INT_ADD@0x5c45a0, MULTIEQUAL@0x5c45a0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c45d4 | COPY@0x5c45e0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4624 | COPY@0x5c4630 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4674 | COPY@0x5c4680 |
| uVar8 | (unique, 0x34700, 4) | 0x5c46c4 | COPY@0x5c46d0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4718 | COPY@0x5c4724 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4768 | COPY@0x5c4774 |
| uVar8 | (unique, 0x34700, 4) | 0x5c47b8 | COPY@0x5c47c4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4824 | INT_ADD@0x5c482c |
| uVar8 | (unique, 0x34700, 4) | 0x5c481c | INT_ADD@0x5c4824, MULTIEQUAL@0x5c4824 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4858 | COPY@0x5c4864 |
| uVar8 | (unique, 0x34700, 4) | 0x5c48a8 | COPY@0x5c48b4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c48f8 | COPY@0x5c4904 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4948 | COPY@0x5c4954 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4998 | COPY@0x5c49a4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c49e8 | COPY@0x5c49f4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4a38 | COPY@0x5c4a44 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4a88 | COPY@0x5c4a94 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4ad8 | COPY@0x5c4ae4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4b28 | COPY@0x5c4b34 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4b78 | COPY@0x5c4b84 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4bc8 | COPY@0x5c4bd4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4c18 | COPY@0x5c4c24 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4c6c | COPY@0x5c4c78 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4cbc | COPY@0x5c4cc8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4d28 | INT_ADD@0x5c4d30 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4d20 | INT_ADD@0x5c4d28, MULTIEQUAL@0x5c4d28 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4d5c | COPY@0x5c4d68 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4dac | COPY@0x5c4db8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4dfc | COPY@0x5c4e08 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4e50 | COPY@0x5c4e58 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4fe0 | COPY@0x5c4fec |
| uVar8 | (unique, 0x34700, 4) | 0x5c5030 | COPY@0x5c503c |
| uVar8 | (unique, 0x34700, 4) | 0x5c507c | COPY@0x5c5088 |
| uVar8 | (unique, 0x34700, 4) | 0x5c50e4 | INT_ADD@0x5c50e8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c50dc | INT_ADD@0x5c50e4, MULTIEQUAL@0x5c50e4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4ea8 | COPY@0x5c4eb4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4ef8 | COPY@0x5c4f04 |
| uVar8 | (unique, 0x34700, 4) | 0x5c4f48 | COPY@0x5c4f54 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5118 | COPY@0x5c5124 |
| uVar8 | (unique, 0x34700, 4) | 0x5c516c | COPY@0x5c5178 |
| uVar8 | (unique, 0x34700, 4) | 0x5c51d8 | INT_ADD@0x5c51e0 |
| uVar8 | (unique, 0x34700, 4) | 0x5c51d0 | INT_ADD@0x5c51d8, MULTIEQUAL@0x5c51d8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c520c | COPY@0x5c5218 |
| uVar8 | (unique, 0x34700, 4) | 0x5c525c | COPY@0x5c5268 |
| uVar8 | (unique, 0x34700, 4) | 0x5c52ac | COPY@0x5c52b8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5318 | INT_ADD@0x5c5320 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5310 | INT_ADD@0x5c5318, MULTIEQUAL@0x5c5318 |
| uVar8 | (unique, 0x34700, 4) | 0x5c534c | COPY@0x5c5358 |
| uVar8 | (unique, 0x34700, 4) | 0x5c539c | COPY@0x5c53a8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c53ec | COPY@0x5c53f8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c543c | COPY@0x5c5448 |
| uVar8 | (unique, 0x34700, 4) | 0x5c548c | COPY@0x5c5498 |
| uVar8 | (unique, 0x34700, 4) | 0x5c54dc | COPY@0x5c54e8 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5528 | COPY@0x5c5534 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5594 | INT_ADD@0x5c559c |
| uVar8 | (unique, 0x34700, 4) | 0x5c558c | INT_ADD@0x5c5594, MULTIEQUAL@0x5c5594 |
| uVar8 | (unique, 0x34700, 4) | 0x5c55c8 | COPY@0x5c55d4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5618 | COPY@0x5c5624 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5668 | COPY@0x5c5674 |
| uVar8 | (unique, 0x34700, 4) | 0x5c56b8 | COPY@0x5c56c4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5708 | COPY@0x5c5714 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5758 | COPY@0x5c5764 |
| uVar8 | (unique, 0x34700, 4) | 0x5c57a8 | COPY@0x5c57b4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c57f4 | COPY@0x5c5800 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5844 | COPY@0x5c5850 |
| uVar8 | (unique, 0x34700, 4) | 0x5c5898 | COPY@0x5c58a4 |
| uVar8 | (unique, 0x34700, 4) | 0x5c58f4 | COPY@0x5c5900 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c3fd8 | INT_ADD@0x5c3fe0, MULTIEQUAL@0x5c3fe0 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c40d8 | MULTIEQUAL@0x5c412c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c4120 | MULTIEQUAL@0x5c412c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c4450 | INT_ADD@0x5c4458, MULTIEQUAL@0x5c4458 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c4590 | INT_ADD@0x5c4598, MULTIEQUAL@0x5c4598 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c4814 | INT_ADD@0x5c481c, MULTIEQUAL@0x5c481c |
| uVar8 | (unique, 0x3b200, 4) | 0x5c4d18 | INT_ADD@0x5c4d20, MULTIEQUAL@0x5c4d20 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c4fa0 | MULTIEQUAL@0x5c50dc |
| uVar8 | (unique, 0x3b200, 4) | 0x5c50d0 | MULTIEQUAL@0x5c50dc |
| uVar8 | (unique, 0x3b200, 4) | 0x5c51c8 | INT_ADD@0x5c51d0, MULTIEQUAL@0x5c51d0 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5308 | INT_ADD@0x5c5310, MULTIEQUAL@0x5c5310 |
| uVar8 | (unique, 0x3b200, 4) | 0x5c5584 | INT_ADD@0x5c558c, MULTIEQUAL@0x5c558c |
| uVar8 | (register, 0x4040, 4) | 0x5c412c | INT_ADD@0x5c412c, MULTIEQUAL@0x5c412c |
| uVar8 | (register, 0x4040, 4) | 0x5c50dc | INT_ADD@0x5c50dc, MULTIEQUAL@0x5c50dc |
| UVar6 | (register, 0x4048, 4) | 0x5c412c | INT_NOTEQUAL@0x5c4130 |
| UVar6 | (register, 0x4048, 4) | 0x5c4364 | INT_NOTEQUAL@0x5c4368 |
| UVar6 | (register, 0x4048, 4) | 0x5c50dc | INT_NOTEQUAL@0x5c50e0 |
| UVar3 | (unique, 0x48f00, 4) | 0x5c412c | INT_NOTEQUAL@0x5c40dc |
| UVar3 | (unique, 0x48f00, 4) | 0x5c4364 | INT_NOTEQUAL@0x5c4274 |
| UVar3 | (unique, 0x48f00, 4) | 0x5c50dc | INT_NOTEQUAL@0x5c4fa4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c3f98 | INT_ADD@0x5c3fa0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c3f90 | INT_ADD@0x5c3f98, MULTIEQUAL@0x5c3f98 |
| uVar2 | (unique, 0x34700, 4) | 0x5c403c | INT_ADD@0x5c4040 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4034 | INT_ADD@0x5c403c, MULTIEQUAL@0x5c403c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4090 | INT_ADD@0x5c4098 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4088 | INT_ADD@0x5c4090, MULTIEQUAL@0x5c4090 |
| uVar2 | (unique, 0x34700, 4) | 0x5c42cc | INT_ADD@0x5c42d4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c42c4 | INT_ADD@0x5c42cc, MULTIEQUAL@0x5c42cc |
| uVar2 | (unique, 0x34700, 4) | 0x5c431c | INT_ADD@0x5c4324 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4314 | INT_ADD@0x5c431c, MULTIEQUAL@0x5c431c |
| uVar2 | (unique, 0x34700, 4) | 0x5c41e4 | INT_ADD@0x5c41ec |
| uVar2 | (unique, 0x34700, 4) | 0x5c41dc | INT_ADD@0x5c41e4, MULTIEQUAL@0x5c41e4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4234 | INT_ADD@0x5c423c |
| uVar2 | (unique, 0x34700, 4) | 0x5c422c | INT_ADD@0x5c4234, MULTIEQUAL@0x5c4234 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4410 | INT_ADD@0x5c4418 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4408 | INT_ADD@0x5c4410, MULTIEQUAL@0x5c4410 |
| uVar2 | (unique, 0x34700, 4) | 0x5c44b0 | INT_ADD@0x5c44b8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c44a8 | INT_ADD@0x5c44b0, MULTIEQUAL@0x5c44b0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4500 | INT_ADD@0x5c4508 |
| uVar2 | (unique, 0x34700, 4) | 0x5c44f8 | INT_ADD@0x5c4500, MULTIEQUAL@0x5c4500 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4550 | INT_ADD@0x5c4558 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4548 | INT_ADD@0x5c4550, MULTIEQUAL@0x5c4550 |
| uVar2 | (unique, 0x34700, 4) | 0x5c45f0 | INT_ADD@0x5c45f8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c45e8 | INT_ADD@0x5c45f0, MULTIEQUAL@0x5c45f0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4640 | INT_ADD@0x5c4648 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4638 | INT_ADD@0x5c4640, MULTIEQUAL@0x5c4640 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4690 | INT_ADD@0x5c4698 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4688 | INT_ADD@0x5c4690, MULTIEQUAL@0x5c4690 |
| uVar2 | (unique, 0x34700, 4) | 0x5c46e0 | INT_ADD@0x5c46e8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c46d8 | INT_ADD@0x5c46e0, MULTIEQUAL@0x5c46e0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4734 | INT_ADD@0x5c473c |
| uVar2 | (unique, 0x34700, 4) | 0x5c472c | INT_ADD@0x5c4734, MULTIEQUAL@0x5c4734 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4784 | INT_ADD@0x5c478c |
| uVar2 | (unique, 0x34700, 4) | 0x5c477c | INT_ADD@0x5c4784, MULTIEQUAL@0x5c4784 |
| uVar2 | (unique, 0x34700, 4) | 0x5c47d4 | INT_ADD@0x5c47dc |
| uVar2 | (unique, 0x34700, 4) | 0x5c47cc | INT_ADD@0x5c47d4, MULTIEQUAL@0x5c47d4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4874 | INT_ADD@0x5c487c |
| uVar2 | (unique, 0x34700, 4) | 0x5c486c | INT_ADD@0x5c4874, MULTIEQUAL@0x5c4874 |
| uVar2 | (unique, 0x34700, 4) | 0x5c48c4 | INT_ADD@0x5c48cc |
| uVar2 | (unique, 0x34700, 4) | 0x5c48bc | INT_ADD@0x5c48c4, MULTIEQUAL@0x5c48c4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4914 | INT_ADD@0x5c491c |
| uVar2 | (unique, 0x34700, 4) | 0x5c490c | INT_ADD@0x5c4914, MULTIEQUAL@0x5c4914 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4964 | INT_ADD@0x5c496c |
| uVar2 | (unique, 0x34700, 4) | 0x5c495c | INT_ADD@0x5c4964, MULTIEQUAL@0x5c4964 |
| uVar2 | (unique, 0x34700, 4) | 0x5c49b4 | INT_ADD@0x5c49bc |
| uVar2 | (unique, 0x34700, 4) | 0x5c49ac | INT_ADD@0x5c49b4, MULTIEQUAL@0x5c49b4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4a04 | INT_ADD@0x5c4a0c |
| uVar2 | (unique, 0x34700, 4) | 0x5c49fc | INT_ADD@0x5c4a04, MULTIEQUAL@0x5c4a04 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4a54 | INT_ADD@0x5c4a5c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4a4c | INT_ADD@0x5c4a54, MULTIEQUAL@0x5c4a54 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4aa4 | INT_ADD@0x5c4aac |
| uVar2 | (unique, 0x34700, 4) | 0x5c4a9c | INT_ADD@0x5c4aa4, MULTIEQUAL@0x5c4aa4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4af4 | INT_ADD@0x5c4afc |
| uVar2 | (unique, 0x34700, 4) | 0x5c4aec | INT_ADD@0x5c4af4, MULTIEQUAL@0x5c4af4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4b44 | INT_ADD@0x5c4b4c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4b3c | INT_ADD@0x5c4b44, MULTIEQUAL@0x5c4b44 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4b94 | INT_ADD@0x5c4b9c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4b8c | INT_ADD@0x5c4b94, MULTIEQUAL@0x5c4b94 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4be4 | INT_ADD@0x5c4bec |
| uVar2 | (unique, 0x34700, 4) | 0x5c4bdc | INT_ADD@0x5c4be4, MULTIEQUAL@0x5c4be4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4c34 | INT_ADD@0x5c4c3c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4c2c | INT_ADD@0x5c4c34, MULTIEQUAL@0x5c4c34 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4c88 | INT_ADD@0x5c4c90 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4c80 | INT_ADD@0x5c4c88, MULTIEQUAL@0x5c4c88 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4cd8 | INT_ADD@0x5c4ce0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4cd0 | INT_ADD@0x5c4cd8, MULTIEQUAL@0x5c4cd8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4d78 | INT_ADD@0x5c4d80 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4d70 | INT_ADD@0x5c4d78, MULTIEQUAL@0x5c4d78 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4dc8 | INT_ADD@0x5c4dd0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4dc0 | INT_ADD@0x5c4dc8, MULTIEQUAL@0x5c4dc8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4e18 | INT_ADD@0x5c4e20 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4e10 | INT_ADD@0x5c4e18, MULTIEQUAL@0x5c4e18 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4e68 | INT_ADD@0x5c4e70 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4e60 | INT_ADD@0x5c4e68, MULTIEQUAL@0x5c4e68 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4ffc | INT_ADD@0x5c5004 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4ff4 | INT_ADD@0x5c4ffc, MULTIEQUAL@0x5c4ffc |
| uVar2 | (unique, 0x34700, 4) | 0x5c504c | INT_ADD@0x5c5050 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5044 | INT_ADD@0x5c504c, MULTIEQUAL@0x5c504c |
| uVar2 | (unique, 0x34700, 4) | 0x5c5098 | INT_ADD@0x5c509c |
| uVar2 | (unique, 0x34700, 4) | 0x5c5090 | INT_ADD@0x5c5098, MULTIEQUAL@0x5c5098 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4ec4 | INT_ADD@0x5c4ecc |
| uVar2 | (unique, 0x34700, 4) | 0x5c4ebc | INT_ADD@0x5c4ec4, MULTIEQUAL@0x5c4ec4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4f14 | INT_ADD@0x5c4f1c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4f0c | INT_ADD@0x5c4f14, MULTIEQUAL@0x5c4f14 |
| uVar2 | (unique, 0x34700, 4) | 0x5c4f64 | INT_ADD@0x5c4f6c |
| uVar2 | (unique, 0x34700, 4) | 0x5c4f5c | INT_ADD@0x5c4f64, MULTIEQUAL@0x5c4f64 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5188 | INT_ADD@0x5c518c |
| uVar2 | (unique, 0x34700, 4) | 0x5c5180 | INT_ADD@0x5c5188, MULTIEQUAL@0x5c5188 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5228 | INT_ADD@0x5c5230 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5220 | INT_ADD@0x5c5228, MULTIEQUAL@0x5c5228 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5278 | INT_ADD@0x5c5280 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5270 | INT_ADD@0x5c5278, MULTIEQUAL@0x5c5278 |
| uVar2 | (unique, 0x34700, 4) | 0x5c52c8 | INT_ADD@0x5c52d0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c52c0 | INT_ADD@0x5c52c8, MULTIEQUAL@0x5c52c8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5368 | INT_ADD@0x5c5370 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5360 | INT_ADD@0x5c5368, MULTIEQUAL@0x5c5368 |
| uVar2 | (unique, 0x34700, 4) | 0x5c53b8 | INT_ADD@0x5c53c0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c53b0 | INT_ADD@0x5c53b8, MULTIEQUAL@0x5c53b8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5408 | INT_ADD@0x5c5410 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5400 | INT_ADD@0x5c5408, MULTIEQUAL@0x5c5408 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5458 | INT_ADD@0x5c5460 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5450 | INT_ADD@0x5c5458, MULTIEQUAL@0x5c5458 |
| uVar2 | (unique, 0x34700, 4) | 0x5c54a8 | INT_ADD@0x5c54b0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c54a0 | INT_ADD@0x5c54a8, MULTIEQUAL@0x5c54a8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c54f8 | INT_ADD@0x5c54fc |
| uVar2 | (unique, 0x34700, 4) | 0x5c54f0 | INT_ADD@0x5c54f8, MULTIEQUAL@0x5c54f8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5544 | INT_ADD@0x5c554c |
| uVar2 | (unique, 0x34700, 4) | 0x5c553c | INT_ADD@0x5c5544, MULTIEQUAL@0x5c5544 |
| uVar2 | (unique, 0x34700, 4) | 0x5c55e4 | INT_ADD@0x5c55ec |
| uVar2 | (unique, 0x34700, 4) | 0x5c55dc | INT_ADD@0x5c55e4, MULTIEQUAL@0x5c55e4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5634 | INT_ADD@0x5c563c |
| uVar2 | (unique, 0x34700, 4) | 0x5c562c | INT_ADD@0x5c5634, MULTIEQUAL@0x5c5634 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5684 | INT_ADD@0x5c568c |
| uVar2 | (unique, 0x34700, 4) | 0x5c567c | INT_ADD@0x5c5684, MULTIEQUAL@0x5c5684 |
| uVar2 | (unique, 0x34700, 4) | 0x5c56d4 | INT_ADD@0x5c56dc |
| uVar2 | (unique, 0x34700, 4) | 0x5c56cc | INT_ADD@0x5c56d4, MULTIEQUAL@0x5c56d4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5724 | INT_ADD@0x5c5728 |
| uVar2 | (unique, 0x34700, 4) | 0x5c571c | INT_ADD@0x5c5724, MULTIEQUAL@0x5c5724 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5774 | INT_ADD@0x5c577c |
| uVar2 | (unique, 0x34700, 4) | 0x5c576c | INT_ADD@0x5c5774, MULTIEQUAL@0x5c5774 |
| uVar2 | (unique, 0x34700, 4) | 0x5c57c4 | INT_ADD@0x5c57c8 |
| uVar2 | (unique, 0x34700, 4) | 0x5c57bc | INT_ADD@0x5c57c4, MULTIEQUAL@0x5c57c4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5810 | INT_ADD@0x5c5818 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5808 | INT_ADD@0x5c5810, MULTIEQUAL@0x5c5810 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5860 | INT_ADD@0x5c5868 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5858 | INT_ADD@0x5c5860, MULTIEQUAL@0x5c5860 |
| uVar2 | (unique, 0x34700, 4) | 0x5c58b4 | INT_ADD@0x5c58c0 |
| uVar2 | (unique, 0x34700, 4) | 0x5c58ac | INT_ADD@0x5c58b4, MULTIEQUAL@0x5c58b4 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5914 | INT_ADD@0x5c5918 |
| uVar2 | (unique, 0x34700, 4) | 0x5c590c | INT_ADD@0x5c5914, MULTIEQUAL@0x5c5914 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c3f88 | INT_ADD@0x5c3f90, MULTIEQUAL@0x5c3f90 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c402c | INT_ADD@0x5c4034, MULTIEQUAL@0x5c4034 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4080 | INT_ADD@0x5c4088, MULTIEQUAL@0x5c4088 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c42bc | INT_ADD@0x5c42c4, MULTIEQUAL@0x5c42c4 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c430c | INT_ADD@0x5c4314, MULTIEQUAL@0x5c4314 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c41d4 | INT_ADD@0x5c41dc, MULTIEQUAL@0x5c41dc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4224 | INT_ADD@0x5c422c, MULTIEQUAL@0x5c422c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4400 | INT_ADD@0x5c4408, MULTIEQUAL@0x5c4408 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c44a0 | INT_ADD@0x5c44a8, MULTIEQUAL@0x5c44a8 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c44f0 | INT_ADD@0x5c44f8, MULTIEQUAL@0x5c44f8 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4540 | INT_ADD@0x5c4548, MULTIEQUAL@0x5c4548 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c45e0 | INT_ADD@0x5c45e8, MULTIEQUAL@0x5c45e8 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4630 | INT_ADD@0x5c4638, MULTIEQUAL@0x5c4638 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4680 | INT_ADD@0x5c4688, MULTIEQUAL@0x5c4688 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c46d0 | INT_ADD@0x5c46d8, MULTIEQUAL@0x5c46d8 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4724 | INT_ADD@0x5c472c, MULTIEQUAL@0x5c472c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4774 | INT_ADD@0x5c477c, MULTIEQUAL@0x5c477c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c47c4 | INT_ADD@0x5c47cc, MULTIEQUAL@0x5c47cc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4864 | INT_ADD@0x5c486c, MULTIEQUAL@0x5c486c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c48b4 | INT_ADD@0x5c48bc, MULTIEQUAL@0x5c48bc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4904 | INT_ADD@0x5c490c, MULTIEQUAL@0x5c490c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4954 | INT_ADD@0x5c495c, MULTIEQUAL@0x5c495c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c49a4 | INT_ADD@0x5c49ac, MULTIEQUAL@0x5c49ac |
| uVar2 | (unique, 0x3b200, 4) | 0x5c49f4 | INT_ADD@0x5c49fc, MULTIEQUAL@0x5c49fc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4a44 | INT_ADD@0x5c4a4c, MULTIEQUAL@0x5c4a4c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4a94 | INT_ADD@0x5c4a9c, MULTIEQUAL@0x5c4a9c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4ae4 | INT_ADD@0x5c4aec, MULTIEQUAL@0x5c4aec |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4b34 | INT_ADD@0x5c4b3c, MULTIEQUAL@0x5c4b3c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4b84 | INT_ADD@0x5c4b8c, MULTIEQUAL@0x5c4b8c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4bd4 | INT_ADD@0x5c4bdc, MULTIEQUAL@0x5c4bdc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4c24 | INT_ADD@0x5c4c2c, MULTIEQUAL@0x5c4c2c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4c78 | INT_ADD@0x5c4c80, MULTIEQUAL@0x5c4c80 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4cc8 | INT_ADD@0x5c4cd0, MULTIEQUAL@0x5c4cd0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4d68 | INT_ADD@0x5c4d70, MULTIEQUAL@0x5c4d70 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4db8 | INT_ADD@0x5c4dc0, MULTIEQUAL@0x5c4dc0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4e08 | INT_ADD@0x5c4e10, MULTIEQUAL@0x5c4e10 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4e58 | INT_ADD@0x5c4e60, MULTIEQUAL@0x5c4e60 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4fec | INT_ADD@0x5c4ff4, MULTIEQUAL@0x5c4ff4 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c503c | INT_ADD@0x5c5044, MULTIEQUAL@0x5c5044 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5088 | INT_ADD@0x5c5090, MULTIEQUAL@0x5c5090 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4eb4 | INT_ADD@0x5c4ebc, MULTIEQUAL@0x5c4ebc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4f04 | INT_ADD@0x5c4f0c, MULTIEQUAL@0x5c4f0c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c4f54 | INT_ADD@0x5c4f5c, MULTIEQUAL@0x5c4f5c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5178 | INT_ADD@0x5c5180, MULTIEQUAL@0x5c5180 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5218 | INT_ADD@0x5c5220, MULTIEQUAL@0x5c5220 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5268 | INT_ADD@0x5c5270, MULTIEQUAL@0x5c5270 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c52b8 | INT_ADD@0x5c52c0, MULTIEQUAL@0x5c52c0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5358 | INT_ADD@0x5c5360, MULTIEQUAL@0x5c5360 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c53a8 | INT_ADD@0x5c53b0, MULTIEQUAL@0x5c53b0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c53f8 | INT_ADD@0x5c5400, MULTIEQUAL@0x5c5400 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5448 | INT_ADD@0x5c5450, MULTIEQUAL@0x5c5450 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5498 | INT_ADD@0x5c54a0, MULTIEQUAL@0x5c54a0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c54e8 | INT_ADD@0x5c54f0, MULTIEQUAL@0x5c54f0 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5534 | INT_ADD@0x5c553c, MULTIEQUAL@0x5c553c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c55d4 | INT_ADD@0x5c55dc, MULTIEQUAL@0x5c55dc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5624 | INT_ADD@0x5c562c, MULTIEQUAL@0x5c562c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5674 | INT_ADD@0x5c567c, MULTIEQUAL@0x5c567c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c56c4 | INT_ADD@0x5c56cc, MULTIEQUAL@0x5c56cc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5714 | INT_ADD@0x5c571c, MULTIEQUAL@0x5c571c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5764 | INT_ADD@0x5c576c, MULTIEQUAL@0x5c576c |
| uVar2 | (unique, 0x3b200, 4) | 0x5c57b4 | INT_ADD@0x5c57bc, MULTIEQUAL@0x5c57bc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5800 | INT_ADD@0x5c5808, MULTIEQUAL@0x5c5808 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5850 | INT_ADD@0x5c5858, MULTIEQUAL@0x5c5858 |
| uVar2 | (unique, 0x3b200, 4) | 0x5c58a4 | INT_ADD@0x5c58ac, MULTIEQUAL@0x5c58ac |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5900 | INT_ADD@0x5c590c, MULTIEQUAL@0x5c590c |
| lVar11 | (register, 0x40b0, 8) | 0x5c58cc | INT_ADD@0x5c58d8, INT_ADD@0x5c58e8 |
| uVar9 | (unique, 0x34700, 4) | 0x5c3f44 | INT_ADD@0x5c3f4c |
| uVar9 | (unique, 0x34700, 4) | 0x5c3f3c | INT_ADD@0x5c3f44, MULTIEQUAL@0x5c3f44 |
| uVar9 | (unique, 0x34700, 4) | 0x5c3fcc | COPY@0x5c3fd8 |
| uVar9 | (unique, 0x34700, 4) | 0x5c40cc | COPY@0x5c40d8 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4114 | COPY@0x5c4120 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4188 | INT_ADD@0x5c4190 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4180 | INT_ADD@0x5c4188, MULTIEQUAL@0x5c4188 |
| uVar9 | (unique, 0x34700, 4) | 0x5c42b0 | COPY@0x5c42bc |
| uVar9 | (unique, 0x34700, 4) | 0x5c4300 | COPY@0x5c430c |
| uVar9 | (unique, 0x34700, 4) | 0x5c436c | INT_ADD@0x5c4370 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4364 | INT_ADD@0x5c436c, MULTIEQUAL@0x5c436c |
| uVar9 | (unique, 0x34700, 4) | 0x5c41c8 | COPY@0x5c41d4 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4218 | COPY@0x5c4224 |
| uVar9 | (unique, 0x34700, 4) | 0x5c43bc | INT_ADD@0x5c43c4 |
| uVar9 | (unique, 0x34700, 4) | 0x5c43b4 | INT_ADD@0x5c43bc, MULTIEQUAL@0x5c43bc |
| uVar9 | (unique, 0x34700, 4) | 0x5c4444 | COPY@0x5c4450 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4584 | COPY@0x5c4590 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4808 | COPY@0x5c4814 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4d0c | COPY@0x5c4d18 |
| uVar9 | (unique, 0x34700, 4) | 0x5c4f94 | COPY@0x5c4fa0 |
| uVar9 | (unique, 0x34700, 4) | 0x5c50c4 | COPY@0x5c50d0 |
| uVar9 | (unique, 0x34700, 4) | 0x5c5134 | INT_ADD@0x5c513c |
| uVar9 | (unique, 0x34700, 4) | 0x5c512c | INT_ADD@0x5c5134, MULTIEQUAL@0x5c5134 |
| uVar9 | (unique, 0x34700, 4) | 0x5c51bc | COPY@0x5c51c8 |
| uVar9 | (unique, 0x34700, 4) | 0x5c52fc | COPY@0x5c5308 |
| uVar9 | (unique, 0x34700, 4) | 0x5c5578 | COPY@0x5c5584 |
| uVar9 | (unique, 0x3b200, 4) | 0x5c3f34 | INT_ADD@0x5c3f3c, MULTIEQUAL@0x5c3f3c |
| uVar9 | (unique, 0x3b200, 4) | 0x5c4178 | INT_ADD@0x5c4180, MULTIEQUAL@0x5c4180 |
| uVar9 | (unique, 0x3b200, 4) | 0x5c4270 | MULTIEQUAL@0x5c4364 |
| uVar9 | (unique, 0x3b200, 4) | 0x5c4358 | MULTIEQUAL@0x5c4364 |
| uVar9 | (unique, 0x3b200, 4) | 0x5c43ac | INT_ADD@0x5c43b4, MULTIEQUAL@0x5c43b4 |
| uVar9 | (unique, 0x3b200, 4) | 0x5c5124 | INT_ADD@0x5c512c, MULTIEQUAL@0x5c512c |
| uVar9 | (register, 0x4040, 4) | 0x5c4364 | INT_ADD@0x5c4364, MULTIEQUAL@0x5c4364 |
| lVar10 | (register, 0x40a8, 8) | 0x5c58cc | SUBPIECE@0x5c58cc, INT_ADD@0x5c58e4 |

### SSA Def-Use Graph

Nodes: 943 | Edges: 2793

## Decompiler AST

Nodes: 10313 | Edges: 10312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c3ef0 | — |
| block_1 | BlockNode | B1 | 0x5c3f28 | — |
| block_2 | BlockNode | B2 | 0x5c3f28 | — |
| block_3 | BlockNode | B3 | 0x5c3f34 | — |
| block_4 | BlockNode | B4 | 0x5c3f34 | — |
| block_5 | BlockNode | B5 | 0x5c3f3c | — |
| block_6 | BlockNode | B6 | 0x5c3f3c | — |
| block_7 | BlockNode | B7 | 0x5c3f44 | — |
| block_8 | BlockNode | B8 | 0x5c3f44 | — |
| block_9 | BlockNode | B9 | 0x5c3f7c | — |
| block_10 | BlockNode | B10 | 0x5c3f7c | — |
| block_11 | BlockNode | B11 | 0x5c3f88 | — |
| block_12 | BlockNode | B12 | 0x5c3f88 | — |
| block_13 | BlockNode | B13 | 0x5c3f90 | — |
| block_14 | BlockNode | B14 | 0x5c3f90 | — |
| block_15 | BlockNode | B15 | 0x5c3f98 | — |
| block_16 | BlockNode | B16 | 0x5c3f98 | — |
| block_17 | BlockNode | B17 | 0x5c3fcc | — |
| block_18 | BlockNode | B18 | 0x5c3fcc | — |
| block_19 | BlockNode | B19 | 0x5c3fd8 | — |
| block_20 | BlockNode | B20 | 0x5c3fd8 | — |
| block_21 | BlockNode | B21 | 0x5c3fe0 | — |
| block_22 | BlockNode | B22 | 0x5c3fe0 | — |
| block_23 | BlockNode | B23 | 0x5c3fe8 | — |
| block_24 | BlockNode | B24 | 0x5c3fe8 | — |
| block_25 | BlockNode | B25 | 0x5c4020 | — |
| block_26 | BlockNode | B26 | 0x5c4020 | — |
| block_27 | BlockNode | B27 | 0x5c402c | — |
| block_28 | BlockNode | B28 | 0x5c402c | — |
| block_29 | BlockNode | B29 | 0x5c4034 | — |
| block_30 | BlockNode | B30 | 0x5c4034 | — |
| block_31 | BlockNode | B31 | 0x5c403c | — |
| block_32 | BlockNode | B32 | 0x5c403c | — |
| block_33 | BlockNode | B33 | 0x5c4078 | — |
| block_34 | BlockNode | B34 | 0x5c4078 | — |
| block_35 | BlockNode | B35 | 0x5c4080 | — |
| block_36 | BlockNode | B36 | 0x5c4080 | — |
| block_37 | BlockNode | B37 | 0x5c4088 | — |
| block_38 | BlockNode | B38 | 0x5c4088 | — |
| block_39 | BlockNode | B39 | 0x5c4090 | — |
| block_40 | BlockNode | B40 | 0x5c4090 | — |
| block_41 | BlockNode | B41 | 0x5c40e8 | — |
| block_42 | BlockNode | B42 | 0x5c4114 | — |
| block_43 | BlockNode | B43 | 0x5c4114 | — |
| block_44 | BlockNode | B44 | 0x5c4120 | — |
| block_45 | BlockNode | B45 | 0x5c4120 | — |
| block_46 | BlockNode | B46 | 0x5c40a0 | — |
| block_47 | BlockNode | B47 | 0x5c40cc | — |
| block_48 | BlockNode | B48 | 0x5c40cc | — |
| block_49 | BlockNode | B49 | 0x5c40d8 | — |
| block_50 | BlockNode | B50 | 0x5c40d8 | — |
| block_51 | BlockNode | B51 | 0x5c412c | — |
| block_52 | BlockNode | B52 | 0x5c412c | — |
| block_53 | BlockNode | B53 | 0x5c412c | — |
| block_54 | BlockNode | B54 | 0x5c4134 | — |
| block_55 | BlockNode | B55 | 0x5c4134 | — |
| block_56 | BlockNode | B56 | 0x5c416c | — |
| block_57 | BlockNode | B57 | 0x5c416c | — |
| block_58 | BlockNode | B58 | 0x5c4178 | — |
| block_59 | BlockNode | B59 | 0x5c4178 | — |
| block_60 | BlockNode | B60 | 0x5c4180 | — |
| block_61 | BlockNode | B61 | 0x5c4180 | — |
| block_62 | BlockNode | B62 | 0x5c4188 | — |
| block_63 | BlockNode | B63 | 0x5c4188 | — |
| block_64 | BlockNode | B64 | 0x5c4280 | — |
| block_65 | BlockNode | B65 | 0x5c42b0 | — |
| block_66 | BlockNode | B66 | 0x5c42b0 | — |
| block_67 | BlockNode | B67 | 0x5c42bc | — |
| block_68 | BlockNode | B68 | 0x5c42bc | — |
| block_69 | BlockNode | B69 | 0x5c42c4 | — |
| block_70 | BlockNode | B70 | 0x5c42c4 | — |
| block_71 | BlockNode | B71 | 0x5c42cc | — |
| block_72 | BlockNode | B72 | 0x5c42cc | — |
| block_73 | BlockNode | B73 | 0x5c4300 | — |
| block_74 | BlockNode | B74 | 0x5c4300 | — |
| block_75 | BlockNode | B75 | 0x5c430c | — |
| block_76 | BlockNode | B76 | 0x5c430c | — |
| block_77 | BlockNode | B77 | 0x5c4314 | — |
| block_78 | BlockNode | B78 | 0x5c4314 | — |
| block_79 | BlockNode | B79 | 0x5c431c | — |
| block_80 | BlockNode | B80 | 0x5c431c | — |
| block_81 | BlockNode | B81 | 0x5c434c | — |
| block_82 | BlockNode | B82 | 0x5c434c | — |
| block_83 | BlockNode | B83 | 0x5c4358 | — |
| block_84 | BlockNode | B84 | 0x5c4358 | — |
| block_85 | BlockNode | B85 | 0x5c4198 | — |
| block_86 | BlockNode | B86 | 0x5c41c8 | — |
| block_87 | BlockNode | B87 | 0x5c41c8 | — |
| block_88 | BlockNode | B88 | 0x5c41d4 | — |
| block_89 | BlockNode | B89 | 0x5c41d4 | — |
| block_90 | BlockNode | B90 | 0x5c41dc | — |
| block_91 | BlockNode | B91 | 0x5c41dc | — |
| block_92 | BlockNode | B92 | 0x5c41e4 | — |
| block_93 | BlockNode | B93 | 0x5c41e4 | — |
| block_94 | BlockNode | B94 | 0x5c4218 | — |
| block_95 | BlockNode | B95 | 0x5c4218 | — |
| block_96 | BlockNode | B96 | 0x5c4224 | — |
| block_97 | BlockNode | B97 | 0x5c4224 | — |
| block_98 | BlockNode | B98 | 0x5c422c | — |
| block_99 | BlockNode | B99 | 0x5c422c | — |
| block_100 | BlockNode | B100 | 0x5c4234 | — |
| block_101 | BlockNode | B101 | 0x5c4234 | — |
| block_102 | BlockNode | B102 | 0x5c4264 | — |
| block_103 | BlockNode | B103 | 0x5c4264 | — |
| block_104 | BlockNode | B104 | 0x5c4270 | — |
| block_105 | BlockNode | B105 | 0x5c4270 | — |
| block_106 | BlockNode | B106 | 0x5c4364 | — |
| block_107 | BlockNode | B107 | 0x5c4364 | — |
| block_108 | BlockNode | B108 | 0x5c4364 | — |
| block_109 | BlockNode | B109 | 0x5c436c | — |
| block_110 | BlockNode | B110 | 0x5c436c | — |
| block_111 | BlockNode | B111 | 0x5c43a0 | — |
| block_112 | BlockNode | B112 | 0x5c43a0 | — |
| block_113 | BlockNode | B113 | 0x5c43ac | — |
| block_114 | BlockNode | B114 | 0x5c43ac | — |
| block_115 | BlockNode | B115 | 0x5c43b4 | — |
| block_116 | BlockNode | B116 | 0x5c43b4 | — |
| block_117 | BlockNode | B117 | 0x5c43bc | — |
| block_118 | BlockNode | B118 | 0x5c43bc | — |
| block_119 | BlockNode | B119 | 0x5c43f4 | — |
| block_120 | BlockNode | B120 | 0x5c43f4 | — |
| block_121 | BlockNode | B121 | 0x5c4400 | — |
| block_122 | BlockNode | B122 | 0x5c4400 | — |
| block_123 | BlockNode | B123 | 0x5c4408 | — |
| block_124 | BlockNode | B124 | 0x5c4408 | — |
| block_125 | BlockNode | B125 | 0x5c4410 | — |
| block_126 | BlockNode | B126 | 0x5c4410 | — |
| block_127 | BlockNode | B127 | 0x5c4444 | — |
| block_128 | BlockNode | B128 | 0x5c4444 | — |
| block_129 | BlockNode | B129 | 0x5c4450 | — |
| block_130 | BlockNode | B130 | 0x5c4450 | — |
| block_131 | BlockNode | B131 | 0x5c4458 | — |
| block_132 | BlockNode | B132 | 0x5c4458 | — |
| block_133 | BlockNode | B133 | 0x5c4460 | — |
| block_134 | BlockNode | B134 | 0x5c4460 | — |
| block_135 | BlockNode | B135 | 0x5c4494 | — |
| block_136 | BlockNode | B136 | 0x5c4494 | — |
| block_137 | BlockNode | B137 | 0x5c44a0 | — |
| block_138 | BlockNode | B138 | 0x5c44a0 | — |
| block_139 | BlockNode | B139 | 0x5c44a8 | — |
| block_140 | BlockNode | B140 | 0x5c44a8 | — |
| block_141 | BlockNode | B141 | 0x5c44b0 | — |
| block_142 | BlockNode | B142 | 0x5c44b0 | — |
| block_143 | BlockNode | B143 | 0x5c44e4 | — |
| block_144 | BlockNode | B144 | 0x5c44e4 | — |
| block_145 | BlockNode | B145 | 0x5c44f0 | — |
| block_146 | BlockNode | B146 | 0x5c44f0 | — |
| block_147 | BlockNode | B147 | 0x5c44f8 | — |
| block_148 | BlockNode | B148 | 0x5c44f8 | — |
| block_149 | BlockNode | B149 | 0x5c4500 | — |
| block_150 | BlockNode | B150 | 0x5c4500 | — |
| block_151 | BlockNode | B151 | 0x5c4534 | — |
| block_152 | BlockNode | B152 | 0x5c4534 | — |
| block_153 | BlockNode | B153 | 0x5c4540 | — |
| block_154 | BlockNode | B154 | 0x5c4540 | — |
| block_155 | BlockNode | B155 | 0x5c4548 | — |
| block_156 | BlockNode | B156 | 0x5c4548 | — |
| block_157 | BlockNode | B157 | 0x5c4550 | — |
| block_158 | BlockNode | B158 | 0x5c4550 | — |
| block_159 | BlockNode | B159 | 0x5c4584 | — |
| block_160 | BlockNode | B160 | 0x5c4584 | — |
| block_161 | BlockNode | B161 | 0x5c4590 | — |
| block_162 | BlockNode | B162 | 0x5c4590 | — |
| block_163 | BlockNode | B163 | 0x5c4598 | — |
| block_164 | BlockNode | B164 | 0x5c4598 | — |
| block_165 | BlockNode | B165 | 0x5c45a0 | — |
| block_166 | BlockNode | B166 | 0x5c45a0 | — |
| block_167 | BlockNode | B167 | 0x5c45d4 | — |
| block_168 | BlockNode | B168 | 0x5c45d4 | — |
| block_169 | BlockNode | B169 | 0x5c45e0 | — |
| block_170 | BlockNode | B170 | 0x5c45e0 | — |
| block_171 | BlockNode | B171 | 0x5c45e8 | — |
| block_172 | BlockNode | B172 | 0x5c45e8 | — |
| block_173 | BlockNode | B173 | 0x5c45f0 | — |
| block_174 | BlockNode | B174 | 0x5c45f0 | — |
| block_175 | BlockNode | B175 | 0x5c4624 | — |
| block_176 | BlockNode | B176 | 0x5c4624 | — |
| block_177 | BlockNode | B177 | 0x5c4630 | — |
| block_178 | BlockNode | B178 | 0x5c4630 | — |
| block_179 | BlockNode | B179 | 0x5c4638 | — |
| block_180 | BlockNode | B180 | 0x5c4638 | — |
| block_181 | BlockNode | B181 | 0x5c4640 | — |
| block_182 | BlockNode | B182 | 0x5c4640 | — |
| block_183 | BlockNode | B183 | 0x5c4674 | — |
| block_184 | BlockNode | B184 | 0x5c4674 | — |
| block_185 | BlockNode | B185 | 0x5c4680 | — |
| block_186 | BlockNode | B186 | 0x5c4680 | — |
| block_187 | BlockNode | B187 | 0x5c4688 | — |
| block_188 | BlockNode | B188 | 0x5c4688 | — |
| block_189 | BlockNode | B189 | 0x5c4690 | — |
| block_190 | BlockNode | B190 | 0x5c4690 | — |
| block_191 | BlockNode | B191 | 0x5c46c4 | — |
| block_192 | BlockNode | B192 | 0x5c46c4 | — |
| block_193 | BlockNode | B193 | 0x5c46d0 | — |
| block_194 | BlockNode | B194 | 0x5c46d0 | — |
| block_195 | BlockNode | B195 | 0x5c46d8 | — |
| block_196 | BlockNode | B196 | 0x5c46d8 | — |
| block_197 | BlockNode | B197 | 0x5c46e0 | — |
| block_198 | BlockNode | B198 | 0x5c46e0 | — |
| block_199 | BlockNode | B199 | 0x5c4718 | — |
| block_200 | BlockNode | B200 | 0x5c4718 | — |
| block_201 | BlockNode | B201 | 0x5c4724 | — |
| block_202 | BlockNode | B202 | 0x5c4724 | — |
| block_203 | BlockNode | B203 | 0x5c472c | — |
| block_204 | BlockNode | B204 | 0x5c472c | — |
| block_205 | BlockNode | B205 | 0x5c4734 | — |
| block_206 | BlockNode | B206 | 0x5c4734 | — |
| block_207 | BlockNode | B207 | 0x5c4768 | — |
| block_208 | BlockNode | B208 | 0x5c4768 | — |
| block_209 | BlockNode | B209 | 0x5c4774 | — |
| block_210 | BlockNode | B210 | 0x5c4774 | — |
| block_211 | BlockNode | B211 | 0x5c477c | — |
| block_212 | BlockNode | B212 | 0x5c477c | — |
| block_213 | BlockNode | B213 | 0x5c4784 | — |
| block_214 | BlockNode | B214 | 0x5c4784 | — |
| block_215 | BlockNode | B215 | 0x5c47b8 | — |
| block_216 | BlockNode | B216 | 0x5c47b8 | — |
| block_217 | BlockNode | B217 | 0x5c47c4 | — |
| block_218 | BlockNode | B218 | 0x5c47c4 | — |
| block_219 | BlockNode | B219 | 0x5c47cc | — |
| block_220 | BlockNode | B220 | 0x5c47cc | — |
| block_221 | BlockNode | B221 | 0x5c47d4 | — |
| block_222 | BlockNode | B222 | 0x5c47d4 | — |
| block_223 | BlockNode | B223 | 0x5c4808 | — |
| block_224 | BlockNode | B224 | 0x5c4808 | — |
| block_225 | BlockNode | B225 | 0x5c4814 | — |
| block_226 | BlockNode | B226 | 0x5c4814 | — |
| block_227 | BlockNode | B227 | 0x5c481c | — |
| block_228 | BlockNode | B228 | 0x5c481c | — |
| block_229 | BlockNode | B229 | 0x5c4824 | — |
| block_230 | BlockNode | B230 | 0x5c4824 | — |
| block_231 | BlockNode | B231 | 0x5c4858 | — |
| block_232 | BlockNode | B232 | 0x5c4858 | — |
| block_233 | BlockNode | B233 | 0x5c4864 | — |
| block_234 | BlockNode | B234 | 0x5c4864 | — |
| block_235 | BlockNode | B235 | 0x5c486c | — |
| block_236 | BlockNode | B236 | 0x5c486c | — |
| block_237 | BlockNode | B237 | 0x5c4874 | — |
| block_238 | BlockNode | B238 | 0x5c4874 | — |
| block_239 | BlockNode | B239 | 0x5c48a8 | — |
| block_240 | BlockNode | B240 | 0x5c48a8 | — |
| block_241 | BlockNode | B241 | 0x5c48b4 | — |
| block_242 | BlockNode | B242 | 0x5c48b4 | — |
| block_243 | BlockNode | B243 | 0x5c48bc | — |
| block_244 | BlockNode | B244 | 0x5c48bc | — |
| block_245 | BlockNode | B245 | 0x5c48c4 | — |
| block_246 | BlockNode | B246 | 0x5c48c4 | — |
| block_247 | BlockNode | B247 | 0x5c48f8 | — |
| block_248 | BlockNode | B248 | 0x5c48f8 | — |
| block_249 | BlockNode | B249 | 0x5c4904 | — |
| block_250 | BlockNode | B250 | 0x5c4904 | — |
| block_251 | BlockNode | B251 | 0x5c490c | — |
| block_252 | BlockNode | B252 | 0x5c490c | — |
| block_253 | BlockNode | B253 | 0x5c4914 | — |
| block_254 | BlockNode | B254 | 0x5c4914 | — |
| block_255 | BlockNode | B255 | 0x5c4948 | — |
| block_256 | BlockNode | B256 | 0x5c4948 | — |
| block_257 | BlockNode | B257 | 0x5c4954 | — |
| block_258 | BlockNode | B258 | 0x5c4954 | — |
| block_259 | BlockNode | B259 | 0x5c495c | — |
| block_260 | BlockNode | B260 | 0x5c495c | — |
| block_261 | BlockNode | B261 | 0x5c4964 | — |
| block_262 | BlockNode | B262 | 0x5c4964 | — |
| block_263 | BlockNode | B263 | 0x5c4998 | — |
| block_264 | BlockNode | B264 | 0x5c4998 | — |
| block_265 | BlockNode | B265 | 0x5c49a4 | — |
| block_266 | BlockNode | B266 | 0x5c49a4 | — |
| block_267 | BlockNode | B267 | 0x5c49ac | — |
| block_268 | BlockNode | B268 | 0x5c49ac | — |
| block_269 | BlockNode | B269 | 0x5c49b4 | — |
| block_270 | BlockNode | B270 | 0x5c49b4 | — |
| block_271 | BlockNode | B271 | 0x5c49e8 | — |
| block_272 | BlockNode | B272 | 0x5c49e8 | — |
| block_273 | BlockNode | B273 | 0x5c49f4 | — |
| block_274 | BlockNode | B274 | 0x5c49f4 | — |
| block_275 | BlockNode | B275 | 0x5c49fc | — |
| block_276 | BlockNode | B276 | 0x5c49fc | — |
| block_277 | BlockNode | B277 | 0x5c4a04 | — |
| block_278 | BlockNode | B278 | 0x5c4a04 | — |
| block_279 | BlockNode | B279 | 0x5c4a38 | — |
| block_280 | BlockNode | B280 | 0x5c4a38 | — |
| block_281 | BlockNode | B281 | 0x5c4a44 | — |
| block_282 | BlockNode | B282 | 0x5c4a44 | — |
| block_283 | BlockNode | B283 | 0x5c4a4c | — |
| block_284 | BlockNode | B284 | 0x5c4a4c | — |
| block_285 | BlockNode | B285 | 0x5c4a54 | — |
| block_286 | BlockNode | B286 | 0x5c4a54 | — |
| block_287 | BlockNode | B287 | 0x5c4a88 | — |
| block_288 | BlockNode | B288 | 0x5c4a88 | — |
| block_289 | BlockNode | B289 | 0x5c4a94 | — |
| block_290 | BlockNode | B290 | 0x5c4a94 | — |
| block_291 | BlockNode | B291 | 0x5c4a9c | — |
| block_292 | BlockNode | B292 | 0x5c4a9c | — |
| block_293 | BlockNode | B293 | 0x5c4aa4 | — |
| block_294 | BlockNode | B294 | 0x5c4aa4 | — |
| block_295 | BlockNode | B295 | 0x5c4ad8 | — |
| block_296 | BlockNode | B296 | 0x5c4ad8 | — |
| block_297 | BlockNode | B297 | 0x5c4ae4 | — |
| block_298 | BlockNode | B298 | 0x5c4ae4 | — |
| block_299 | BlockNode | B299 | 0x5c4aec | — |
| block_300 | BlockNode | B300 | 0x5c4aec | — |
| block_301 | BlockNode | B301 | 0x5c4af4 | — |
| block_302 | BlockNode | B302 | 0x5c4af4 | — |
| block_303 | BlockNode | B303 | 0x5c4b28 | — |
| block_304 | BlockNode | B304 | 0x5c4b28 | — |
| block_305 | BlockNode | B305 | 0x5c4b34 | — |
| block_306 | BlockNode | B306 | 0x5c4b34 | — |
| block_307 | BlockNode | B307 | 0x5c4b3c | — |
| block_308 | BlockNode | B308 | 0x5c4b3c | — |
| block_309 | BlockNode | B309 | 0x5c4b44 | — |
| block_310 | BlockNode | B310 | 0x5c4b44 | — |
| block_311 | BlockNode | B311 | 0x5c4b78 | — |
| block_312 | BlockNode | B312 | 0x5c4b78 | — |
| block_313 | BlockNode | B313 | 0x5c4b84 | — |
| block_314 | BlockNode | B314 | 0x5c4b84 | — |
| block_315 | BlockNode | B315 | 0x5c4b8c | — |
| block_316 | BlockNode | B316 | 0x5c4b8c | — |
| block_317 | BlockNode | B317 | 0x5c4b94 | — |
| block_318 | BlockNode | B318 | 0x5c4b94 | — |
| block_319 | BlockNode | B319 | 0x5c4bc8 | — |
| block_320 | BlockNode | B320 | 0x5c4bc8 | — |
| block_321 | BlockNode | B321 | 0x5c4bd4 | — |
| block_322 | BlockNode | B322 | 0x5c4bd4 | — |
| block_323 | BlockNode | B323 | 0x5c4bdc | — |
| block_324 | BlockNode | B324 | 0x5c4bdc | — |
| block_325 | BlockNode | B325 | 0x5c4be4 | — |
| block_326 | BlockNode | B326 | 0x5c4be4 | — |
| block_327 | BlockNode | B327 | 0x5c4c18 | — |
| block_328 | BlockNode | B328 | 0x5c4c18 | — |
| block_329 | BlockNode | B329 | 0x5c4c24 | — |
| block_330 | BlockNode | B330 | 0x5c4c24 | — |
| block_331 | BlockNode | B331 | 0x5c4c2c | — |
| block_332 | BlockNode | B332 | 0x5c4c2c | — |
| block_333 | BlockNode | B333 | 0x5c4c34 | — |
| block_334 | BlockNode | B334 | 0x5c4c34 | — |
| block_335 | BlockNode | B335 | 0x5c4c6c | — |
| block_336 | BlockNode | B336 | 0x5c4c6c | — |
| block_337 | BlockNode | B337 | 0x5c4c78 | — |
| block_338 | BlockNode | B338 | 0x5c4c78 | — |
| block_339 | BlockNode | B339 | 0x5c4c80 | — |
| block_340 | BlockNode | B340 | 0x5c4c80 | — |
| block_341 | BlockNode | B341 | 0x5c4c88 | — |
| block_342 | BlockNode | B342 | 0x5c4c88 | — |
| block_343 | BlockNode | B343 | 0x5c4cbc | — |
| block_344 | BlockNode | B344 | 0x5c4cbc | — |
| block_345 | BlockNode | B345 | 0x5c4cc8 | — |
| block_346 | BlockNode | B346 | 0x5c4cc8 | — |
| block_347 | BlockNode | B347 | 0x5c4cd0 | — |
| block_348 | BlockNode | B348 | 0x5c4cd0 | — |
| block_349 | BlockNode | B349 | 0x5c4cd8 | — |
| block_350 | BlockNode | B350 | 0x5c4cd8 | — |
| block_351 | BlockNode | B351 | 0x5c4d0c | — |
| block_352 | BlockNode | B352 | 0x5c4d0c | — |
| block_353 | BlockNode | B353 | 0x5c4d18 | — |
| block_354 | BlockNode | B354 | 0x5c4d18 | — |
| block_355 | BlockNode | B355 | 0x5c4d20 | — |
| block_356 | BlockNode | B356 | 0x5c4d20 | — |
| block_357 | BlockNode | B357 | 0x5c4d28 | — |
| block_358 | BlockNode | B358 | 0x5c4d28 | — |
| block_359 | BlockNode | B359 | 0x5c4d5c | — |
| block_360 | BlockNode | B360 | 0x5c4d5c | — |
| block_361 | BlockNode | B361 | 0x5c4d68 | — |
| block_362 | BlockNode | B362 | 0x5c4d68 | — |
| block_363 | BlockNode | B363 | 0x5c4d70 | — |
| block_364 | BlockNode | B364 | 0x5c4d70 | — |
| block_365 | BlockNode | B365 | 0x5c4d78 | — |
| block_366 | BlockNode | B366 | 0x5c4d78 | — |
| block_367 | BlockNode | B367 | 0x5c4dac | — |
| block_368 | BlockNode | B368 | 0x5c4dac | — |
| block_369 | BlockNode | B369 | 0x5c4db8 | — |
| block_370 | BlockNode | B370 | 0x5c4db8 | — |
| block_371 | BlockNode | B371 | 0x5c4dc0 | — |
| block_372 | BlockNode | B372 | 0x5c4dc0 | — |
| block_373 | BlockNode | B373 | 0x5c4dc8 | — |
| block_374 | BlockNode | B374 | 0x5c4dc8 | — |
| block_375 | BlockNode | B375 | 0x5c4dfc | — |
| block_376 | BlockNode | B376 | 0x5c4dfc | — |
| block_377 | BlockNode | B377 | 0x5c4e08 | — |
| block_378 | BlockNode | B378 | 0x5c4e08 | — |
| block_379 | BlockNode | B379 | 0x5c4e10 | — |
| block_380 | BlockNode | B380 | 0x5c4e10 | — |
| block_381 | BlockNode | B381 | 0x5c4e18 | — |
| block_382 | BlockNode | B382 | 0x5c4e18 | — |
| block_383 | BlockNode | B383 | 0x5c4e50 | — |
| block_384 | BlockNode | B384 | 0x5c4e50 | — |
| block_385 | BlockNode | B385 | 0x5c4e58 | — |
| block_386 | BlockNode | B386 | 0x5c4e58 | — |
| block_387 | BlockNode | B387 | 0x5c4e60 | — |
| block_388 | BlockNode | B388 | 0x5c4e60 | — |
| block_389 | BlockNode | B389 | 0x5c4e68 | — |
| block_390 | BlockNode | B390 | 0x5c4e68 | — |
| block_391 | BlockNode | B391 | 0x5c4fb0 | — |
| block_392 | BlockNode | B392 | 0x5c4fe0 | — |
| block_393 | BlockNode | B393 | 0x5c4fe0 | — |
| block_394 | BlockNode | B394 | 0x5c4fec | — |
| block_395 | BlockNode | B395 | 0x5c4fec | — |
| block_396 | BlockNode | B396 | 0x5c4ff4 | — |
| block_397 | BlockNode | B397 | 0x5c4ff4 | — |
| block_398 | BlockNode | B398 | 0x5c4ffc | — |
| block_399 | BlockNode | B399 | 0x5c4ffc | — |
| block_400 | BlockNode | B400 | 0x5c5030 | — |
| block_401 | BlockNode | B401 | 0x5c5030 | — |
| block_402 | BlockNode | B402 | 0x5c503c | — |
| block_403 | BlockNode | B403 | 0x5c503c | — |
| block_404 | BlockNode | B404 | 0x5c5044 | — |
| block_405 | BlockNode | B405 | 0x5c5044 | — |
| block_406 | BlockNode | B406 | 0x5c504c | — |
| block_407 | BlockNode | B407 | 0x5c504c | — |
| block_408 | BlockNode | B408 | 0x5c507c | — |
| block_409 | BlockNode | B409 | 0x5c507c | — |
| block_410 | BlockNode | B410 | 0x5c5088 | — |
| block_411 | BlockNode | B411 | 0x5c5088 | — |
| block_412 | BlockNode | B412 | 0x5c5090 | — |
| block_413 | BlockNode | B413 | 0x5c5090 | — |
| block_414 | BlockNode | B414 | 0x5c5098 | — |
| block_415 | BlockNode | B415 | 0x5c5098 | — |
| block_416 | BlockNode | B416 | 0x5c50c4 | — |
| block_417 | BlockNode | B417 | 0x5c50c4 | — |
| block_418 | BlockNode | B418 | 0x5c50d0 | — |
| block_419 | BlockNode | B419 | 0x5c50d0 | — |
| block_420 | BlockNode | B420 | 0x5c4e78 | — |
| block_421 | BlockNode | B421 | 0x5c4ea8 | — |
| block_422 | BlockNode | B422 | 0x5c4ea8 | — |
| block_423 | BlockNode | B423 | 0x5c4eb4 | — |
| block_424 | BlockNode | B424 | 0x5c4eb4 | — |
| block_425 | BlockNode | B425 | 0x5c4ebc | — |
| block_426 | BlockNode | B426 | 0x5c4ebc | — |
| block_427 | BlockNode | B427 | 0x5c4ec4 | — |
| block_428 | BlockNode | B428 | 0x5c4ec4 | — |
| block_429 | BlockNode | B429 | 0x5c4ef8 | — |
| block_430 | BlockNode | B430 | 0x5c4ef8 | — |
| block_431 | BlockNode | B431 | 0x5c4f04 | — |
| block_432 | BlockNode | B432 | 0x5c4f04 | — |
| block_433 | BlockNode | B433 | 0x5c4f0c | — |
| block_434 | BlockNode | B434 | 0x5c4f0c | — |
| block_435 | BlockNode | B435 | 0x5c4f14 | — |
| block_436 | BlockNode | B436 | 0x5c4f14 | — |
| block_437 | BlockNode | B437 | 0x5c4f48 | — |
| block_438 | BlockNode | B438 | 0x5c4f48 | — |
| block_439 | BlockNode | B439 | 0x5c4f54 | — |
| block_440 | BlockNode | B440 | 0x5c4f54 | — |
| block_441 | BlockNode | B441 | 0x5c4f5c | — |
| block_442 | BlockNode | B442 | 0x5c4f5c | — |
| block_443 | BlockNode | B443 | 0x5c4f64 | — |
| block_444 | BlockNode | B444 | 0x5c4f64 | — |
| block_445 | BlockNode | B445 | 0x5c4f94 | — |
| block_446 | BlockNode | B446 | 0x5c4f94 | — |
| block_447 | BlockNode | B447 | 0x5c4fa0 | — |
| block_448 | BlockNode | B448 | 0x5c4fa0 | — |
| block_449 | BlockNode | B449 | 0x5c50dc | — |
| block_450 | BlockNode | B450 | 0x5c50dc | — |
| block_451 | BlockNode | B451 | 0x5c50dc | — |
| block_452 | BlockNode | B452 | 0x5c50e4 | — |
| block_453 | BlockNode | B453 | 0x5c50e4 | — |
| block_454 | BlockNode | B454 | 0x5c5118 | — |
| block_455 | BlockNode | B455 | 0x5c5118 | — |
| block_456 | BlockNode | B456 | 0x5c5124 | — |
| block_457 | BlockNode | B457 | 0x5c5124 | — |
| block_458 | BlockNode | B458 | 0x5c512c | — |
| block_459 | BlockNode | B459 | 0x5c512c | — |
| block_460 | BlockNode | B460 | 0x5c5134 | — |
| block_461 | BlockNode | B461 | 0x5c5134 | — |
| block_462 | BlockNode | B462 | 0x5c516c | — |
| block_463 | BlockNode | B463 | 0x5c516c | — |
| block_464 | BlockNode | B464 | 0x5c5178 | — |
| block_465 | BlockNode | B465 | 0x5c5178 | — |
| block_466 | BlockNode | B466 | 0x5c5180 | — |
| block_467 | BlockNode | B467 | 0x5c5180 | — |
| block_468 | BlockNode | B468 | 0x5c5188 | — |
| block_469 | BlockNode | B469 | 0x5c5188 | — |
| block_470 | BlockNode | B470 | 0x5c51bc | — |
| block_471 | BlockNode | B471 | 0x5c51bc | — |
| block_472 | BlockNode | B472 | 0x5c51c8 | — |
| block_473 | BlockNode | B473 | 0x5c51c8 | — |
| block_474 | BlockNode | B474 | 0x5c51d0 | — |
| block_475 | BlockNode | B475 | 0x5c51d0 | — |
| block_476 | BlockNode | B476 | 0x5c51d8 | — |
| block_477 | BlockNode | B477 | 0x5c51d8 | — |
| block_478 | BlockNode | B478 | 0x5c520c | — |
| block_479 | BlockNode | B479 | 0x5c520c | — |
| block_480 | BlockNode | B480 | 0x5c5218 | — |
| block_481 | BlockNode | B481 | 0x5c5218 | — |
| block_482 | BlockNode | B482 | 0x5c5220 | — |
| block_483 | BlockNode | B483 | 0x5c5220 | — |
| block_484 | BlockNode | B484 | 0x5c5228 | — |
| block_485 | BlockNode | B485 | 0x5c5228 | — |
| block_486 | BlockNode | B486 | 0x5c525c | — |
| block_487 | BlockNode | B487 | 0x5c525c | — |
| block_488 | BlockNode | B488 | 0x5c5268 | — |
| block_489 | BlockNode | B489 | 0x5c5268 | — |
| block_490 | BlockNode | B490 | 0x5c5270 | — |
| block_491 | BlockNode | B491 | 0x5c5270 | — |
| block_492 | BlockNode | B492 | 0x5c5278 | — |
| block_493 | BlockNode | B493 | 0x5c5278 | — |
| block_494 | BlockNode | B494 | 0x5c52ac | — |
| block_495 | BlockNode | B495 | 0x5c52ac | — |
| block_496 | BlockNode | B496 | 0x5c52b8 | — |
| block_497 | BlockNode | B497 | 0x5c52b8 | — |
| block_498 | BlockNode | B498 | 0x5c52c0 | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c3f0c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 1 | 0x5c3f0c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1f, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x5c3f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10003531, 8) | exact |
| 3 | 0x5c3f10 | (unique, 0x10000969, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000969, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 4 | 0x5c3f10 | (unique, 0x10000979, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000979, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5c3f10 | (unique, 0x10003531, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x0, 8)) | (unique, 0x10003531, 8) | (unique, 0x10000979, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c3f10 | (unique, 0xc000, 8) = ptradd((unique, 0x10000969, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000969, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5c3f14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000991, 8) | exact |
| 8 | 0x5c3f14 | (unique, 0x10000981, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000981, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 9 | 0x5c3f14 | (unique, 0x10000991, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5c3f14 | (unique, 0x10003541, 8) = ptradd((unique, 0x10000981, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10003541, 8) | (unique, 0x10000981, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5c3f14 | (unique, 0x10003549, 8) = ptrsub((unique, 0x10003541, 8), (const, 0x0, 8)) | (unique, 0x10003549, 8) | (unique, 0x10003541, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5c3f14 | (unique, 0xc000, 8) = ptradd((unique, 0x10003549, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003549, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5c3f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009a9, 8) | exact |
| 14 | 0x5c3f1c | (unique, 0x10000999, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000999, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 15 | 0x5c3f1c | (unique, 0x100009a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c3f1c | (unique, 0x10003559, 8) = ptradd((unique, 0x10000999, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10003559, 8) | (unique, 0x10000999, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 17 | 0x5c3f1c | (unique, 0x10003561, 8) = ptrsub((unique, 0x10003559, 8), (const, 0x0, 8)) | (unique, 0x10003561, 8) | (unique, 0x10003559, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c3f1c | (unique, 0xc000, 8) = ptradd((unique, 0x10003561, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003561, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5c3f20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 20 | 0x5c3f28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5c3f28 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 22 | 0x5c3f28 | (unique, 0x34700, 4) = phi((register, 0x40a8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 23 | 0x5c3f28 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x5c3f2c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 25 | 0x5c3f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009c1, 8) | exact |
| 26 | 0x5c3f30 | (unique, 0x100009b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100009b1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 27 | 0x5c3f30 | (unique, 0x100009c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5c3f30 | (unique, 0x10003571, 8) = ptradd((unique, 0x100009b1, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10003571, 8) | (unique, 0x100009b1, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 29 | 0x5c3f30 | (unique, 0x10003579, 8) = ptrsub((unique, 0x10003571, 8), (const, 0x0, 8)) | (unique, 0x10003579, 8) | (unique, 0x10003571, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5c3f30 | (unique, 0xc000, 8) = ptradd((unique, 0x10003579, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003579, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5c3f34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5c3f34 | (unique, 0x3b200, 4) = phi((unique, 0x10006f59, 4), (unique, 0x10006f5d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f59, 4), (unique, 0x10006f5d, 4) | inferred |
| 33 | 0x5c3f34 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 34 | 0x5c3f34 | (unique, 0x10006f59, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f59, 4) | (register, 0x4040, 4) | inferred |
| 35 | 0x5c3f34 | (unique, 0x10006f5d, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f5d, 4) | (unique, 0x34700, 4) | inferred |
| 36 | 0x5c3f38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5c3f3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5c3f3c | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 39 | 0x5c3f3c | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 40 | 0x5c3f40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5c3f44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5c3f44 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 43 | 0x5c3f44 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 44 | 0x5c3f4c | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 45 | 0x5c3f58 | *((unique, 0x10003589, 8)) = (const, 0x3fb, 4) |  | (const, 0x1b1, 4), (unique, 0x10003589, 8), (const, 0x3fb, 4) | exact |
| 46 | 0x5c3f58 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x78, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x78, 4) | inferred |
| 47 | 0x5c3f58 | (unique, 0x100009c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100009c9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 48 | 0x5c3f58 | (unique, 0x100009d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5c3f58 | (unique, 0x10003589, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x0, 8)) | (unique, 0x10003589, 8) | (unique, 0x100009d9, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5c3f58 | (unique, 0xc000, 8) = ptradd((unique, 0x100009c9, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c9, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 51 | 0x5c3f5c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 52 | 0x5c3f5c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x7a, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x7a, 4) | inferred |
| 53 | 0x5c3f5c | (unique, 0x100009e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100009e1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 54 | 0x5c3f5c | (unique, 0x10003599, 8) = ptradd((unique, 0x100009e1, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10003599, 8) | (unique, 0x100009e1, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 55 | 0x5c3f5c | (unique, 0x100035a1, 8) = ptrsub((unique, 0x10003599, 8), (const, 0x0, 8)) | (unique, 0x100035a1, 8) | (unique, 0x10003599, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5c3f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100035a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100035a1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5c3f60 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 58 | 0x5c3f60 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x7c, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x7c, 4) | inferred |
| 59 | 0x5c3f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100035b1, 8) | exact |
| 60 | 0x5c3f64 | (unique, 0x100009f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100009f1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 61 | 0x5c3f64 | (unique, 0x10000a01, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a01, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5c3f64 | (unique, 0x100035b1, 8) = ptrsub((unique, 0x10000a01, 8), (const, 0x0, 8)) | (unique, 0x100035b1, 8) | (unique, 0x10000a01, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5c3f64 | (unique, 0xc000, 8) = ptradd((unique, 0x100009f1, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f1, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 64 | 0x5c3f68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a19, 8) | exact |
| 65 | 0x5c3f68 | (unique, 0x10000a09, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a09, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 66 | 0x5c3f68 | (unique, 0x10000a19, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5c3f68 | (unique, 0x100035c1, 8) = ptradd((unique, 0x10000a09, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100035c1, 8) | (unique, 0x10000a09, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 68 | 0x5c3f68 | (unique, 0x100035c9, 8) = ptrsub((unique, 0x100035c1, 8), (const, 0x0, 8)) | (unique, 0x100035c9, 8) | (unique, 0x100035c1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5c3f68 | (unique, 0xc000, 8) = ptradd((unique, 0x100035c9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100035c9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5c3f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a31, 8) | exact |
| 71 | 0x5c3f6c | (unique, 0x10000a21, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a21, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 72 | 0x5c3f6c | (unique, 0x10000a31, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a31, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c3f6c | (unique, 0x100035d9, 8) = ptradd((unique, 0x10000a21, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100035d9, 8) | (unique, 0x10000a21, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 74 | 0x5c3f6c | (unique, 0x100035e1, 8) = ptrsub((unique, 0x100035d9, 8), (const, 0x0, 8)) | (unique, 0x100035e1, 8) | (unique, 0x100035d9, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5c3f6c | (unique, 0xc000, 8) = ptradd((unique, 0x100035e1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100035e1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5c3f74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 77 | 0x5c3f7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5c3f7c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 79 | 0x5c3f7c | (unique, 0x34700, 4) = phi((unique, 0x10006cc5, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10006cc5, 4), (unique, 0x34700, 4) | inferred |
| 80 | 0x5c3f7c | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 81 | 0x5c3f7c | (unique, 0x10006cc5, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10006cc5, 4) | (register, 0x40a8, 4) | inferred |
| 82 | 0x5c3f80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 83 | 0x5c3f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a49, 8) | exact |
| 84 | 0x5c3f84 | (unique, 0x10000a39, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a39, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 85 | 0x5c3f84 | (unique, 0x10000a49, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a49, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5c3f84 | (unique, 0x100035f1, 8) = ptradd((unique, 0x10000a39, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100035f1, 8) | (unique, 0x10000a39, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 87 | 0x5c3f84 | (unique, 0x100035f9, 8) = ptrsub((unique, 0x100035f1, 8), (const, 0x0, 8)) | (unique, 0x100035f9, 8) | (unique, 0x100035f1, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5c3f84 | (unique, 0xc000, 8) = ptradd((unique, 0x100035f9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100035f9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5c3f88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5c3f88 | (unique, 0x3b200, 4) = phi((unique, 0x10006f51, 4), (unique, 0x10006f55, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f51, 4), (unique, 0x10006f55, 4) | inferred |
| 91 | 0x5c3f88 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 92 | 0x5c3f88 | (unique, 0x10006f51, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f51, 4) | (register, 0x4040, 4) | inferred |
| 93 | 0x5c3f88 | (unique, 0x10006f55, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f55, 4) | (unique, 0x34700, 4) | inferred |
| 94 | 0x5c3f8c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x5c3f90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5c3f90 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 97 | 0x5c3f90 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 98 | 0x5c3f94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x5c3f98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x5c3f98 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 101 | 0x5c3f98 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 102 | 0x5c3fa0 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 103 | 0x5c3fa8 | *((unique, 0x10003609, 8)) = (const, 0x3fc, 4) |  | (const, 0x1b1, 4), (unique, 0x10003609, 8), (const, 0x3fc, 4) | exact |
| 104 | 0x5c3fa8 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0xd8, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0xd8, 4) | inferred |
| 105 | 0x5c3fa8 | (unique, 0x10000a51, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a51, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 106 | 0x5c3fa8 | (unique, 0x10000a61, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a61, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5c3fa8 | (unique, 0x10003609, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x0, 8)) | (unique, 0x10003609, 8) | (unique, 0x10000a61, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5c3fa8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a51, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a51, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 109 | 0x5c3fac | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 110 | 0x5c3fac | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0xda, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0xda, 4) | inferred |
| 111 | 0x5c3fac | (unique, 0x10000a69, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a69, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 112 | 0x5c3fac | (unique, 0x10003619, 8) = ptradd((unique, 0x10000a69, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10003619, 8) | (unique, 0x10000a69, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 113 | 0x5c3fac | (unique, 0x10003621, 8) = ptrsub((unique, 0x10003619, 8), (const, 0x0, 8)) | (unique, 0x10003621, 8) | (unique, 0x10003619, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5c3fac | (unique, 0xc000, 8) = ptrsub((unique, 0x10003621, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10003621, 8), (const, 0x4, 8) | inferred |
| 115 | 0x5c3fb0 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 116 | 0x5c3fb0 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0xdc, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0xdc, 4) | inferred |
| 117 | 0x5c3fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10003631, 8) | exact |
| 118 | 0x5c3fb4 | (unique, 0x10000a79, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a79, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 119 | 0x5c3fb4 | (unique, 0x10000a89, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a89, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5c3fb4 | (unique, 0x10003631, 8) = ptrsub((unique, 0x10000a89, 8), (const, 0x0, 8)) | (unique, 0x10003631, 8) | (unique, 0x10000a89, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5c3fb4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a79, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a79, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 122 | 0x5c3fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000aa1, 8) | exact |
| 123 | 0x5c3fb8 | (unique, 0x10000a91, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000a91, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 124 | 0x5c3fb8 | (unique, 0x10000aa1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000aa1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5c3fb8 | (unique, 0x10003641, 8) = ptradd((unique, 0x10000a91, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003641, 8) | (unique, 0x10000a91, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 126 | 0x5c3fb8 | (unique, 0x10003649, 8) = ptrsub((unique, 0x10003641, 8), (const, 0x0, 8)) | (unique, 0x10003649, 8) | (unique, 0x10003641, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c3fb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10003649, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003649, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5c3fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ab9, 8) | exact |
| 129 | 0x5c3fbc | (unique, 0x10000aa9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000aa9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 130 | 0x5c3fbc | (unique, 0x10000ab9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ab9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5c3fbc | (unique, 0x10003659, 8) = ptradd((unique, 0x10000aa9, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003659, 8) | (unique, 0x10000aa9, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 132 | 0x5c3fbc | (unique, 0x10003661, 8) = ptrsub((unique, 0x10003659, 8), (const, 0x0, 8)) | (unique, 0x10003661, 8) | (unique, 0x10003659, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5c3fbc | (unique, 0xc000, 8) = ptradd((unique, 0x10003661, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003661, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 134 | 0x5c3fc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 135 | 0x5c3fcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 136 | 0x5c3fcc | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 137 | 0x5c3fcc | (unique, 0x34700, 4) = phi((register, 0x40a8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 138 | 0x5c3fd0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 139 | 0x5c3fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ad1, 8) | exact |
| 140 | 0x5c3fd4 | (unique, 0x10000ac1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000ac1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 141 | 0x5c3fd4 | (unique, 0x10000ad1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5c3fd4 | (unique, 0x10003671, 8) = ptradd((unique, 0x10000ac1, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003671, 8) | (unique, 0x10000ac1, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 143 | 0x5c3fd4 | (unique, 0x10003679, 8) = ptrsub((unique, 0x10003671, 8), (const, 0x0, 8)) | (unique, 0x10003679, 8) | (unique, 0x10003671, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5c3fd4 | (unique, 0xc000, 8) = ptradd((unique, 0x10003679, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003679, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 145 | 0x5c3fd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x5c3fd8 | (unique, 0x3b200, 4) = phi((unique, 0x10006f49, 4), (unique, 0x10006f4d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f49, 4), (unique, 0x10006f4d, 4) | inferred |
| 147 | 0x5c3fd8 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 148 | 0x5c3fd8 | (unique, 0x10006f49, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f49, 4) | (register, 0x4040, 4) | inferred |
| 149 | 0x5c3fd8 | (unique, 0x10006f4d, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f4d, 4) | (unique, 0x34700, 4) | inferred |
| 150 | 0x5c3fdc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 151 | 0x5c3fe0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x5c3fe0 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 153 | 0x5c3fe0 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 154 | 0x5c3fe4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x5c3fe8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x5c3fe8 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 157 | 0x5c3fe8 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 158 | 0x5c3ff0 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 159 | 0x5c3ff8 | *((unique, 0x10003689, 8)) = (const, 0x3fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10003689, 8), (const, 0x3fd, 4) | exact |
| 160 | 0x5c3ff8 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x136, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x136, 4) | inferred |
| 161 | 0x5c3ff8 | (unique, 0x10000ad9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000ad9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 162 | 0x5c3ff8 | (unique, 0x10000ae9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5c3ff8 | (unique, 0x10003689, 8) = ptrsub((unique, 0x10000ae9, 8), (const, 0x0, 8)) | (unique, 0x10003689, 8) | (unique, 0x10000ae9, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5c3ff8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ad9, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ad9, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 165 | 0x5c3ffc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 166 | 0x5c3ffc | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x138, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x138, 4) | inferred |
| 167 | 0x5c3ffc | (unique, 0x10000af1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000af1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 168 | 0x5c3ffc | (unique, 0x10003699, 8) = ptradd((unique, 0x10000af1, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003699, 8) | (unique, 0x10000af1, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 169 | 0x5c3ffc | (unique, 0x100036a1, 8) = ptrsub((unique, 0x10003699, 8), (const, 0x0, 8)) | (unique, 0x100036a1, 8) | (unique, 0x10003699, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5c3ffc | (unique, 0xc000, 8) = ptrsub((unique, 0x100036a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100036a1, 8), (const, 0x4, 8) | inferred |
| 171 | 0x5c4000 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 172 | 0x5c4000 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x13a, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x13a, 4) | inferred |
| 173 | 0x5c4004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100036b1, 8) | exact |
| 174 | 0x5c4004 | (unique, 0x10000b01, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b01, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 175 | 0x5c4004 | (unique, 0x10000b11, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5c4004 | (unique, 0x100036b1, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x0, 8)) | (unique, 0x100036b1, 8) | (unique, 0x10000b11, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5c4004 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b01, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b01, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 178 | 0x5c4008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b29, 8) | exact |
| 179 | 0x5c4008 | (unique, 0x10000b19, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b19, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 180 | 0x5c4008 | (unique, 0x10000b29, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b29, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5c4008 | (unique, 0x100036c1, 8) = ptradd((unique, 0x10000b19, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100036c1, 8) | (unique, 0x10000b19, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 182 | 0x5c4008 | (unique, 0x100036c9, 8) = ptrsub((unique, 0x100036c1, 8), (const, 0x0, 8)) | (unique, 0x100036c9, 8) | (unique, 0x100036c1, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5c4008 | (unique, 0xc000, 8) = ptradd((unique, 0x100036c9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100036c9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5c400c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b41, 8) | exact |
| 185 | 0x5c400c | (unique, 0x10000b31, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b31, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 186 | 0x5c400c | (unique, 0x10000b41, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b41, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5c400c | (unique, 0x100036d9, 8) = ptradd((unique, 0x10000b31, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100036d9, 8) | (unique, 0x10000b31, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 188 | 0x5c400c | (unique, 0x100036e1, 8) = ptrsub((unique, 0x100036d9, 8), (const, 0x0, 8)) | (unique, 0x100036e1, 8) | (unique, 0x100036d9, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5c400c | (unique, 0xc000, 8) = ptradd((unique, 0x100036e1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100036e1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5c4014 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 191 | 0x5c4018 | *((unique, 0x100036f1, 8)) = (const, 0x3fe, 4) |  | (const, 0x1b1, 4), (unique, 0x100036f1, 8), (const, 0x3fe, 4) | exact |
| 192 | 0x5c4018 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x152, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x152, 4) | inferred |
| 193 | 0x5c4018 | (unique, 0x10000b49, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b49, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 194 | 0x5c4018 | (unique, 0x10000b59, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b59, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5c4018 | (unique, 0x100036f1, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x0, 8)) | (unique, 0x100036f1, 8) | (unique, 0x10000b59, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5c4018 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b49, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b49, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 197 | 0x5c4020 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 198 | 0x5c4020 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 199 | 0x5c4020 | (unique, 0x34700, 4) = phi((unique, 0x10006cc1, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10006cc1, 4), (unique, 0x34700, 4) | inferred |
| 200 | 0x5c4020 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 201 | 0x5c4020 | (unique, 0x10006cc1, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10006cc1, 4) | (register, 0x40a8, 4) | inferred |
| 202 | 0x5c4024 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 203 | 0x5c4028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b71, 8) | exact |
| 204 | 0x5c4028 | (unique, 0x10000b61, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b61, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 205 | 0x5c4028 | (unique, 0x10000b71, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b71, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5c4028 | (unique, 0x10003701, 8) = ptradd((unique, 0x10000b61, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10003701, 8) | (unique, 0x10000b61, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 207 | 0x5c4028 | (unique, 0x10003709, 8) = ptrsub((unique, 0x10003701, 8), (const, 0x0, 8)) | (unique, 0x10003709, 8) | (unique, 0x10003701, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5c4028 | (unique, 0xc000, 8) = ptradd((unique, 0x10003709, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003709, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 209 | 0x5c402c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x5c402c | (unique, 0x3b200, 4) = phi((unique, 0x10006f41, 4), (unique, 0x10006f45, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f41, 4), (unique, 0x10006f45, 4) | inferred |
| 211 | 0x5c402c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 212 | 0x5c402c | (unique, 0x10006f41, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f41, 4) | (register, 0x4040, 4) | inferred |
| 213 | 0x5c402c | (unique, 0x10006f45, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f45, 4) | (unique, 0x34700, 4) | inferred |
| 214 | 0x5c4030 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x5c4034 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x5c4034 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 217 | 0x5c4034 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 218 | 0x5c4038 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x5c403c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 220 | 0x5c403c | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 221 | 0x5c403c | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 222 | 0x5c4040 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 223 | 0x5c4044 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 224 | 0x5c4044 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x194, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x194, 4) | inferred |
| 225 | 0x5c4044 | (unique, 0x10000b79, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b79, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 226 | 0x5c4044 | (unique, 0x10003719, 8) = ptradd((unique, 0x10000b79, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10003719, 8) | (unique, 0x10000b79, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 227 | 0x5c4044 | (unique, 0x10003721, 8) = ptrsub((unique, 0x10003719, 8), (const, 0x0, 8)) | (unique, 0x10003721, 8) | (unique, 0x10003719, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5c4044 | (unique, 0xc000, 8) = ptrsub((unique, 0x10003721, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10003721, 8), (const, 0x4, 8) | inferred |
| 229 | 0x5c4044 | (unique, 0x10006bb9, 4) = copy((ram, 0xd1de84, 4)) | (unique, 0x10006bb9, 4) | (ram, 0xd1de84, 4) | inferred |
| 230 | 0x5c405c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x2f, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2f, 4) | inferred |
| 231 | 0x5c405c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x19e, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x19e, 4) | inferred |
| 232 | 0x5c4060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10003731, 8) | exact |
| 233 | 0x5c4060 | (unique, 0x10000b89, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000b89, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 234 | 0x5c4060 | (unique, 0x10000b99, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b99, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5c4060 | (unique, 0x10003731, 8) = ptrsub((unique, 0x10000b99, 8), (const, 0x0, 8)) | (unique, 0x10003731, 8) | (unique, 0x10000b99, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5c4060 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b89, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b89, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 237 | 0x5c4064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bb1, 8) | exact |
| 238 | 0x5c4064 | (unique, 0x10000ba1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000ba1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 239 | 0x5c4064 | (unique, 0x10000bb1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bb1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5c4064 | (unique, 0x10003741, 8) = ptradd((unique, 0x10000ba1, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10003741, 8) | (unique, 0x10000ba1, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 241 | 0x5c4064 | (unique, 0x10003749, 8) = ptrsub((unique, 0x10003741, 8), (const, 0x0, 8)) | (unique, 0x10003749, 8) | (unique, 0x10003741, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5c4064 | (unique, 0xc000, 8) = ptradd((unique, 0x10003749, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003749, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 243 | 0x5c4068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bc9, 8) | exact |
| 244 | 0x5c4068 | (unique, 0x10000bb9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000bb9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 245 | 0x5c4068 | (unique, 0x10000bc9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bc9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5c4068 | (unique, 0x10003759, 8) = ptradd((unique, 0x10000bb9, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10003759, 8) | (unique, 0x10000bb9, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 247 | 0x5c4068 | (unique, 0x10003761, 8) = ptrsub((unique, 0x10003759, 8), (const, 0x0, 8)) | (unique, 0x10003761, 8) | (unique, 0x10003759, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5c4068 | (unique, 0xc000, 8) = ptradd((unique, 0x10003761, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003761, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 249 | 0x5c406c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000be1, 8) | exact |
| 250 | 0x5c406c | (unique, 0x10000bd1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000bd1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 251 | 0x5c406c | (unique, 0x10000be1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000be1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5c406c | (unique, 0x10003771, 8) = ptradd((unique, 0x10000bd1, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10003771, 8) | (unique, 0x10000bd1, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 253 | 0x5c406c | (unique, 0x10003779, 8) = ptrsub((unique, 0x10003771, 8), (const, 0x0, 8)) | (unique, 0x10003779, 8) | (unique, 0x10003771, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5c406c | (unique, 0xc000, 8) = ptradd((unique, 0x10003779, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003779, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 255 | 0x5c4070 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 256 | 0x5c4078 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 257 | 0x5c4078 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 258 | 0x5c4078 | (unique, 0x34700, 4) = phi((unique, 0x10006cbd, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10006cbd, 4), (unique, 0x34700, 4) | inferred |
| 259 | 0x5c4078 | (unique, 0x10006cbd, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10006cbd, 4) | (register, 0x40a8, 4) | inferred |
| 260 | 0x5c407c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 261 | 0x5c4080 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x5c4080 | (unique, 0x3b200, 4) = phi((unique, 0x10006f39, 4), (unique, 0x10006f3d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f39, 4), (unique, 0x10006f3d, 4) | inferred |
| 263 | 0x5c4080 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 264 | 0x5c4080 | (unique, 0x10006f39, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f39, 4) | (register, 0x4040, 4) | inferred |
| 265 | 0x5c4080 | (unique, 0x10006f3d, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f3d, 4) | (unique, 0x34700, 4) | inferred |
| 266 | 0x5c4084 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 267 | 0x5c4088 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 268 | 0x5c4088 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 269 | 0x5c4088 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 270 | 0x5c408c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x5c4090 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 272 | 0x5c4090 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 273 | 0x5c4090 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 274 | 0x5c4094 | (register, 0x108, 1) = int_equal((unique, 0x10006bb9, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x10006bb9, 4), (const, 0x2, 4) | inferred |
| 275 | 0x5c4098 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 276 | 0x5c409c | if ((register, 0x108, 1)) goto (ram, 0x5c40e8, 1) |  | (ram, 0x5c40e8, 1), (register, 0x108, 1) | inferred |
| 277 | 0x5c40ac | *((unique, 0x10003789, 8)) = (const, 0x5a, 4) |  | (const, 0x1b1, 4), (unique, 0x10003789, 8), (const, 0x5a, 4) | exact |
| 278 | 0x5c40ac | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x202, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x202, 4) | inferred |
| 279 | 0x5c40ac | (unique, 0x10000be9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000be9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 280 | 0x5c40ac | (unique, 0x10000bf9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bf9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5c40ac | (unique, 0x10003789, 8) = ptrsub((unique, 0x10000bf9, 8), (const, 0x0, 8)) | (unique, 0x10003789, 8) | (unique, 0x10000bf9, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5c40ac | (unique, 0xc000, 8) = ptradd((unique, 0x10000be9, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000be9, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 283 | 0x5c40b0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 284 | 0x5c40b0 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x204, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x204, 4) | inferred |
| 285 | 0x5c40b0 | (unique, 0x10000c01, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c01, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 286 | 0x5c40b0 | (unique, 0x10003799, 8) = ptradd((unique, 0x10000c01, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10003799, 8) | (unique, 0x10000c01, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 287 | 0x5c40b0 | (unique, 0x100037a1, 8) = ptrsub((unique, 0x10003799, 8), (const, 0x0, 8)) | (unique, 0x100037a1, 8) | (unique, 0x10003799, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5c40b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100037a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100037a1, 8), (const, 0x4, 8) | inferred |
| 289 | 0x5c40b4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 290 | 0x5c40b4 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x206, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x206, 4) | inferred |
| 291 | 0x5c40b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100037b1, 8) | exact |
| 292 | 0x5c40b8 | (unique, 0x10000c11, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c11, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 293 | 0x5c40b8 | (unique, 0x10000c21, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c21, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5c40b8 | (unique, 0x100037b1, 8) = ptrsub((unique, 0x10000c21, 8), (const, 0x0, 8)) | (unique, 0x100037b1, 8) | (unique, 0x10000c21, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5c40b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c11, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c11, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 296 | 0x5c40bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c39, 8) | exact |
| 297 | 0x5c40bc | (unique, 0x10000c29, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c29, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 298 | 0x5c40bc | (unique, 0x10000c39, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c39, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5c40bc | (unique, 0x100037c1, 8) = ptradd((unique, 0x10000c29, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100037c1, 8) | (unique, 0x10000c29, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 300 | 0x5c40bc | (unique, 0x100037c9, 8) = ptrsub((unique, 0x100037c1, 8), (const, 0x0, 8)) | (unique, 0x100037c9, 8) | (unique, 0x100037c1, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5c40bc | (unique, 0xc000, 8) = ptradd((unique, 0x100037c9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100037c9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 302 | 0x5c40c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c51, 8) | exact |
| 303 | 0x5c40c0 | (unique, 0x10000c41, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c41, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 304 | 0x5c40c0 | (unique, 0x10000c51, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c51, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5c40c0 | (unique, 0x100037d9, 8) = ptradd((unique, 0x10000c41, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100037d9, 8) | (unique, 0x10000c41, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 306 | 0x5c40c0 | (unique, 0x100037e1, 8) = ptrsub((unique, 0x100037d9, 8), (const, 0x0, 8)) | (unique, 0x100037e1, 8) | (unique, 0x100037d9, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5c40c0 | (unique, 0xc000, 8) = ptradd((unique, 0x100037e1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100037e1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 308 | 0x5c40c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 309 | 0x5c40cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 310 | 0x5c40cc | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 311 | 0x5c40cc | (unique, 0x34700, 4) = phi((register, 0x40a8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 312 | 0x5c40d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 313 | 0x5c40d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c69, 8) | exact |
| 314 | 0x5c40d4 | (unique, 0x10000c59, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c59, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 315 | 0x5c40d4 | (unique, 0x10000c69, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c69, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5c40d4 | (unique, 0x100037f1, 8) = ptradd((unique, 0x10000c59, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100037f1, 8) | (unique, 0x10000c59, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 317 | 0x5c40d4 | (unique, 0x100037f9, 8) = ptrsub((unique, 0x100037f1, 8), (const, 0x0, 8)) | (unique, 0x100037f9, 8) | (unique, 0x100037f1, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5c40d4 | (unique, 0xc000, 8) = ptradd((unique, 0x100037f9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100037f9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 319 | 0x5c40d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 320 | 0x5c40d8 | (unique, 0x3b200, 4) = phi((unique, 0x10006f31, 4), (unique, 0x10006f35, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f31, 4), (unique, 0x10006f35, 4) | inferred |
| 321 | 0x5c40d8 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 322 | 0x5c40d8 | (unique, 0x10006f31, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f31, 4) | (register, 0x4040, 4) | inferred |
| 323 | 0x5c40d8 | (unique, 0x10006f35, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f35, 4) | (unique, 0x34700, 4) | inferred |
| 324 | 0x5c40dc | (register, 0x101, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 325 | 0x5c40e0 | (register, 0x4050, 4) = copy((const, 0x59, 4)) | (register, 0x4050, 4) | (const, 0x59, 4) | inferred |
| 326 | 0x5c40e4 | branch((ram, 0x5c412c, 1)) |  | (ram, 0x5c412c, 1) | inferred |
| 327 | 0x5c40f4 | *((unique, 0x10003809, 8)) = (const, 0x59, 4) |  | (const, 0x1b1, 4), (unique, 0x10003809, 8), (const, 0x59, 4) | exact |
| 328 | 0x5c40f4 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1e0e, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1e0e, 4) | inferred |
| 329 | 0x5c40f4 | (unique, 0x10000c71, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c71, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 330 | 0x5c40f4 | (unique, 0x10000c81, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c81, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x5c40f4 | (unique, 0x10003809, 8) = ptrsub((unique, 0x10000c81, 8), (const, 0x0, 8)) | (unique, 0x10003809, 8) | (unique, 0x10000c81, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5c40f4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c71, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c71, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 333 | 0x5c40f8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 334 | 0x5c40f8 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1e10, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1e10, 4) | inferred |
| 335 | 0x5c40f8 | (unique, 0x10000c89, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c89, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 336 | 0x5c40f8 | (unique, 0x10003819, 8) = ptradd((unique, 0x10000c89, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10003819, 8) | (unique, 0x10000c89, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 337 | 0x5c40f8 | (unique, 0x10003821, 8) = ptrsub((unique, 0x10003819, 8), (const, 0x0, 8)) | (unique, 0x10003821, 8) | (unique, 0x10003819, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5c40f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10003821, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10003821, 8), (const, 0x4, 8) | inferred |
| 339 | 0x5c40fc | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 340 | 0x5c40fc | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x1e12, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x1e12, 4) | inferred |
| 341 | 0x5c4100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10003831, 8) | exact |
| 342 | 0x5c4100 | (unique, 0x10000c99, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000c99, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 343 | 0x5c4100 | (unique, 0x10000ca9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ca9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5c4100 | (unique, 0x10003831, 8) = ptrsub((unique, 0x10000ca9, 8), (const, 0x0, 8)) | (unique, 0x10003831, 8) | (unique, 0x10000ca9, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5c4100 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c99, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c99, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 346 | 0x5c4104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000cc1, 8) | exact |
| 347 | 0x5c4104 | (unique, 0x10000cb1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000cb1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 348 | 0x5c4104 | (unique, 0x10000cc1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000cc1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5c4104 | (unique, 0x10003841, 8) = ptradd((unique, 0x10000cb1, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10003841, 8) | (unique, 0x10000cb1, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 350 | 0x5c4104 | (unique, 0x10003849, 8) = ptrsub((unique, 0x10003841, 8), (const, 0x0, 8)) | (unique, 0x10003849, 8) | (unique, 0x10003841, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5c4104 | (unique, 0xc000, 8) = ptradd((unique, 0x10003849, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003849, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 352 | 0x5c4108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000cd9, 8) | exact |
| 353 | 0x5c4108 | (unique, 0x10000cc9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 354 | 0x5c4108 | (unique, 0x10000cd9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000cd9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5c4108 | (unique, 0x10003859, 8) = ptradd((unique, 0x10000cc9, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10003859, 8) | (unique, 0x10000cc9, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 356 | 0x5c4108 | (unique, 0x10003861, 8) = ptrsub((unique, 0x10003859, 8), (const, 0x0, 8)) | (unique, 0x10003861, 8) | (unique, 0x10003859, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5c4108 | (unique, 0xc000, 8) = ptradd((unique, 0x10003861, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003861, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 358 | 0x5c410c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 359 | 0x5c4114 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 360 | 0x5c4114 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 361 | 0x5c4114 | (unique, 0x34700, 4) = phi((register, 0x40a8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 362 | 0x5c4118 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 363 | 0x5c411c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000cf1, 8) | exact |
| 364 | 0x5c411c | (unique, 0x10000ce1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000ce1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 365 | 0x5c411c | (unique, 0x10000cf1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000cf1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5c411c | (unique, 0x10003871, 8) = ptradd((unique, 0x10000ce1, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10003871, 8) | (unique, 0x10000ce1, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 367 | 0x5c411c | (unique, 0x10003879, 8) = ptrsub((unique, 0x10003871, 8), (const, 0x0, 8)) | (unique, 0x10003879, 8) | (unique, 0x10003871, 8), (const, 0x0, 8) | inferred |
| 368 | 0x5c411c | (unique, 0xc000, 8) = ptradd((unique, 0x10003879, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003879, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 369 | 0x5c4120 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 370 | 0x5c4120 | (unique, 0x3b200, 4) = phi((unique, 0x10006f29, 4), (unique, 0x10006f2d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f29, 4), (unique, 0x10006f2d, 4) | inferred |
| 371 | 0x5c4120 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 372 | 0x5c4120 | (unique, 0x10006f29, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f29, 4) | (register, 0x4040, 4) | inferred |
| 373 | 0x5c4120 | (unique, 0x10006f2d, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f2d, 4) | (unique, 0x34700, 4) | inferred |
| 374 | 0x5c4128 | (register, 0x4050, 4) = copy((const, 0x58, 4)) | (register, 0x4050, 4) | (const, 0x58, 4) | inferred |
| 375 | 0x5c412c | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 376 | 0x5c412c | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 377 | 0x5c412c | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 378 | 0x5c412c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 379 | 0x5c412c | (register, 0x4040, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 380 | 0x5c412c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 381 | 0x5c412c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 382 | 0x5c412c | (ram, 0xd1de84, 4) = phi((ram, 0xd1de84, 4), (ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (ram, 0xd1de84, 4) | inferred |
| 383 | 0x5c4130 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 384 | 0x5c4134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 385 | 0x5c4134 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 386 | 0x5c4134 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 387 | 0x5c4138 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 388 | 0x5c413c | *((unique, 0x10000d09, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d09, 8), (register, 0x4050, 4) | exact |
| 389 | 0x5c413c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x25d, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x25d, 4) | inferred |
| 390 | 0x5c413c | (unique, 0x10000cf9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000cf9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 391 | 0x5c413c | (unique, 0x10000d09, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d09, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5c413c | (unique, 0x10003889, 8) = ptradd((unique, 0x10000cf9, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10003889, 8) | (unique, 0x10000cf9, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 393 | 0x5c413c | (unique, 0x10003891, 8) = ptrsub((unique, 0x10003889, 8), (const, 0x0, 8)) | (unique, 0x10003891, 8) | (unique, 0x10003889, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5c413c | (unique, 0xc000, 8) = ptradd((unique, 0x10003891, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003891, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 395 | 0x5c4140 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 396 | 0x5c4140 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x25f, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x25f, 4) | inferred |
| 397 | 0x5c4140 | (unique, 0x10000d11, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d11, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 398 | 0x5c4140 | (unique, 0x100038a1, 8) = ptradd((unique, 0x10000d11, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100038a1, 8) | (unique, 0x10000d11, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 399 | 0x5c4140 | (unique, 0x100038a9, 8) = ptrsub((unique, 0x100038a1, 8), (const, 0x0, 8)) | (unique, 0x100038a9, 8) | (unique, 0x100038a1, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5c4140 | (unique, 0x10005fa9, 8) = ptradd((unique, 0x100038a9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10005fa9, 8) | (unique, 0x100038a9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 401 | 0x5c4140 | (unique, 0xc000, 8) = ptrsub((unique, 0x10005fa9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10005fa9, 8), (const, 0x4, 8) | inferred |
| 402 | 0x5c4140 | (unique, 0x10006bbd, 4) = copy((ram, 0xd1de84, 4)) | (unique, 0x10006bbd, 4) | (ram, 0xd1de84, 4) | inferred |
| 403 | 0x5c4150 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 404 | 0x5c4150 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x266, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x266, 4) | inferred |
| 405 | 0x5c4154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100038b9, 8) | exact |
| 406 | 0x5c4154 | (unique, 0x10000d21, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d21, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 407 | 0x5c4154 | (unique, 0x10000d31, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d31, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5c4154 | (unique, 0x100038b9, 8) = ptrsub((unique, 0x10000d31, 8), (const, 0x0, 8)) | (unique, 0x100038b9, 8) | (unique, 0x10000d31, 8), (const, 0x0, 8) | inferred |
| 409 | 0x5c4154 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d21, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d21, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 410 | 0x5c4158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d49, 8) | exact |
| 411 | 0x5c4158 | (unique, 0x10000d39, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d39, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 412 | 0x5c4158 | (unique, 0x10000d49, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d49, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5c4158 | (unique, 0x100038c9, 8) = ptradd((unique, 0x10000d39, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100038c9, 8) | (unique, 0x10000d39, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 414 | 0x5c4158 | (unique, 0x100038d1, 8) = ptrsub((unique, 0x100038c9, 8), (const, 0x0, 8)) | (unique, 0x100038d1, 8) | (unique, 0x100038c9, 8), (const, 0x0, 8) | inferred |
| 415 | 0x5c4158 | (unique, 0xc000, 8) = ptradd((unique, 0x100038d1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100038d1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 416 | 0x5c4160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d61, 8) | exact |
| 417 | 0x5c4160 | (unique, 0x10000d51, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d51, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 418 | 0x5c4160 | (unique, 0x10000d61, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d61, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x5c4160 | (unique, 0x100038e1, 8) = ptradd((unique, 0x10000d51, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100038e1, 8) | (unique, 0x10000d51, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 420 | 0x5c4160 | (unique, 0x100038e9, 8) = ptrsub((unique, 0x100038e1, 8), (const, 0x0, 8)) | (unique, 0x100038e9, 8) | (unique, 0x100038e1, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5c4160 | (unique, 0xc000, 8) = ptradd((unique, 0x100038e9, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100038e9, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 422 | 0x5c4164 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 423 | 0x5c416c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 424 | 0x5c416c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 425 | 0x5c416c | (unique, 0x34700, 4) = phi((register, 0x40a8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 426 | 0x5c416c | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 427 | 0x5c4170 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 428 | 0x5c4174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d79, 8) | exact |
| 429 | 0x5c4174 | (unique, 0x10000d69, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d69, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 430 | 0x5c4174 | (unique, 0x10000d79, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d79, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5c4174 | (unique, 0x100038f9, 8) = ptradd((unique, 0x10000d69, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100038f9, 8) | (unique, 0x10000d69, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 432 | 0x5c4174 | (unique, 0x10003901, 8) = ptrsub((unique, 0x100038f9, 8), (const, 0x0, 8)) | (unique, 0x10003901, 8) | (unique, 0x100038f9, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5c4174 | (unique, 0xc000, 8) = ptradd((unique, 0x10003901, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003901, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 434 | 0x5c4178 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 435 | 0x5c4178 | (unique, 0x3b200, 4) = phi((unique, 0x10006f21, 4), (unique, 0x10006f25, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f21, 4), (unique, 0x10006f25, 4) | inferred |
| 436 | 0x5c4178 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 437 | 0x5c4178 | (unique, 0x10006f21, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f21, 4) | (register, 0x4040, 4) | inferred |
| 438 | 0x5c4178 | (unique, 0x10006f25, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10006f25, 4) | (unique, 0x34700, 4) | inferred |
| 439 | 0x5c417c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 440 | 0x5c4180 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 441 | 0x5c4180 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 442 | 0x5c4180 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 443 | 0x5c4184 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 444 | 0x5c4188 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 445 | 0x5c4188 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 446 | 0x5c4188 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 447 | 0x5c418c | (register, 0x108, 1) = int_equal((unique, 0x10006bbd, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x10006bbd, 4), (const, 0x1, 4) | inferred |
| 448 | 0x5c4190 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 449 | 0x5c4194 | if ((register, 0x108, 1)) goto (ram, 0x5c4280, 1) |  | (ram, 0x5c4280, 1), (register, 0x108, 1) | inferred |
| 450 | 0x5c4194 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 451 | 0x5c41a4 | *((unique, 0x10000d91, 8)) = (const, 0x5a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d91, 8), (const, 0x5a, 4) | exact |
| 452 | 0x5c41a4 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x2cd, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x2cd, 4) | inferred |
| 453 | 0x5c41a4 | (unique, 0x10000d81, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d81, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 454 | 0x5c41a4 | (unique, 0x10000d91, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d91, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5c41a4 | (unique, 0x10003911, 8) = ptradd((unique, 0x10000d81, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10003911, 8) | (unique, 0x10000d81, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 456 | 0x5c41a4 | (unique, 0x10003919, 8) = ptrsub((unique, 0x10003911, 8), (const, 0x0, 8)) | (unique, 0x10003919, 8) | (unique, 0x10003911, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5c41a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10003919, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003919, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 458 | 0x5c41a8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 459 | 0x5c41a8 | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x2cf, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x2cf, 4) | inferred |
| 460 | 0x5c41a8 | (unique, 0x10000d99, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000d99, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 461 | 0x5c41a8 | (unique, 0x10003929, 8) = ptradd((unique, 0x10000d99, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10003929, 8) | (unique, 0x10000d99, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 462 | 0x5c41a8 | (unique, 0x10003931, 8) = ptrsub((unique, 0x10003929, 8), (const, 0x0, 8)) | (unique, 0x10003931, 8) | (unique, 0x10003929, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5c41a8 | (unique, 0x10005fd9, 8) = ptradd((unique, 0x10003931, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10005fd9, 8) | (unique, 0x10003931, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 464 | 0x5c41a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10005fd9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10005fd9, 8), (const, 0x4, 8) | inferred |
| 465 | 0x5c41ac | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 466 | 0x5c41ac | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x2d1, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x2d1, 4) | inferred |
| 467 | 0x5c41b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10003941, 8) | exact |
| 468 | 0x5c41b0 | (unique, 0x10000da9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000da9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 469 | 0x5c41b0 | (unique, 0x10000db9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000db9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5c41b0 | (unique, 0x10003941, 8) = ptrsub((unique, 0x10000db9, 8), (const, 0x0, 8)) | (unique, 0x10003941, 8) | (unique, 0x10000db9, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5c41b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000da9, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000da9, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 472 | 0x5c41b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dd1, 8) | exact |
| 473 | 0x5c41b4 | (unique, 0x10000dc1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000dc1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 474 | 0x5c41b4 | (unique, 0x10000dd1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000dd1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5c41b4 | (unique, 0x10003951, 8) = ptradd((unique, 0x10000dc1, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003951, 8) | (unique, 0x10000dc1, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 476 | 0x5c41b4 | (unique, 0x10003959, 8) = ptrsub((unique, 0x10003951, 8), (const, 0x0, 8)) | (unique, 0x10003959, 8) | (unique, 0x10003951, 8), (const, 0x0, 8) | inferred |
| 477 | 0x5c41b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10003959, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003959, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 478 | 0x5c41b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000de9, 8) | exact |
| 479 | 0x5c41b8 | (unique, 0x10000dd9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000dd9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 480 | 0x5c41b8 | (unique, 0x10000de9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000de9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x5c41b8 | (unique, 0x10003969, 8) = ptradd((unique, 0x10000dd9, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003969, 8) | (unique, 0x10000dd9, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 482 | 0x5c41b8 | (unique, 0x10003971, 8) = ptrsub((unique, 0x10003969, 8), (const, 0x0, 8)) | (unique, 0x10003971, 8) | (unique, 0x10003969, 8), (const, 0x0, 8) | inferred |
| 483 | 0x5c41b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10003971, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003971, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 484 | 0x5c41c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 485 | 0x5c41c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 486 | 0x5c41c8 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 487 | 0x5c41c8 | (unique, 0x34700, 4) = phi((unique, 0x10006cb9, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10006cb9, 4), (unique, 0x34700, 4) | inferred |
| 488 | 0x5c41c8 | (unique, 0x10006cb9, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10006cb9, 4) | (register, 0x40a8, 4) | inferred |
| 489 | 0x5c41cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 490 | 0x5c41d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e01, 8) | exact |
| 491 | 0x5c41d0 | (unique, 0x10000df1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000df1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 492 | 0x5c41d0 | (unique, 0x10000e01, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e01, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5c41d0 | (unique, 0x10003981, 8) = ptradd((unique, 0x10000df1, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10003981, 8) | (unique, 0x10000df1, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 494 | 0x5c41d0 | (unique, 0x10003989, 8) = ptrsub((unique, 0x10003981, 8), (const, 0x0, 8)) | (unique, 0x10003989, 8) | (unique, 0x10003981, 8), (const, 0x0, 8) | inferred |
| 495 | 0x5c41d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10003989, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003989, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 496 | 0x5c41d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 497 | 0x5c41d4 | (unique, 0x3b200, 4) = phi((unique, 0x10006f19, 4), (unique, 0x10006f1d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10006f19, 4), (unique, 0x10006f1d, 4) | inferred |
| 498 | 0x5c41d4 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 499 | 0x5c41d4 | (unique, 0x10006f19, 4) = copy((register, 0x4040, 4)) | (unique, 0x10006f19, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 664 | **Edges:** 993

```mermaid
flowchart TD
    BB0["Block 0\n0x5c3ef0\n0x5c3f28"]
    BB1["Block 1\n0x5c3f28\n0x5c3f28"]
    BB2["Block 2\n0x5c3f28\n0x5c3f34"]
    BB3["Block 3\n0x5c3f34\n0x5c3f34"]
    BB4["Block 4\n0x5c3f34\n0x5c3f3c"]
    BB5["Block 5\n0x5c3f3c\n0x5c3f3c"]
    BB6["Block 6\n0x5c3f3c\n0x5c3f44"]
    BB7["Block 7\n0x5c3f44\n0x5c3f44"]
    BB8["Block 8\n0x5c3f44\n0x5c3f7c"]
    BB9["Block 9\n0x5c3f7c\n0x5c3f7c"]
    BB10["Block 10\n0x5c3f7c\n0x5c3f88"]
    BB11["Block 11\n0x5c3f88\n0x5c3f88"]
    BB12["Block 12\n0x5c3f88\n0x5c3f90"]
    BB13["Block 13\n0x5c3f90\n0x5c3f90"]
    BB14["Block 14\n0x5c3f90\n0x5c3f98"]
    BB15["Block 15\n0x5c3f98\n0x5c3f98"]
    BB16["Block 16\n0x5c3f98\n0x5c3fcc"]
    BB17["Block 17\n0x5c3fcc\n0x5c3fcc"]
    BB18["Block 18\n0x5c3fcc\n0x5c3fd8"]
    BB19["Block 19\n0x5c3fd8\n0x5c3fd8"]
    BB20["Block 20\n0x5c3fd8\n0x5c3fe0"]
    BB21["Block 21\n0x5c3fe0\n0x5c3fe0"]
    BB22["Block 22\n0x5c3fe0\n0x5c3fe8"]
    BB23["Block 23\n0x5c3fe8\n0x5c3fe8"]
    BB24["Block 24\n0x5c3fe8\n0x5c4020"]
    BB25["Block 25\n0x5c4020\n0x5c4020"]
    BB26["Block 26\n0x5c4020\n0x5c402c"]
    BB27["Block 27\n0x5c402c\n0x5c402c"]
    BB28["Block 28\n0x5c402c\n0x5c4034"]
    BB29["Block 29\n0x5c4034\n0x5c4034"]
    BB30["Block 30\n0x5c4034\n0x5c403c"]
    BB31["Block 31\n0x5c403c\n0x5c403c"]
    BB32["Block 32\n0x5c403c\n0x5c4078"]
    BB33["Block 33\n0x5c4078\n0x5c4078"]
    BB34["Block 34\n0x5c4078\n0x5c4080"]
    BB35["Block 35\n0x5c4080\n0x5c4080"]
    BB36["Block 36\n0x5c4080\n0x5c4088"]
    BB37["Block 37\n0x5c4088\n0x5c4088"]
    BB38["Block 38\n0x5c4088\n0x5c4090"]
    BB39["Block 39\n0x5c4090\n0x5c4090"]
    BB40["Block 40\n0x5c4090\n0x5c409c"]
    BB41["Block 41\n0x5c40e8\n0x5c4114"]
    BB42["Block 42\n0x5c4114\n0x5c4114"]
    BB43["Block 43\n0x5c4114\n0x5c4120"]
    BB44["Block 44\n0x5c4120\n0x5c4120"]
    BB45["Block 45\n0x5c4120\n0x5c4128"]
    BB46["Block 46\n0x5c40a0\n0x5c40cc"]
    BB47["Block 47\n0x5c40cc\n0x5c40cc"]
    BB48["Block 48\n0x5c40cc\n0x5c40d8"]
    BB49["Block 49\n0x5c40d8\n0x5c40d8"]
    BB50["Block 50\n0x5c40d8\n0x5c40e4"]
    BB51["Block 51\n0x5c412c\n0x5c412c"]
    BB52["Block 52\n0x5c412c\n0x5c412c"]
    BB53["Block 53\n0x5c412c\n0x5c4134"]
    BB54["Block 54\n0x5c4134\n0x5c4134"]
    BB55["Block 55\n0x5c4134\n0x5c416c"]
    BB56["Block 56\n0x5c416c\n0x5c416c"]
    BB57["Block 57\n0x5c416c\n0x5c4178"]
    BB58["Block 58\n0x5c4178\n0x5c4178"]
    BB59["Block 59\n0x5c4178\n0x5c4180"]
    BB60["Block 60\n0x5c4180\n0x5c4180"]
    BB61["Block 61\n0x5c4180\n0x5c4188"]
    BB62["Block 62\n0x5c4188\n0x5c4188"]
    BB63["Block 63\n0x5c4188\n0x5c4194"]
    BB64["Block 64\n0x5c4280\n0x5c42b0"]
    BB65["Block 65\n0x5c42b0\n0x5c42b0"]
    BB66["Block 66\n0x5c42b0\n0x5c42bc"]
    BB67["Block 67\n0x5c42bc\n0x5c42bc"]
    BB68["Block 68\n0x5c42bc\n0x5c42c4"]
    BB69["Block 69\n0x5c42c4\n0x5c42c4"]
    BB70["Block 70\n0x5c42c4\n0x5c42cc"]
    BB71["Block 71\n0x5c42cc\n0x5c42cc"]
    BB72["Block 72\n0x5c42cc\n0x5c4300"]
    BB73["Block 73\n0x5c4300\n0x5c4300"]
    BB74["Block 74\n0x5c4300\n0x5c430c"]
    BB75["Block 75\n0x5c430c\n0x5c430c"]
    BB76["Block 76\n0x5c430c\n0x5c4314"]
    BB77["Block 77\n0x5c4314\n0x5c4314"]
    BB78["Block 78\n0x5c4314\n0x5c431c"]
    BB79["Block 79\n0x5c431c\n0x5c431c"]
    BB80["Block 80\n0x5c431c\n0x5c434c"]
    BB81["Block 81\n0x5c434c\n0x5c434c"]
    BB82["Block 82\n0x5c434c\n0x5c4358"]
    BB83["Block 83\n0x5c4358\n0x5c4358"]
    BB84["Block 84\n0x5c4358\n0x5c4360"]
    BB85["Block 85\n0x5c4198\n0x5c41c8"]
    BB86["Block 86\n0x5c41c8\n0x5c41c8"]
    BB87["Block 87\n0x5c41c8\n0x5c41d4"]
    BB88["Block 88\n0x5c41d4\n0x5c41d4"]
    BB89["Block 89\n0x5c41d4\n0x5c41dc"]
    BB90["Block 90\n0x5c41dc\n0x5c41dc"]
    BB91["Block 91\n0x5c41dc\n0x5c41e4"]
    BB92["Block 92\n0x5c41e4\n0x5c41e4"]
    BB93["Block 93\n0x5c41e4\n0x5c4218"]
    BB94["Block 94\n0x5c4218\n0x5c4218"]
    BB95["Block 95\n0x5c4218\n0x5c4224"]
    BB96["Block 96\n0x5c4224\n0x5c4224"]
    BB97["Block 97\n0x5c4224\n0x5c422c"]
    BB98["Block 98\n0x5c422c\n0x5c422c"]
    BB99["Block 99\n0x5c422c\n0x5c4234"]
    BB100["Block 100\n0x5c4234\n0x5c4234"]
    BB101["Block 101\n0x5c4234\n0x5c4264"]
    BB102["Block 102\n0x5c4264\n0x5c4264"]
    BB103["Block 103\n0x5c4264\n0x5c4270"]
    BB104["Block 104\n0x5c4270\n0x5c4270"]
    BB105["Block 105\n0x5c4270\n0x5c427c"]
    BB106["Block 106\n0x5c4364\n0x5c4364"]
    BB107["Block 107\n0x5c4364\n0x5c4364"]
    BB108["Block 108\n0x5c4364\n0x5c436c"]
    BB109["Block 109\n0x5c436c\n0x5c436c"]
    BB110["Block 110\n0x5c436c\n0x5c43a0"]
    BB111["Block 111\n0x5c43a0\n0x5c43a0"]
    BB112["Block 112\n0x5c43a0\n0x5c43ac"]
    BB113["Block 113\n0x5c43ac\n0x5c43ac"]
    BB114["Block 114\n0x5c43ac\n0x5c43b4"]
    BB115["Block 115\n0x5c43b4\n0x5c43b4"]
    BB116["Block 116\n0x5c43b4\n0x5c43bc"]
    BB117["Block 117\n0x5c43bc\n0x5c43bc"]
    BB118["Block 118\n0x5c43bc\n0x5c43f4"]
    BB119["Block 119\n0x5c43f4\n0x5c43f4"]
    BB120["Block 120\n0x5c43f4\n0x5c4400"]
    BB121["Block 121\n0x5c4400\n0x5c4400"]
    BB122["Block 122\n0x5c4400\n0x5c4408"]
    BB123["Block 123\n0x5c4408\n0x5c4408"]
    BB124["Block 124\n0x5c4408\n0x5c4410"]
    BB125["Block 125\n0x5c4410\n0x5c4410"]
    BB126["Block 126\n0x5c4410\n0x5c4444"]
    BB127["Block 127\n0x5c4444\n0x5c4444"]
    BB128["Block 128\n0x5c4444\n0x5c4450"]
    BB129["Block 129\n0x5c4450\n0x5c4450"]
    BB130["Block 130\n0x5c4450\n0x5c4458"]
    BB131["Block 131\n0x5c4458\n0x5c4458"]
    BB132["Block 132\n0x5c4458\n0x5c4460"]
    BB133["Block 133\n0x5c4460\n0x5c4460"]
    BB134["Block 134\n0x5c4460\n0x5c4494"]
    BB135["Block 135\n0x5c4494\n0x5c4494"]
    BB136["Block 136\n0x5c4494\n0x5c44a0"]
    BB137["Block 137\n0x5c44a0\n0x5c44a0"]
    BB138["Block 138\n0x5c44a0\n0x5c44a8"]
    BB139["Block 139\n0x5c44a8\n0x5c44a8"]
    BB140["Block 140\n0x5c44a8\n0x5c44b0"]
    BB141["Block 141\n0x5c44b0\n0x5c44b0"]
    BB142["Block 142\n0x5c44b0\n0x5c44e4"]
    BB143["Block 143\n0x5c44e4\n0x5c44e4"]
    BB144["Block 144\n0x5c44e4\n0x5c44f0"]
    BB145["Block 145\n0x5c44f0\n0x5c44f0"]
    BB146["Block 146\n0x5c44f0\n0x5c44f8"]
    BB147["Block 147\n0x5c44f8\n0x5c44f8"]
    BB148["Block 148\n0x5c44f8\n0x5c4500"]
    BB149["Block 149\n0x5c4500\n0x5c4500"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB85
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB108
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB108
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB122
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB132
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB134
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB136
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB142
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB144
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB146
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB148
    BB147 -->|"fallthrough"| BB148
    MORE["... 514 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c3ef0 | 0x5c3f28 | 0 | 2 |
| 1 | 0x5c3f28 | 0x5c3f28 | 1 | 1 |
| 2 | 0x5c3f28 | 0x5c3f34 | 2 | 2 |
| 3 | 0x5c3f34 | 0x5c3f34 | 1 | 1 |
| 4 | 0x5c3f34 | 0x5c3f3c | 2 | 2 |
| 5 | 0x5c3f3c | 0x5c3f3c | 1 | 1 |
| 6 | 0x5c3f3c | 0x5c3f44 | 2 | 2 |
| 7 | 0x5c3f44 | 0x5c3f44 | 1 | 1 |
| 8 | 0x5c3f44 | 0x5c3f7c | 2 | 2 |
| 9 | 0x5c3f7c | 0x5c3f7c | 1 | 1 |
| 10 | 0x5c3f7c | 0x5c3f88 | 2 | 2 |
| 11 | 0x5c3f88 | 0x5c3f88 | 1 | 1 |
| 12 | 0x5c3f88 | 0x5c3f90 | 2 | 2 |
| 13 | 0x5c3f90 | 0x5c3f90 | 1 | 1 |
| 14 | 0x5c3f90 | 0x5c3f98 | 2 | 2 |
| 15 | 0x5c3f98 | 0x5c3f98 | 1 | 1 |
| 16 | 0x5c3f98 | 0x5c3fcc | 2 | 2 |
| 17 | 0x5c3fcc | 0x5c3fcc | 1 | 1 |
| 18 | 0x5c3fcc | 0x5c3fd8 | 2 | 2 |
| 19 | 0x5c3fd8 | 0x5c3fd8 | 1 | 1 |
| 20 | 0x5c3fd8 | 0x5c3fe0 | 2 | 2 |
| 21 | 0x5c3fe0 | 0x5c3fe0 | 1 | 1 |
| 22 | 0x5c3fe0 | 0x5c3fe8 | 2 | 2 |
| 23 | 0x5c3fe8 | 0x5c3fe8 | 1 | 1 |
| 24 | 0x5c3fe8 | 0x5c4020 | 2 | 2 |
| 25 | 0x5c4020 | 0x5c4020 | 1 | 1 |
| 26 | 0x5c4020 | 0x5c402c | 2 | 2 |
| 27 | 0x5c402c | 0x5c402c | 1 | 1 |
| 28 | 0x5c402c | 0x5c4034 | 2 | 2 |
| 29 | 0x5c4034 | 0x5c4034 | 1 | 1 |
| 30 | 0x5c4034 | 0x5c403c | 2 | 2 |
| 31 | 0x5c403c | 0x5c403c | 1 | 1 |
| 32 | 0x5c403c | 0x5c4078 | 2 | 2 |
| 33 | 0x5c4078 | 0x5c4078 | 1 | 1 |
| 34 | 0x5c4078 | 0x5c4080 | 2 | 2 |
| 35 | 0x5c4080 | 0x5c4080 | 1 | 1 |
| 36 | 0x5c4080 | 0x5c4088 | 2 | 2 |
| 37 | 0x5c4088 | 0x5c4088 | 1 | 1 |
| 38 | 0x5c4088 | 0x5c4090 | 2 | 2 |
| 39 | 0x5c4090 | 0x5c4090 | 1 | 1 |
| 40 | 0x5c4090 | 0x5c409c | 2 | 2 |
| 41 | 0x5c40e8 | 0x5c4114 | 1 | 2 |
| 42 | 0x5c4114 | 0x5c4114 | 1 | 1 |
| 43 | 0x5c4114 | 0x5c4120 | 2 | 2 |
| 44 | 0x5c4120 | 0x5c4120 | 1 | 1 |
| 45 | 0x5c4120 | 0x5c4128 | 2 | 1 |
| 46 | 0x5c40a0 | 0x5c40cc | 1 | 2 |
| 47 | 0x5c40cc | 0x5c40cc | 1 | 1 |
| 48 | 0x5c40cc | 0x5c40d8 | 2 | 2 |
| 49 | 0x5c40d8 | 0x5c40d8 | 1 | 1 |
| 50 | 0x5c40d8 | 0x5c40e4 | 2 | 1 |
| 51 | 0x5c412c | 0x5c412c | 2 | 2 |
| 52 | 0x5c412c | 0x5c412c | 1 | 1 |
| 53 | 0x5c412c | 0x5c4134 | 2 | 2 |
| 54 | 0x5c4134 | 0x5c4134 | 1 | 1 |
| 55 | 0x5c4134 | 0x5c416c | 2 | 2 |
| 56 | 0x5c416c | 0x5c416c | 1 | 1 |
| 57 | 0x5c416c | 0x5c4178 | 2 | 2 |
| 58 | 0x5c4178 | 0x5c4178 | 1 | 1 |
| 59 | 0x5c4178 | 0x5c4180 | 2 | 2 |
| 60 | 0x5c4180 | 0x5c4180 | 1 | 1 |
| 61 | 0x5c4180 | 0x5c4188 | 2 | 2 |
| 62 | 0x5c4188 | 0x5c4188 | 1 | 1 |
| 63 | 0x5c4188 | 0x5c4194 | 2 | 2 |
| 64 | 0x5c4280 | 0x5c42b0 | 1 | 2 |
| 65 | 0x5c42b0 | 0x5c42b0 | 1 | 1 |
| 66 | 0x5c42b0 | 0x5c42bc | 2 | 2 |
| 67 | 0x5c42bc | 0x5c42bc | 1 | 1 |
| 68 | 0x5c42bc | 0x5c42c4 | 2 | 2 |
| 69 | 0x5c42c4 | 0x5c42c4 | 1 | 1 |
| 70 | 0x5c42c4 | 0x5c42cc | 2 | 2 |
| 71 | 0x5c42cc | 0x5c42cc | 1 | 1 |
| 72 | 0x5c42cc | 0x5c4300 | 2 | 2 |
| 73 | 0x5c4300 | 0x5c4300 | 1 | 1 |
| 74 | 0x5c4300 | 0x5c430c | 2 | 2 |
| 75 | 0x5c430c | 0x5c430c | 1 | 1 |
| 76 | 0x5c430c | 0x5c4314 | 2 | 2 |
| 77 | 0x5c4314 | 0x5c4314 | 1 | 1 |
| 78 | 0x5c4314 | 0x5c431c | 2 | 2 |
| 79 | 0x5c431c | 0x5c431c | 1 | 1 |
| 80 | 0x5c431c | 0x5c434c | 2 | 2 |
| 81 | 0x5c434c | 0x5c434c | 1 | 1 |
| 82 | 0x5c434c | 0x5c4358 | 2 | 2 |
| 83 | 0x5c4358 | 0x5c4358 | 1 | 1 |
| 84 | 0x5c4358 | 0x5c4360 | 2 | 1 |
| 85 | 0x5c4198 | 0x5c41c8 | 1 | 2 |
| 86 | 0x5c41c8 | 0x5c41c8 | 1 | 1 |
| 87 | 0x5c41c8 | 0x5c41d4 | 2 | 2 |
| 88 | 0x5c41d4 | 0x5c41d4 | 1 | 1 |
| 89 | 0x5c41d4 | 0x5c41dc | 2 | 2 |
| 90 | 0x5c41dc | 0x5c41dc | 1 | 1 |
| 91 | 0x5c41dc | 0x5c41e4 | 2 | 2 |
| 92 | 0x5c41e4 | 0x5c41e4 | 1 | 1 |
| 93 | 0x5c41e4 | 0x5c4218 | 2 | 2 |
| 94 | 0x5c4218 | 0x5c4218 | 1 | 1 |
| 95 | 0x5c4218 | 0x5c4224 | 2 | 2 |
| 96 | 0x5c4224 | 0x5c4224 | 1 | 1 |
| 97 | 0x5c4224 | 0x5c422c | 2 | 2 |
| 98 | 0x5c422c | 0x5c422c | 1 | 1 |
| 99 | 0x5c422c | 0x5c4234 | 2 | 2 |
| 100 | 0x5c4234 | 0x5c4234 | 1 | 1 |
| 101 | 0x5c4234 | 0x5c4264 | 2 | 2 |
| 102 | 0x5c4264 | 0x5c4264 | 1 | 1 |
| 103 | 0x5c4264 | 0x5c4270 | 2 | 2 |
| 104 | 0x5c4270 | 0x5c4270 | 1 | 1 |
| 105 | 0x5c4270 | 0x5c427c | 2 | 1 |
| 106 | 0x5c4364 | 0x5c4364 | 2 | 2 |
| 107 | 0x5c4364 | 0x5c4364 | 1 | 1 |
| 108 | 0x5c4364 | 0x5c436c | 2 | 2 |
| 109 | 0x5c436c | 0x5c436c | 1 | 1 |
| 110 | 0x5c436c | 0x5c43a0 | 2 | 2 |
| 111 | 0x5c43a0 | 0x5c43a0 | 1 | 1 |
| 112 | 0x5c43a0 | 0x5c43ac | 2 | 2 |
| 113 | 0x5c43ac | 0x5c43ac | 1 | 1 |
| 114 | 0x5c43ac | 0x5c43b4 | 2 | 2 |
| 115 | 0x5c43b4 | 0x5c43b4 | 1 | 1 |
| 116 | 0x5c43b4 | 0x5c43bc | 2 | 2 |
| 117 | 0x5c43bc | 0x5c43bc | 1 | 1 |
| 118 | 0x5c43bc | 0x5c43f4 | 2 | 2 |
| 119 | 0x5c43f4 | 0x5c43f4 | 1 | 1 |
| 120 | 0x5c43f4 | 0x5c4400 | 2 | 2 |
| 121 | 0x5c4400 | 0x5c4400 | 1 | 1 |
| 122 | 0x5c4400 | 0x5c4408 | 2 | 2 |
| 123 | 0x5c4408 | 0x5c4408 | 1 | 1 |
| 124 | 0x5c4408 | 0x5c4410 | 2 | 2 |
| 125 | 0x5c4410 | 0x5c4410 | 1 | 1 |
| 126 | 0x5c4410 | 0x5c4444 | 2 | 2 |
| 127 | 0x5c4444 | 0x5c4444 | 1 | 1 |
| 128 | 0x5c4444 | 0x5c4450 | 2 | 2 |
| 129 | 0x5c4450 | 0x5c4450 | 1 | 1 |
| 130 | 0x5c4450 | 0x5c4458 | 2 | 2 |
| 131 | 0x5c4458 | 0x5c4458 | 1 | 1 |
| 132 | 0x5c4458 | 0x5c4460 | 2 | 2 |
| 133 | 0x5c4460 | 0x5c4460 | 1 | 1 |
| 134 | 0x5c4460 | 0x5c4494 | 2 | 2 |
| 135 | 0x5c4494 | 0x5c4494 | 1 | 1 |
| 136 | 0x5c4494 | 0x5c44a0 | 2 | 2 |
| 137 | 0x5c44a0 | 0x5c44a0 | 1 | 1 |
| 138 | 0x5c44a0 | 0x5c44a8 | 2 | 2 |
| 139 | 0x5c44a8 | 0x5c44a8 | 1 | 1 |
| 140 | 0x5c44a8 | 0x5c44b0 | 2 | 2 |
| 141 | 0x5c44b0 | 0x5c44b0 | 1 | 1 |
| 142 | 0x5c44b0 | 0x5c44e4 | 2 | 2 |
| 143 | 0x5c44e4 | 0x5c44e4 | 1 | 1 |
| 144 | 0x5c44e4 | 0x5c44f0 | 2 | 2 |
| 145 | 0x5c44f0 | 0x5c44f0 | 1 | 1 |
| 146 | 0x5c44f0 | 0x5c44f8 | 2 | 2 |
| 147 | 0x5c44f8 | 0x5c44f8 | 1 | 1 |
| 148 | 0x5c44f8 | 0x5c4500 | 2 | 2 |
| 149 | 0x5c4500 | 0x5c4500 | 1 | 1 |
| 150 | 0x5c4500 | 0x5c4534 | 2 | 2 |
| 151 | 0x5c4534 | 0x5c4534 | 1 | 1 |
| 152 | 0x5c4534 | 0x5c4540 | 2 | 2 |
| 153 | 0x5c4540 | 0x5c4540 | 1 | 1 |
| 154 | 0x5c4540 | 0x5c4548 | 2 | 2 |
| 155 | 0x5c4548 | 0x5c4548 | 1 | 1 |
| 156 | 0x5c4548 | 0x5c4550 | 2 | 2 |
| 157 | 0x5c4550 | 0x5c4550 | 1 | 1 |
| 158 | 0x5c4550 | 0x5c4584 | 2 | 2 |
| 159 | 0x5c4584 | 0x5c4584 | 1 | 1 |
| 160 | 0x5c4584 | 0x5c4590 | 2 | 2 |
| 161 | 0x5c4590 | 0x5c4590 | 1 | 1 |
| 162 | 0x5c4590 | 0x5c4598 | 2 | 2 |
| 163 | 0x5c4598 | 0x5c4598 | 1 | 1 |
| 164 | 0x5c4598 | 0x5c45a0 | 2 | 2 |
| 165 | 0x5c45a0 | 0x5c45a0 | 1 | 1 |
| 166 | 0x5c45a0 | 0x5c45d4 | 2 | 2 |
| 167 | 0x5c45d4 | 0x5c45d4 | 1 | 1 |
| 168 | 0x5c45d4 | 0x5c45e0 | 2 | 2 |
| 169 | 0x5c45e0 | 0x5c45e0 | 1 | 1 |
| 170 | 0x5c45e0 | 0x5c45e8 | 2 | 2 |
| 171 | 0x5c45e8 | 0x5c45e8 | 1 | 1 |
| 172 | 0x5c45e8 | 0x5c45f0 | 2 | 2 |
| 173 | 0x5c45f0 | 0x5c45f0 | 1 | 1 |
| 174 | 0x5c45f0 | 0x5c4624 | 2 | 2 |
| 175 | 0x5c4624 | 0x5c4624 | 1 | 1 |
| 176 | 0x5c4624 | 0x5c4630 | 2 | 2 |
| 177 | 0x5c4630 | 0x5c4630 | 1 | 1 |
| 178 | 0x5c4630 | 0x5c4638 | 2 | 2 |
| 179 | 0x5c4638 | 0x5c4638 | 1 | 1 |
| 180 | 0x5c4638 | 0x5c4640 | 2 | 2 |
| 181 | 0x5c4640 | 0x5c4640 | 1 | 1 |
| 182 | 0x5c4640 | 0x5c4674 | 2 | 2 |
| 183 | 0x5c4674 | 0x5c4674 | 1 | 1 |
| 184 | 0x5c4674 | 0x5c4680 | 2 | 2 |
| 185 | 0x5c4680 | 0x5c4680 | 1 | 1 |
| 186 | 0x5c4680 | 0x5c4688 | 2 | 2 |
| 187 | 0x5c4688 | 0x5c4688 | 1 | 1 |
| 188 | 0x5c4688 | 0x5c4690 | 2 | 2 |
| 189 | 0x5c4690 | 0x5c4690 | 1 | 1 |
| 190 | 0x5c4690 | 0x5c46c4 | 2 | 2 |
| 191 | 0x5c46c4 | 0x5c46c4 | 1 | 1 |
| 192 | 0x5c46c4 | 0x5c46d0 | 2 | 2 |
| 193 | 0x5c46d0 | 0x5c46d0 | 1 | 1 |
| 194 | 0x5c46d0 | 0x5c46d8 | 2 | 2 |
| 195 | 0x5c46d8 | 0x5c46d8 | 1 | 1 |
| 196 | 0x5c46d8 | 0x5c46e0 | 2 | 2 |
| 197 | 0x5c46e0 | 0x5c46e0 | 1 | 1 |
| 198 | 0x5c46e0 | 0x5c4718 | 2 | 2 |
| 199 | 0x5c4718 | 0x5c4718 | 1 | 1 |
| 200 | 0x5c4718 | 0x5c4724 | 2 | 2 |
| 201 | 0x5c4724 | 0x5c4724 | 1 | 1 |
| 202 | 0x5c4724 | 0x5c472c | 2 | 2 |
| 203 | 0x5c472c | 0x5c472c | 1 | 1 |
| 204 | 0x5c472c | 0x5c4734 | 2 | 2 |
| 205 | 0x5c4734 | 0x5c4734 | 1 | 1 |
| 206 | 0x5c4734 | 0x5c4768 | 2 | 2 |
| 207 | 0x5c4768 | 0x5c4768 | 1 | 1 |
| 208 | 0x5c4768 | 0x5c4774 | 2 | 2 |
| 209 | 0x5c4774 | 0x5c4774 | 1 | 1 |
| 210 | 0x5c4774 | 0x5c477c | 2 | 2 |
| 211 | 0x5c477c | 0x5c477c | 1 | 1 |
| 212 | 0x5c477c | 0x5c4784 | 2 | 2 |
| 213 | 0x5c4784 | 0x5c4784 | 1 | 1 |
| 214 | 0x5c4784 | 0x5c47b8 | 2 | 2 |
| 215 | 0x5c47b8 | 0x5c47b8 | 1 | 1 |
| 216 | 0x5c47b8 | 0x5c47c4 | 2 | 2 |
| 217 | 0x5c47c4 | 0x5c47c4 | 1 | 1 |
| 218 | 0x5c47c4 | 0x5c47cc | 2 | 2 |
| 219 | 0x5c47cc | 0x5c47cc | 1 | 1 |
| 220 | 0x5c47cc | 0x5c47d4 | 2 | 2 |
| 221 | 0x5c47d4 | 0x5c47d4 | 1 | 1 |
| 222 | 0x5c47d4 | 0x5c4808 | 2 | 2 |
| 223 | 0x5c4808 | 0x5c4808 | 1 | 1 |
| 224 | 0x5c4808 | 0x5c4814 | 2 | 2 |
| 225 | 0x5c4814 | 0x5c4814 | 1 | 1 |
| 226 | 0x5c4814 | 0x5c481c | 2 | 2 |
| 227 | 0x5c481c | 0x5c481c | 1 | 1 |
| 228 | 0x5c481c | 0x5c4824 | 2 | 2 |
| 229 | 0x5c4824 | 0x5c4824 | 1 | 1 |
| 230 | 0x5c4824 | 0x5c4858 | 2 | 2 |
| 231 | 0x5c4858 | 0x5c4858 | 1 | 1 |
| 232 | 0x5c4858 | 0x5c4864 | 2 | 2 |
| 233 | 0x5c4864 | 0x5c4864 | 1 | 1 |
| 234 | 0x5c4864 | 0x5c486c | 2 | 2 |
| 235 | 0x5c486c | 0x5c486c | 1 | 1 |
| 236 | 0x5c486c | 0x5c4874 | 2 | 2 |
| 237 | 0x5c4874 | 0x5c4874 | 1 | 1 |
| 238 | 0x5c4874 | 0x5c48a8 | 2 | 2 |
| 239 | 0x5c48a8 | 0x5c48a8 | 1 | 1 |
| 240 | 0x5c48a8 | 0x5c48b4 | 2 | 2 |
| 241 | 0x5c48b4 | 0x5c48b4 | 1 | 1 |
| 242 | 0x5c48b4 | 0x5c48bc | 2 | 2 |
| 243 | 0x5c48bc | 0x5c48bc | 1 | 1 |
| 244 | 0x5c48bc | 0x5c48c4 | 2 | 2 |
| 245 | 0x5c48c4 | 0x5c48c4 | 1 | 1 |
| 246 | 0x5c48c4 | 0x5c48f8 | 2 | 2 |
| 247 | 0x5c48f8 | 0x5c48f8 | 1 | 1 |
| 248 | 0x5c48f8 | 0x5c4904 | 2 | 2 |
| 249 | 0x5c4904 | 0x5c4904 | 1 | 1 |
| 250 | 0x5c4904 | 0x5c490c | 2 | 2 |
| 251 | 0x5c490c | 0x5c490c | 1 | 1 |
| 252 | 0x5c490c | 0x5c4914 | 2 | 2 |
| 253 | 0x5c4914 | 0x5c4914 | 1 | 1 |
| 254 | 0x5c4914 | 0x5c4948 | 2 | 2 |
| 255 | 0x5c4948 | 0x5c4948 | 1 | 1 |
| 256 | 0x5c4948 | 0x5c4954 | 2 | 2 |
| 257 | 0x5c4954 | 0x5c4954 | 1 | 1 |
| 258 | 0x5c4954 | 0x5c495c | 2 | 2 |
| 259 | 0x5c495c | 0x5c495c | 1 | 1 |
| 260 | 0x5c495c | 0x5c4964 | 2 | 2 |
| 261 | 0x5c4964 | 0x5c4964 | 1 | 1 |
| 262 | 0x5c4964 | 0x5c4998 | 2 | 2 |
| 263 | 0x5c4998 | 0x5c4998 | 1 | 1 |
| 264 | 0x5c4998 | 0x5c49a4 | 2 | 2 |
| 265 | 0x5c49a4 | 0x5c49a4 | 1 | 1 |
| 266 | 0x5c49a4 | 0x5c49ac | 2 | 2 |
| 267 | 0x5c49ac | 0x5c49ac | 1 | 1 |
| 268 | 0x5c49ac | 0x5c49b4 | 2 | 2 |
| 269 | 0x5c49b4 | 0x5c49b4 | 1 | 1 |
| 270 | 0x5c49b4 | 0x5c49e8 | 2 | 2 |
| 271 | 0x5c49e8 | 0x5c49e8 | 1 | 1 |
| 272 | 0x5c49e8 | 0x5c49f4 | 2 | 2 |
| 273 | 0x5c49f4 | 0x5c49f4 | 1 | 1 |
| 274 | 0x5c49f4 | 0x5c49fc | 2 | 2 |
| 275 | 0x5c49fc | 0x5c49fc | 1 | 1 |
| 276 | 0x5c49fc | 0x5c4a04 | 2 | 2 |
| 277 | 0x5c4a04 | 0x5c4a04 | 1 | 1 |
| 278 | 0x5c4a04 | 0x5c4a38 | 2 | 2 |
| 279 | 0x5c4a38 | 0x5c4a38 | 1 | 1 |
| 280 | 0x5c4a38 | 0x5c4a44 | 2 | 2 |
| 281 | 0x5c4a44 | 0x5c4a44 | 1 | 1 |
| 282 | 0x5c4a44 | 0x5c4a4c | 2 | 2 |
| 283 | 0x5c4a4c | 0x5c4a4c | 1 | 1 |
| 284 | 0x5c4a4c | 0x5c4a54 | 2 | 2 |
| 285 | 0x5c4a54 | 0x5c4a54 | 1 | 1 |
| 286 | 0x5c4a54 | 0x5c4a88 | 2 | 2 |
| 287 | 0x5c4a88 | 0x5c4a88 | 1 | 1 |
| 288 | 0x5c4a88 | 0x5c4a94 | 2 | 2 |
| 289 | 0x5c4a94 | 0x5c4a94 | 1 | 1 |
| 290 | 0x5c4a94 | 0x5c4a9c | 2 | 2 |
| 291 | 0x5c4a9c | 0x5c4a9c | 1 | 1 |
| 292 | 0x5c4a9c | 0x5c4aa4 | 2 | 2 |
| 293 | 0x5c4aa4 | 0x5c4aa4 | 1 | 1 |
| 294 | 0x5c4aa4 | 0x5c4ad8 | 2 | 2 |
| 295 | 0x5c4ad8 | 0x5c4ad8 | 1 | 1 |
| 296 | 0x5c4ad8 | 0x5c4ae4 | 2 | 2 |
| 297 | 0x5c4ae4 | 0x5c4ae4 | 1 | 1 |
| 298 | 0x5c4ae4 | 0x5c4aec | 2 | 2 |
| 299 | 0x5c4aec | 0x5c4aec | 1 | 1 |
| 300 | 0x5c4aec | 0x5c4af4 | 2 | 2 |
| 301 | 0x5c4af4 | 0x5c4af4 | 1 | 1 |
| 302 | 0x5c4af4 | 0x5c4b28 | 2 | 2 |
| 303 | 0x5c4b28 | 0x5c4b28 | 1 | 1 |
| 304 | 0x5c4b28 | 0x5c4b34 | 2 | 2 |
| 305 | 0x5c4b34 | 0x5c4b34 | 1 | 1 |
| 306 | 0x5c4b34 | 0x5c4b3c | 2 | 2 |
| 307 | 0x5c4b3c | 0x5c4b3c | 1 | 1 |
| 308 | 0x5c4b3c | 0x5c4b44 | 2 | 2 |
| 309 | 0x5c4b44 | 0x5c4b44 | 1 | 1 |
| 310 | 0x5c4b44 | 0x5c4b78 | 2 | 2 |
| 311 | 0x5c4b78 | 0x5c4b78 | 1 | 1 |
| 312 | 0x5c4b78 | 0x5c4b84 | 2 | 2 |
| 313 | 0x5c4b84 | 0x5c4b84 | 1 | 1 |
| 314 | 0x5c4b84 | 0x5c4b8c | 2 | 2 |
| 315 | 0x5c4b8c | 0x5c4b8c | 1 | 1 |
| 316 | 0x5c4b8c | 0x5c4b94 | 2 | 2 |
| 317 | 0x5c4b94 | 0x5c4b94 | 1 | 1 |
| 318 | 0x5c4b94 | 0x5c4bc8 | 2 | 2 |
| 319 | 0x5c4bc8 | 0x5c4bc8 | 1 | 1 |
| 320 | 0x5c4bc8 | 0x5c4bd4 | 2 | 2 |
| 321 | 0x5c4bd4 | 0x5c4bd4 | 1 | 1 |
| 322 | 0x5c4bd4 | 0x5c4bdc | 2 | 2 |
| 323 | 0x5c4bdc | 0x5c4bdc | 1 | 1 |
| 324 | 0x5c4bdc | 0x5c4be4 | 2 | 2 |
| 325 | 0x5c4be4 | 0x5c4be4 | 1 | 1 |
| 326 | 0x5c4be4 | 0x5c4c18 | 2 | 2 |
| 327 | 0x5c4c18 | 0x5c4c18 | 1 | 1 |
| 328 | 0x5c4c18 | 0x5c4c24 | 2 | 2 |
| 329 | 0x5c4c24 | 0x5c4c24 | 1 | 1 |
| 330 | 0x5c4c24 | 0x5c4c2c | 2 | 2 |
| 331 | 0x5c4c2c | 0x5c4c2c | 1 | 1 |
| 332 | 0x5c4c2c | 0x5c4c34 | 2 | 2 |
| 333 | 0x5c4c34 | 0x5c4c34 | 1 | 1 |
| 334 | 0x5c4c34 | 0x5c4c6c | 2 | 2 |
| 335 | 0x5c4c6c | 0x5c4c6c | 1 | 1 |
| 336 | 0x5c4c6c | 0x5c4c78 | 2 | 2 |
| 337 | 0x5c4c78 | 0x5c4c78 | 1 | 1 |
| 338 | 0x5c4c78 | 0x5c4c80 | 2 | 2 |
| 339 | 0x5c4c80 | 0x5c4c80 | 1 | 1 |
| 340 | 0x5c4c80 | 0x5c4c88 | 2 | 2 |
| 341 | 0x5c4c88 | 0x5c4c88 | 1 | 1 |
| 342 | 0x5c4c88 | 0x5c4cbc | 2 | 2 |
| 343 | 0x5c4cbc | 0x5c4cbc | 1 | 1 |
| 344 | 0x5c4cbc | 0x5c4cc8 | 2 | 2 |
| 345 | 0x5c4cc8 | 0x5c4cc8 | 1 | 1 |
| 346 | 0x5c4cc8 | 0x5c4cd0 | 2 | 2 |
| 347 | 0x5c4cd0 | 0x5c4cd0 | 1 | 1 |
| 348 | 0x5c4cd0 | 0x5c4cd8 | 2 | 2 |
| 349 | 0x5c4cd8 | 0x5c4cd8 | 1 | 1 |
| 350 | 0x5c4cd8 | 0x5c4d0c | 2 | 2 |
| 351 | 0x5c4d0c | 0x5c4d0c | 1 | 1 |
| 352 | 0x5c4d0c | 0x5c4d18 | 2 | 2 |
| 353 | 0x5c4d18 | 0x5c4d18 | 1 | 1 |
| 354 | 0x5c4d18 | 0x5c4d20 | 2 | 2 |
| 355 | 0x5c4d20 | 0x5c4d20 | 1 | 1 |
| 356 | 0x5c4d20 | 0x5c4d28 | 2 | 2 |
| 357 | 0x5c4d28 | 0x5c4d28 | 1 | 1 |
| 358 | 0x5c4d28 | 0x5c4d5c | 2 | 2 |
| 359 | 0x5c4d5c | 0x5c4d5c | 1 | 1 |
| 360 | 0x5c4d5c | 0x5c4d68 | 2 | 2 |
| 361 | 0x5c4d68 | 0x5c4d68 | 1 | 1 |
| 362 | 0x5c4d68 | 0x5c4d70 | 2 | 2 |
| 363 | 0x5c4d70 | 0x5c4d70 | 1 | 1 |
| 364 | 0x5c4d70 | 0x5c4d78 | 2 | 2 |
| 365 | 0x5c4d78 | 0x5c4d78 | 1 | 1 |
| 366 | 0x5c4d78 | 0x5c4dac | 2 | 2 |
| 367 | 0x5c4dac | 0x5c4dac | 1 | 1 |
| 368 | 0x5c4dac | 0x5c4db8 | 2 | 2 |
| 369 | 0x5c4db8 | 0x5c4db8 | 1 | 1 |
| 370 | 0x5c4db8 | 0x5c4dc0 | 2 | 2 |
| 371 | 0x5c4dc0 | 0x5c4dc0 | 1 | 1 |
| 372 | 0x5c4dc0 | 0x5c4dc8 | 2 | 2 |
| 373 | 0x5c4dc8 | 0x5c4dc8 | 1 | 1 |
| 374 | 0x5c4dc8 | 0x5c4dfc | 2 | 2 |
| 375 | 0x5c4dfc | 0x5c4dfc | 1 | 1 |
| 376 | 0x5c4dfc | 0x5c4e08 | 2 | 2 |
| 377 | 0x5c4e08 | 0x5c4e08 | 1 | 1 |
| 378 | 0x5c4e08 | 0x5c4e10 | 2 | 2 |
| 379 | 0x5c4e10 | 0x5c4e10 | 1 | 1 |
| 380 | 0x5c4e10 | 0x5c4e18 | 2 | 2 |
| 381 | 0x5c4e18 | 0x5c4e18 | 1 | 1 |
| 382 | 0x5c4e18 | 0x5c4e50 | 2 | 2 |
| 383 | 0x5c4e50 | 0x5c4e50 | 1 | 1 |
| 384 | 0x5c4e50 | 0x5c4e58 | 2 | 2 |
| 385 | 0x5c4e58 | 0x5c4e58 | 1 | 1 |
| 386 | 0x5c4e58 | 0x5c4e60 | 2 | 2 |
| 387 | 0x5c4e60 | 0x5c4e60 | 1 | 1 |
| 388 | 0x5c4e60 | 0x5c4e68 | 2 | 2 |
| 389 | 0x5c4e68 | 0x5c4e68 | 1 | 1 |
| 390 | 0x5c4e68 | 0x5c4e74 | 2 | 2 |
| 391 | 0x5c4fb0 | 0x5c4fe0 | 1 | 2 |
| 392 | 0x5c4fe0 | 0x5c4fe0 | 1 | 1 |
| 393 | 0x5c4fe0 | 0x5c4fec | 2 | 2 |
| 394 | 0x5c4fec | 0x5c4fec | 1 | 1 |
| 395 | 0x5c4fec | 0x5c4ff4 | 2 | 2 |
| 396 | 0x5c4ff4 | 0x5c4ff4 | 1 | 1 |
| 397 | 0x5c4ff4 | 0x5c4ffc | 2 | 2 |
| 398 | 0x5c4ffc | 0x5c4ffc | 1 | 1 |
| 399 | 0x5c4ffc | 0x5c5030 | 2 | 2 |
| 400 | 0x5c5030 | 0x5c5030 | 1 | 1 |
| 401 | 0x5c5030 | 0x5c503c | 2 | 2 |
| 402 | 0x5c503c | 0x5c503c | 1 | 1 |
| 403 | 0x5c503c | 0x5c5044 | 2 | 2 |
| 404 | 0x5c5044 | 0x5c5044 | 1 | 1 |
| 405 | 0x5c5044 | 0x5c504c | 2 | 2 |
| 406 | 0x5c504c | 0x5c504c | 1 | 1 |
| 407 | 0x5c504c | 0x5c507c | 2 | 2 |
| 408 | 0x5c507c | 0x5c507c | 1 | 1 |
| 409 | 0x5c507c | 0x5c5088 | 2 | 2 |
| 410 | 0x5c5088 | 0x5c5088 | 1 | 1 |
| 411 | 0x5c5088 | 0x5c5090 | 2 | 2 |
| 412 | 0x5c5090 | 0x5c5090 | 1 | 1 |
| 413 | 0x5c5090 | 0x5c5098 | 2 | 2 |
| 414 | 0x5c5098 | 0x5c5098 | 1 | 1 |
| 415 | 0x5c5098 | 0x5c50c4 | 2 | 2 |
| 416 | 0x5c50c4 | 0x5c50c4 | 1 | 1 |
| 417 | 0x5c50c4 | 0x5c50d0 | 2 | 2 |
| 418 | 0x5c50d0 | 0x5c50d0 | 1 | 1 |
| 419 | 0x5c50d0 | 0x5c50d8 | 2 | 1 |
| 420 | 0x5c4e78 | 0x5c4ea8 | 1 | 2 |
| 421 | 0x5c4ea8 | 0x5c4ea8 | 1 | 1 |
| 422 | 0x5c4ea8 | 0x5c4eb4 | 2 | 2 |
| 423 | 0x5c4eb4 | 0x5c4eb4 | 1 | 1 |
| 424 | 0x5c4eb4 | 0x5c4ebc | 2 | 2 |
| 425 | 0x5c4ebc | 0x5c4ebc | 1 | 1 |
| 426 | 0x5c4ebc | 0x5c4ec4 | 2 | 2 |
| 427 | 0x5c4ec4 | 0x5c4ec4 | 1 | 1 |
| 428 | 0x5c4ec4 | 0x5c4ef8 | 2 | 2 |
| 429 | 0x5c4ef8 | 0x5c4ef8 | 1 | 1 |
| 430 | 0x5c4ef8 | 0x5c4f04 | 2 | 2 |
| 431 | 0x5c4f04 | 0x5c4f04 | 1 | 1 |
| 432 | 0x5c4f04 | 0x5c4f0c | 2 | 2 |
| 433 | 0x5c4f0c | 0x5c4f0c | 1 | 1 |
| 434 | 0x5c4f0c | 0x5c4f14 | 2 | 2 |
| 435 | 0x5c4f14 | 0x5c4f14 | 1 | 1 |
| 436 | 0x5c4f14 | 0x5c4f48 | 2 | 2 |
| 437 | 0x5c4f48 | 0x5c4f48 | 1 | 1 |
| 438 | 0x5c4f48 | 0x5c4f54 | 2 | 2 |
| 439 | 0x5c4f54 | 0x5c4f54 | 1 | 1 |
| 440 | 0x5c4f54 | 0x5c4f5c | 2 | 2 |
| 441 | 0x5c4f5c | 0x5c4f5c | 1 | 1 |
| 442 | 0x5c4f5c | 0x5c4f64 | 2 | 2 |
| 443 | 0x5c4f64 | 0x5c4f64 | 1 | 1 |
| 444 | 0x5c4f64 | 0x5c4f94 | 2 | 2 |
| 445 | 0x5c4f94 | 0x5c4f94 | 1 | 1 |
| 446 | 0x5c4f94 | 0x5c4fa0 | 2 | 2 |
| 447 | 0x5c4fa0 | 0x5c4fa0 | 1 | 1 |
| 448 | 0x5c4fa0 | 0x5c4fac | 2 | 1 |
| 449 | 0x5c50dc | 0x5c50dc | 2 | 2 |
| 450 | 0x5c50dc | 0x5c50dc | 1 | 1 |
| 451 | 0x5c50dc | 0x5c50e4 | 2 | 2 |
| 452 | 0x5c50e4 | 0x5c50e4 | 1 | 1 |
| 453 | 0x5c50e4 | 0x5c5118 | 2 | 2 |
| 454 | 0x5c5118 | 0x5c5118 | 1 | 1 |
| 455 | 0x5c5118 | 0x5c5124 | 2 | 2 |
| 456 | 0x5c5124 | 0x5c5124 | 1 | 1 |
| 457 | 0x5c5124 | 0x5c512c | 2 | 2 |
| 458 | 0x5c512c | 0x5c512c | 1 | 1 |
| 459 | 0x5c512c | 0x5c5134 | 2 | 2 |
| 460 | 0x5c5134 | 0x5c5134 | 1 | 1 |
| 461 | 0x5c5134 | 0x5c516c | 2 | 2 |
| 462 | 0x5c516c | 0x5c516c | 1 | 1 |
| 463 | 0x5c516c | 0x5c5178 | 2 | 2 |
| 464 | 0x5c5178 | 0x5c5178 | 1 | 1 |
| 465 | 0x5c5178 | 0x5c5180 | 2 | 2 |
| 466 | 0x5c5180 | 0x5c5180 | 1 | 1 |
| 467 | 0x5c5180 | 0x5c5188 | 2 | 2 |
| 468 | 0x5c5188 | 0x5c5188 | 1 | 1 |
| 469 | 0x5c5188 | 0x5c51bc | 2 | 2 |
| 470 | 0x5c51bc | 0x5c51bc | 1 | 1 |
| 471 | 0x5c51bc | 0x5c51c8 | 2 | 2 |
| 472 | 0x5c51c8 | 0x5c51c8 | 1 | 1 |
| 473 | 0x5c51c8 | 0x5c51d0 | 2 | 2 |
| 474 | 0x5c51d0 | 0x5c51d0 | 1 | 1 |
| 475 | 0x5c51d0 | 0x5c51d8 | 2 | 2 |
| 476 | 0x5c51d8 | 0x5c51d8 | 1 | 1 |
| 477 | 0x5c51d8 | 0x5c520c | 2 | 2 |
| 478 | 0x5c520c | 0x5c520c | 1 | 1 |
| 479 | 0x5c520c | 0x5c5218 | 2 | 2 |
| 480 | 0x5c5218 | 0x5c5218 | 1 | 1 |
| 481 | 0x5c5218 | 0x5c5220 | 2 | 2 |
| 482 | 0x5c5220 | 0x5c5220 | 1 | 1 |
| 483 | 0x5c5220 | 0x5c5228 | 2 | 2 |
| 484 | 0x5c5228 | 0x5c5228 | 1 | 1 |
| 485 | 0x5c5228 | 0x5c525c | 2 | 2 |
| 486 | 0x5c525c | 0x5c525c | 1 | 1 |
| 487 | 0x5c525c | 0x5c5268 | 2 | 2 |
| 488 | 0x5c5268 | 0x5c5268 | 1 | 1 |
| 489 | 0x5c5268 | 0x5c5270 | 2 | 2 |
| 490 | 0x5c5270 | 0x5c5270 | 1 | 1 |
| 491 | 0x5c5270 | 0x5c5278 | 2 | 2 |
| 492 | 0x5c5278 | 0x5c5278 | 1 | 1 |
| 493 | 0x5c5278 | 0x5c52ac | 2 | 2 |
| 494 | 0x5c52ac | 0x5c52ac | 1 | 1 |
| 495 | 0x5c52ac | 0x5c52b8 | 2 | 2 |
| 496 | 0x5c52b8 | 0x5c52b8 | 1 | 1 |
| 497 | 0x5c52b8 | 0x5c52c0 | 2 | 2 |
| 498 | 0x5c52c0 | 0x5c52c0 | 1 | 1 |
| 499 | 0x5c52c0 | 0x5c52c8 | 2 | 2 |
| 500 | 0x5c52c8 | 0x5c52c8 | 1 | 1 |
| 501 | 0x5c52c8 | 0x5c52fc | 2 | 2 |
| 502 | 0x5c52fc | 0x5c52fc | 1 | 1 |
| 503 | 0x5c52fc | 0x5c5308 | 2 | 2 |
| 504 | 0x5c5308 | 0x5c5308 | 1 | 1 |
| 505 | 0x5c5308 | 0x5c5310 | 2 | 2 |
| 506 | 0x5c5310 | 0x5c5310 | 1 | 1 |
| 507 | 0x5c5310 | 0x5c5318 | 2 | 2 |
| 508 | 0x5c5318 | 0x5c5318 | 1 | 1 |
| 509 | 0x5c5318 | 0x5c534c | 2 | 2 |
| 510 | 0x5c534c | 0x5c534c | 1 | 1 |
| 511 | 0x5c534c | 0x5c5358 | 2 | 2 |
| 512 | 0x5c5358 | 0x5c5358 | 1 | 1 |
| 513 | 0x5c5358 | 0x5c5360 | 2 | 2 |
| 514 | 0x5c5360 | 0x5c5360 | 1 | 1 |
| 515 | 0x5c5360 | 0x5c5368 | 2 | 2 |
| 516 | 0x5c5368 | 0x5c5368 | 1 | 1 |
| 517 | 0x5c5368 | 0x5c539c | 2 | 2 |
| 518 | 0x5c539c | 0x5c539c | 1 | 1 |
| 519 | 0x5c539c | 0x5c53a8 | 2 | 2 |
| 520 | 0x5c53a8 | 0x5c53a8 | 1 | 1 |
| 521 | 0x5c53a8 | 0x5c53b0 | 2 | 2 |
| 522 | 0x5c53b0 | 0x5c53b0 | 1 | 1 |
| 523 | 0x5c53b0 | 0x5c53b8 | 2 | 2 |
| 524 | 0x5c53b8 | 0x5c53b8 | 1 | 1 |
| 525 | 0x5c53b8 | 0x5c53ec | 2 | 2 |
| 526 | 0x5c53ec | 0x5c53ec | 1 | 1 |
| 527 | 0x5c53ec | 0x5c53f8 | 2 | 2 |
| 528 | 0x5c53f8 | 0x5c53f8 | 1 | 1 |
| 529 | 0x5c53f8 | 0x5c5400 | 2 | 2 |
| 530 | 0x5c5400 | 0x5c5400 | 1 | 1 |
| 531 | 0x5c5400 | 0x5c5408 | 2 | 2 |
| 532 | 0x5c5408 | 0x5c5408 | 1 | 1 |
| 533 | 0x5c5408 | 0x5c543c | 2 | 2 |
| 534 | 0x5c543c | 0x5c543c | 1 | 1 |
| 535 | 0x5c543c | 0x5c5448 | 2 | 2 |
| 536 | 0x5c5448 | 0x5c5448 | 1 | 1 |
| 537 | 0x5c5448 | 0x5c5450 | 2 | 2 |
| 538 | 0x5c5450 | 0x5c5450 | 1 | 1 |
| 539 | 0x5c5450 | 0x5c5458 | 2 | 2 |
| 540 | 0x5c5458 | 0x5c5458 | 1 | 1 |
| 541 | 0x5c5458 | 0x5c548c | 2 | 2 |
| 542 | 0x5c548c | 0x5c548c | 1 | 1 |
| 543 | 0x5c548c | 0x5c5498 | 2 | 2 |
| 544 | 0x5c5498 | 0x5c5498 | 1 | 1 |
| 545 | 0x5c5498 | 0x5c54a0 | 2 | 2 |
| 546 | 0x5c54a0 | 0x5c54a0 | 1 | 1 |
| 547 | 0x5c54a0 | 0x5c54a8 | 2 | 2 |
| 548 | 0x5c54a8 | 0x5c54a8 | 1 | 1 |
| 549 | 0x5c54a8 | 0x5c54dc | 2 | 2 |
| 550 | 0x5c54dc | 0x5c54dc | 1 | 1 |
| 551 | 0x5c54dc | 0x5c54e8 | 2 | 2 |
| 552 | 0x5c54e8 | 0x5c54e8 | 1 | 1 |
| 553 | 0x5c54e8 | 0x5c54f0 | 2 | 2 |
| 554 | 0x5c54f0 | 0x5c54f0 | 1 | 1 |
| 555 | 0x5c54f0 | 0x5c54f8 | 2 | 2 |
| 556 | 0x5c54f8 | 0x5c54f8 | 1 | 1 |
| 557 | 0x5c54f8 | 0x5c5528 | 2 | 2 |
| 558 | 0x5c5528 | 0x5c5528 | 1 | 1 |
| 559 | 0x5c5528 | 0x5c5534 | 2 | 2 |
| 560 | 0x5c5534 | 0x5c5534 | 1 | 1 |
| 561 | 0x5c5534 | 0x5c553c | 2 | 2 |
| 562 | 0x5c553c | 0x5c553c | 1 | 1 |
| 563 | 0x5c553c | 0x5c5544 | 2 | 2 |
| 564 | 0x5c5544 | 0x5c5544 | 1 | 1 |
| 565 | 0x5c5544 | 0x5c5578 | 2 | 2 |
| 566 | 0x5c5578 | 0x5c5578 | 1 | 1 |
| 567 | 0x5c5578 | 0x5c5584 | 2 | 2 |
| 568 | 0x5c5584 | 0x5c5584 | 1 | 1 |
| 569 | 0x5c5584 | 0x5c558c | 2 | 2 |
| 570 | 0x5c558c | 0x5c558c | 1 | 1 |
| 571 | 0x5c558c | 0x5c5594 | 2 | 2 |
| 572 | 0x5c5594 | 0x5c5594 | 1 | 1 |
| 573 | 0x5c5594 | 0x5c55c8 | 2 | 2 |
| 574 | 0x5c55c8 | 0x5c55c8 | 1 | 1 |
| 575 | 0x5c55c8 | 0x5c55d4 | 2 | 2 |
| 576 | 0x5c55d4 | 0x5c55d4 | 1 | 1 |
| 577 | 0x5c55d4 | 0x5c55dc | 2 | 2 |
| 578 | 0x5c55dc | 0x5c55dc | 1 | 1 |
| 579 | 0x5c55dc | 0x5c55e4 | 2 | 2 |
| 580 | 0x5c55e4 | 0x5c55e4 | 1 | 1 |
| 581 | 0x5c55e4 | 0x5c5618 | 2 | 2 |
| 582 | 0x5c5618 | 0x5c5618 | 1 | 1 |
| 583 | 0x5c5618 | 0x5c5624 | 2 | 2 |
| 584 | 0x5c5624 | 0x5c5624 | 1 | 1 |
| 585 | 0x5c5624 | 0x5c562c | 2 | 2 |
| 586 | 0x5c562c | 0x5c562c | 1 | 1 |
| 587 | 0x5c562c | 0x5c5634 | 2 | 2 |
| 588 | 0x5c5634 | 0x5c5634 | 1 | 1 |
| 589 | 0x5c5634 | 0x5c5668 | 2 | 2 |
| 590 | 0x5c5668 | 0x5c5668 | 1 | 1 |
| 591 | 0x5c5668 | 0x5c5674 | 2 | 2 |
| 592 | 0x5c5674 | 0x5c5674 | 1 | 1 |
| 593 | 0x5c5674 | 0x5c567c | 2 | 2 |
| 594 | 0x5c567c | 0x5c567c | 1 | 1 |
| 595 | 0x5c567c | 0x5c5684 | 2 | 2 |
| 596 | 0x5c5684 | 0x5c5684 | 1 | 1 |
| 597 | 0x5c5684 | 0x5c56b8 | 2 | 2 |
| 598 | 0x5c56b8 | 0x5c56b8 | 1 | 1 |
| 599 | 0x5c56b8 | 0x5c56c4 | 2 | 2 |
| 600 | 0x5c56c4 | 0x5c56c4 | 1 | 1 |
| 601 | 0x5c56c4 | 0x5c56cc | 2 | 2 |
| 602 | 0x5c56cc | 0x5c56cc | 1 | 1 |
| 603 | 0x5c56cc | 0x5c56d4 | 2 | 2 |
| 604 | 0x5c56d4 | 0x5c56d4 | 1 | 1 |
| 605 | 0x5c56d4 | 0x5c5708 | 2 | 2 |
| 606 | 0x5c5708 | 0x5c5708 | 1 | 1 |
| 607 | 0x5c5708 | 0x5c5714 | 2 | 2 |
| 608 | 0x5c5714 | 0x5c5714 | 1 | 1 |
| 609 | 0x5c5714 | 0x5c571c | 2 | 2 |
| 610 | 0x5c571c | 0x5c571c | 1 | 1 |
| 611 | 0x5c571c | 0x5c5724 | 2 | 2 |
| 612 | 0x5c5724 | 0x5c5724 | 1 | 1 |
| 613 | 0x5c5724 | 0x5c5758 | 2 | 2 |
| 614 | 0x5c5758 | 0x5c5758 | 1 | 1 |
| 615 | 0x5c5758 | 0x5c5764 | 2 | 2 |
| 616 | 0x5c5764 | 0x5c5764 | 1 | 1 |
| 617 | 0x5c5764 | 0x5c576c | 2 | 2 |
| 618 | 0x5c576c | 0x5c576c | 1 | 1 |
| 619 | 0x5c576c | 0x5c5774 | 2 | 2 |
| 620 | 0x5c5774 | 0x5c5774 | 1 | 1 |
| 621 | 0x5c5774 | 0x5c57a8 | 2 | 2 |
| 622 | 0x5c57a8 | 0x5c57a8 | 1 | 1 |
| 623 | 0x5c57a8 | 0x5c57b4 | 2 | 2 |
| 624 | 0x5c57b4 | 0x5c57b4 | 1 | 1 |
| 625 | 0x5c57b4 | 0x5c57bc | 2 | 2 |
| 626 | 0x5c57bc | 0x5c57bc | 1 | 1 |
| 627 | 0x5c57bc | 0x5c57c4 | 2 | 2 |
| 628 | 0x5c57c4 | 0x5c57c4 | 1 | 1 |
| 629 | 0x5c57c4 | 0x5c57f4 | 2 | 2 |
| 630 | 0x5c57f4 | 0x5c57f4 | 1 | 1 |
| 631 | 0x5c57f4 | 0x5c5800 | 2 | 2 |
| 632 | 0x5c5800 | 0x5c5800 | 1 | 1 |
| 633 | 0x5c5800 | 0x5c5808 | 2 | 2 |
| 634 | 0x5c5808 | 0x5c5808 | 1 | 1 |
| 635 | 0x5c5808 | 0x5c5810 | 2 | 2 |
| 636 | 0x5c5810 | 0x5c5810 | 1 | 1 |
| 637 | 0x5c5810 | 0x5c5844 | 2 | 2 |
| 638 | 0x5c5844 | 0x5c5844 | 1 | 1 |
| 639 | 0x5c5844 | 0x5c5850 | 2 | 2 |
| 640 | 0x5c5850 | 0x5c5850 | 1 | 1 |
| 641 | 0x5c5850 | 0x5c5858 | 2 | 2 |
| 642 | 0x5c5858 | 0x5c5858 | 1 | 1 |
| 643 | 0x5c5858 | 0x5c5860 | 2 | 2 |
| 644 | 0x5c5860 | 0x5c5860 | 1 | 1 |
| 645 | 0x5c5860 | 0x5c5898 | 2 | 2 |
| 646 | 0x5c5898 | 0x5c5898 | 1 | 1 |
| 647 | 0x5c5898 | 0x5c58a4 | 2 | 2 |
| 648 | 0x5c58a4 | 0x5c58a4 | 1 | 1 |
| 649 | 0x5c58a4 | 0x5c58ac | 2 | 2 |
| 650 | 0x5c58ac | 0x5c58ac | 1 | 1 |
| 651 | 0x5c58ac | 0x5c58b4 | 2 | 2 |
| 652 | 0x5c58b4 | 0x5c58b4 | 1 | 1 |
| 653 | 0x5c58b4 | 0x5c58c8 | 2 | 1 |
| 654 | 0x5c58cc | 0x5c58f4 | 2 | 2 |
| 655 | 0x5c58f4 | 0x5c58f4 | 1 | 1 |
| 656 | 0x5c58f4 | 0x5c5900 | 2 | 2 |
| 657 | 0x5c5900 | 0x5c5900 | 1 | 1 |
| 658 | 0x5c5900 | 0x5c590c | 2 | 2 |
| 659 | 0x5c590c | 0x5c590c | 1 | 1 |
| 660 | 0x5c590c | 0x5c5914 | 2 | 2 |
| 661 | 0x5c5914 | 0x5c5914 | 1 | 1 |
| 662 | 0x5c5914 | 0x5c5920 | 2 | 2 |
| 663 | 0x5c5924 | 0x5c593c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c3ef0\n0x5c409f"]
    BB1["Block 1\n0x5c40a0\n0x5c40e7"]
    BB2["Block 2\n0x5c40e8\n0x5c412b"]
    BB3["Block 3\n0x5c412c\n0x5c4197"]
    BB4["Block 4\n0x5c4198\n0x5c427f"]
    BB5["Block 5\n0x5c4280\n0x5c4363"]
    BB6["Block 6\n0x5c4364\n0x5c4e77"]
    BB7["Block 7\n0x5c4e78\n0x5c4faf"]
    BB8["Block 8\n0x5c4fb0\n0x5c50db"]
    BB9["Block 9\n0x5c50dc\n0x5c58cb"]
    BB10["Block 10\n0x5c58cc\n0x5c5923"]
    BB11["Block 11\n0x5c5924\n0x5c593f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c3ef0 | 0x5c409f | 108 |
| 1 | 0x5c40a0 | 0x5c40e7 | 18 |
| 2 | 0x5c40e8 | 0x5c412b | 17 |
| 3 | 0x5c412c | 0x5c4197 | 27 |
| 4 | 0x5c4198 | 0x5c427f | 58 |
| 5 | 0x5c4280 | 0x5c4363 | 57 |
| 6 | 0x5c4364 | 0x5c4e77 | 709 |
| 7 | 0x5c4e78 | 0x5c4faf | 78 |
| 8 | 0x5c4fb0 | 0x5c50db | 75 |
| 9 | 0x5c50dc | 0x5c58cb | 508 |
| 10 | 0x5c58cc | 0x5c5923 | 22 |
| 11 | 0x5c5924 | 0x5c593f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 40 | 41 |
| 40 | 46 |
| 63 | 64 |
| 63 | 85 |
| 390 | 391 |
| 390 | 420 |
| 662 | 663 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10003589, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10003609, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10003689, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100036f1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10003789, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10003809, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000d09, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000d91, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000e19, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10003a21, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    InitDefaultControlConfiguration["InitDefaultControlConfiguration"]
    ReinitControls_caller["ReinitControls"]
    ReinitControls_caller --> InitDefaultControlConfiguration
    InitDefaultControlConfiguration_caller["InitDefaultControlConfiguration"]
    InitDefaultControlConfiguration_caller --> InitDefaultControlConfiguration
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    InitDefaultControlConfiguration -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReinitControls` | `CControllerConfigManager` | `0x5c3e98` |
| `InitDefaultControlConfiguration` | `CControllerConfigManager` | `0x32a3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c3f0c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c3f60` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c3fb0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4000` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c405c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c40b4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c40fc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4150` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c41ac` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c41fc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c424c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4294` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c42e4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4334` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4384` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c43d8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4428` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4478` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c44c8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4518` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4568` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c45b8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4608` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4658` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c46a8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c46fc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c474c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c479c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c47ec` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c483c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c488c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c48dc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c492c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c497c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c49cc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4a1c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4a6c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4abc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4b0c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4b5c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4bac` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4bfc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4c50` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4ca0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4cf0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4d40` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4d90` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4de0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4e34` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4e8c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4edc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4f2c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4f7c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c4fc4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5014` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5060` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c50ac` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c50fc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5150` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c51a0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c51f0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5240` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5290` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c52e0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5330` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5380` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c53d0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5420` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5470` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c54c0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c550c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c555c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c55ac` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c55fc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c564c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c569c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c56ec` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c573c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c578c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c57d8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5828` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5878` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c58d4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9462a8` | — | — | DATA | No | Yes |
| `0x32a3fc` | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878010` | — | — | INDIRECTION | No | Yes |
| `0x8ce118` | — | — | DATA | No | Yes |
| `0x5c3ebc` | CControllerConfigManager::ReinitControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::InitDefaultControlConfiguration | CControllerConfigManager | WRITE | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

