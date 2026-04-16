_Part 5 of 12_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3701 | `0x560a67` | **PTRSUB** | `(unique, 0x10000bc3, 4)` | `(const, 0x0, 4), (const, 0xb7ca50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3702 | `0x560a70` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 3703 | `0x560a72` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3704 | `0x560a7a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b8efa35, 4)` | P-code operation |
| 3705 | `0x560a7a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3706 | `0x560a82` | **CALLOTHER** | `(unique, 0x10000f39, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3707 | `0x560a82` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f39, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3708 | `0x560a84` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f333333, 4)` | P-code operation |
| 3709 | `0x560a84` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3710 | `0x560a8a` | **FLOAT2FLOAT** | `(unique, 0x10000f43, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 3711 | `0x560a8a` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000f43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3712 | `0x560a92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f47, 4), (unique, 0xa9...` | Store value to memory address |
| 3713 | `0x560a92` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x560a92` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x560a92` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x560a92` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x560a92` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x560a92` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x560a92` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x560a92` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x560a92` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x560a92` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(register, 0x0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x560a92` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3748 | `0x560a92` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x560a92` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3750 | `0x560a92` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3751 | `0x560a92` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3752 | `0x560a92` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3753 | `0x560a92` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x560a92` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x560a92` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3756 | `0x560a92` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3757 | `0x560a92` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x560a92` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x560a92` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x560a92` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x560a92` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x560a92` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x560a92` | **CAST** | `(unique, 0x10000f47, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3764 | `0x560a94` | **CALLOTHER** | `(unique, 0x10000f4b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3765 | `0x560a94` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f4b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3766 | `0x560a9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3767 | `0x560a9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f55, 4), (const, 0xbf3...` | Store value to memory address |
| 3768 | `0x560a9a` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x560a9a` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x560a9a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x560a9a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x560a9a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x560a9a` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3774 | `0x560a9a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3775 | `0x560a9a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3776 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x560a9a` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3799 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3803 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x560a9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x560a9a` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x560a9a` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x560a9a` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x560a9a` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x560a9a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x560a9a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x560a9a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x560a9a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x560a9a` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x560a9a` | **PTRSUB** | `(unique, 0x10000bcb, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 3819 | `0x560a9a` | **CAST** | `(unique, 0x10000f55, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3820 | `0x560a9d` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 3821 | `0x560a9d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 3822 | `0x560aa3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3823 | `0x560aab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3824 | `0x560aab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f59, 4), (unique, 0xa9...` | Store value to memory address |
| 3825 | `0x560aab` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3826 | `0x560aab` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x560aab` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x560aab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x560aab` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x560aab` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x560aab` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x560aab` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x560aab` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x560aab` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x560aab` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x560aab` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x560aab` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x560aab` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x560aab` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x560aab` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x560aab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x560aab` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x560aab` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x560aab` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x560aab` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x560aab` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x560aab` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x560aab` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x560aab` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x560aab` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x560aab` | **PTRSUB** | `(unique, 0x10000bd3, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 3876 | `0x560aab` | **CAST** | `(unique, 0x10000f59, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3877 | `0x560aae` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3878 | `0x560aae` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x560aae` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x560aae` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x560aae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x560aae` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x560aae` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x560aae` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x560aae` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x560aae` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x560aae` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x560aae` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x560aae` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x560aae` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x560aae` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x560aae` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x560aae` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x560aae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x560aae` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x560aae` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x560aae` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x560aae` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x560aae` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x560aae` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x560aae` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x560aae` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x560aae` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(unique, 0xa900, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(unique, 0xa900, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x560aae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x560aae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x560aae` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 2)` | `(stack, 0xfffffffffffffb80, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3946 | `0x560ab7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3947 | `0x560ab9` | **CBRANCH** | `` | `(ram, 0x560e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3948 | `0x560abf` | **INT_ADD** | `(unique, 0x10000f61, 4)` | `(unique, 0x10000f5d, 4), (const, 0x1c, 4)` | Integer addition |
| 3949 | `0x560abf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3950 | `0x560abf` | **CAST** | `(unique, 0x10000f5d, 4)` | `(stack, 0xfffffffffffffbbc, 4)` | Type cast without changing bit representation |
| 3951 | `0x560abf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3952 | `0x560ac2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3953 | `0x560ac4` | **CBRANCH** | `` | `(ram, 0x560e6f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3954 | `0x560ace` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffbc0, 4)` | P-code operation |
| | | | | | |
| 3955 | `0x560ad2` | **INT_ADD** | `(unique, 0x10000f69, 4)` | `(unique, 0x10000f65, 4), (const, 0x20, 4)` | Integer addition |
| 3956 | `0x560ad2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3957 | `0x560ad2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3958 | `0x560ad2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 3959 | `0x560ad2` | **CAST** | `(unique, 0x10000f65, 4)` | `(stack, 0xfffffffffffffbbc, 4)` | Type cast without changing bit representation |
| 3960 | `0x560ad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3961 | `0x560ad5` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffb80, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3962 | `0x560ada` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (const, 0x17, 4)` | Integer multiplication |
| | | | | | |
| 3963 | `0x560add` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 3964 | `0x560ae3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 3965 | `0x560ae5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 3966 | `0x560ae7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3967 | `0x560ae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3968 | `0x560ae7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000f6d, 1)` | Zero-extend integer to a larger bit-width |
| 3969 | `0x560ae7` | **PTRSUB** | `(unique, 0x10000b9f, 4)` | `(const, 0x0, 4), (const, 0xb7bf78, 4)` | Pointer subtraction or struct field offset access |
| 3970 | `0x560ae7` | **CAST** | `(unique, 0x10000f6d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 3971 | `0x560aee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3972 | `0x560af5` | **CBRANCH** | `` | `(ram, 0x560b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3973 | `0x560b0d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3974 | `0x560b0d` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x560b0d` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x560b0d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x560b0d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x560b0d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x560b0d` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x560b0d` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x560b0d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x560b0d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x560b0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x560b0d` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x560b0d` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x560b0d` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x560b0d` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x560b0d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x560b0d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x560b0d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x560b0d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x560b0d` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x560b0d` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x560b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x560b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4041 | `0x560b12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f6e, 4), (register, 0x...` | Store value to memory address |
| 4042 | `0x560b12` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x560b12` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x560b12` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x560b12` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x560b12` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x560b12` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x560b12` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x560b12` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x560b12` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x560b12` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4071 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4072 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4073 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4074 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4075 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x560b12` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x560b12` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x560b12` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x560b12` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x560b12` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x560b12` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x560b12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x560b12` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x560b12` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x560b12` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x560b12` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x560b12` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x560b12` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x560b12` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x560b12` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x560b12` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x560b12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4093 | `0x560b12` | **CAST** | `(unique, 0x10000f6e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4094 | `0x560b37` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4095 | `0x560b37` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x560b37` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x560b37` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x560b37` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x560b37` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x560b37` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x560b37` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x560b37` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x560b37` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x560b37` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4118 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x560b37` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x560b37` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x560b37` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x560b37` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x560b37` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x560b37` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x560b37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x560b37` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x560b37` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x560b37` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x560b37` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4140 | `0x560b37` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4141 | `0x560b37` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x560b37` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x560b37` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x560b37` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x560b37` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x560b37` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x560b37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4162 | `0x560b40` | **INT_ADD** | `(unique, 0x10000f76, 4)` | `(unique, 0x10000f72, 4), (const, 0x26, 4)` | Integer addition |
| 4163 | `0x560b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 4164 | `0x560b40` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x560b40` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x560b40` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x560b40` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x560b40` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x560b40` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x560b40` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x560b40` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x560b40` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x560b40` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x560b40` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x560b40` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x560b40` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x560b40` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x560b40` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x560b40` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x560b40` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x560b40` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x560b40` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x560b40` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x560b40` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x560b40` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x560b40` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x560b40` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x560b40` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x560b40` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x560b40` | **CAST** | `(unique, 0x10000f72, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 4215 | `0x560b40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4216 | `0x560b61` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4217 | `0x560b61` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x560b61` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x560b61` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x560b61` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x560b61` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x560b61` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x560b61` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x560b61` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x560b61` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x560b61` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x560b61` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x560b61` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x560b61` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x560b61` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x560b61` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x560b61` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x560b61` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x560b61` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x560b61` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x560b61` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x560b61` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x560b61` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x560b61` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x560b61` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x560b61` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x560b61` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x560b61` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x560b61` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4280 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4281 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x560b61` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x560b61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x560b61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4286 | `0x560b66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f7a, 4), (register, 0x...` | Store value to memory address |
| 4287 | `0x560b66` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x560b66` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4289 | `0x560b66` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x560b66` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x560b66` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x560b66` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x560b66` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x560b66` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x560b66` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x560b66` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4305 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4306 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4307 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4308 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4309 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4310 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4311 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4312 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4313 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4314 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4315 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4316 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4317 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4318 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4319 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4320 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4321 | `0x560b66` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4322 | `0x560b66` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4323 | `0x560b66` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x560b66` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x560b66` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x560b66` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x560b66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x560b66` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x560b66` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x560b66` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4331 | `0x560b66` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4332 | `0x560b66` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4333 | `0x560b66` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4334 | `0x560b66` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x560b66` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x560b66` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x560b66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4338 | `0x560b66` | **COPY** | `(unique, 0x10000e34, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 4339 | `0x560b66` | **COPY** | `(unique, 0x10000e48, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 4340 | `0x560b66` | **CAST** | `(unique, 0x10000f7a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4341 | `0x560b6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b8b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4342 | `0x560b6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4343 | `0x560b6a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000f7e, 1)` | Zero-extend integer to a larger bit-width |
| 4344 | `0x560b6a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0x10000e34, 10)` | SSA phi-node: merge values from multiple contro... |
| 4345 | `0x560b6a` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (unique, 0x10000e48, 10)` | SSA phi-node: merge values from multiple contro... |
| 4346 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (ram, 0x8cdecd, 1)` | SSA phi-node: merge values from multiple contro... |
| 4347 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (ram, 0x8cdee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4348 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 4349 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4350 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4351 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (ram, 0xb70150, 2)` | SSA phi-node: merge values from multiple contro... |
| 4352 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 4353 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 4354 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (ram, 0xb79e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4355 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (ram, 0xb79e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4356 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (ram, 0xb79e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4357 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4358 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (ram, 0xb79e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4359 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 4360 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (ram, 0xb79e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 4361 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4362 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 4363 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4364 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4365 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4366 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 4367 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4368 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4369 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 4370 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 4371 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 4372 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 4373 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 4374 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 4375 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 4376 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 4377 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 4378 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4379 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4380 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 4381 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (ram, 0xb7cb10, 1)` | SSA phi-node: merge values from multiple contro... |
| 4382 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (ram, 0xb7cb11, 1)` | SSA phi-node: merge values from multiple contro... |
| 4383 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (ram, 0xb7cb12, 1)` | SSA phi-node: merge values from multiple contro... |
| 4384 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (ram, 0xb7cb20, 2)` | SSA phi-node: merge values from multiple contro... |
| 4385 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (ram, 0xb7cb24, 2)` | SSA phi-node: merge values from multiple contro... |
| 4386 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4387 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (ram, 0xba6784, 4)` | SSA phi-node: merge values from multiple contro... |
| 4388 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 4389 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 4390 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (ram, 0xc812ac, 1)` | SSA phi-node: merge values from multiple contro... |
| 4391 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4392 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 4393 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 4394 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4395 | `0x560b6a` | **MULTIEQUAL** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (ram, 0xc81334, 4)` | SSA phi-node: merge values from multiple contro... |
| 4396 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 4397 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 4398 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 4399 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 4400 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 4401 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 4402 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 4403 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 4404 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 4405 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 4406 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 4407 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 4408 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 4409 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 4410 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 4411 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4412 | `0x560b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4413 | `0x560b6a` | **PTRSUB** | `(unique, 0x10000b8b, 4)` | `(const, 0x0, 4), (const, 0xb7bd50, 4)` | Pointer subtraction or struct field offset access |
| 4414 | `0x560b6a` | **CAST** | `(unique, 0x10000f7e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 4415 | `0x560b71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4416 | `0x560b78` | **CBRANCH** | `` | `(ram, 0x560bed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4417 | `0x560b90` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4418 | `0x560b90` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x560b90` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4420 | `0x560b90` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x560b90` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x560b90` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4423 | `0x560b90` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4424 | `0x560b90` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4425 | `0x560b90` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4426 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4427 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4428 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4429 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4430 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x560b90` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x560b90` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4436 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4437 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4438 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4440 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4441 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4443 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4444 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4445 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4446 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4447 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4448 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x560b90` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x560b90` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x560b90` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x560b90` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4456 | `0x560b90` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4457 | `0x560b90` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4458 | `0x560b90` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4459 | `0x560b90` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4460 | `0x560b90` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4461 | `0x560b90` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4462 | `0x560b90` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4463 | `0x560b90` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4464 | `0x560b90` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4465 | `0x560b90` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4466 | `0x560b90` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4467 | `0x560b90` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4468 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4469 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4470 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4471 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4472 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4473 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4474 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4475 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4476 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4477 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4478 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4479 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4480 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4481 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x560b90` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4483 | `0x560b90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x560b90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4485 | `0x560b99` | **INT_ADD** | `(unique, 0x10000f83, 4)` | `(unique, 0x10000f7f, 4), (const, 0x2a, 4)` | Integer addition |
| 4486 | `0x560b99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 4487 | `0x560b99` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4488 | `0x560b99` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4489 | `0x560b99` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x560b99` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4491 | `0x560b99` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4492 | `0x560b99` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4493 | `0x560b99` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4494 | `0x560b99` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4495 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4496 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4497 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4499 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4500 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4501 | `0x560b99` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4502 | `0x560b99` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4503 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4504 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4505 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4506 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4507 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4510 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x560b99` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x560b99` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x560b99` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4524 | `0x560b99` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4525 | `0x560b99` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4526 | `0x560b99` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4527 | `0x560b99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4528 | `0x560b99` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4529 | `0x560b99` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4530 | `0x560b99` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x560b99` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x560b99` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x560b99` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x560b99` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x560b99` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x560b99` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x560b99` | **CAST** | `(unique, 0x10000f7f, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 4538 | `0x560b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4539 | `0x560bba` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4540 | `0x560bba` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x560bba` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x560bba` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x560bba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x560bba` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x560bba` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x560bba` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x560bba` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x560bba` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x560bba` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x560bba` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x560bba` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x560bba` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x560bba` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x560bba` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x560bba` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x560bba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x560bba` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x560bba` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x560bba` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x560bba` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x560bba` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x560bba` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x560bba` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x560bba` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x560bba` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x560bba` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x560bba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x560bba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4607 | `0x560bc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f87, 4), (register, 0x...` | Store value to memory address |
| 4608 | `0x560bc3` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x560bc3` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x560bc3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x560bc3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x560bc3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x560bc3` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x560bc3` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x560bc3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x560bc3` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x560bc3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x560bc3` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x560bc3` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x560bc3` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x560bc3` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x560bc3` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x560bc3` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x560bc3` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x560bc3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x560bc3` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 4658 | `0x560bc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4659 | `0x560bc3` | **CAST** | `(unique, 0x10000f87, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_6.md)