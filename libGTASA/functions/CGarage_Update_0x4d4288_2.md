_Part 2 of 4_ | [Previous part](CGarage_Update_0x4d4288.md) | [Next part](CGarage_Update_0x4d4288_3.md)

---

| 3789 | `0x4d51f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3790 | `0x4d51fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3791 | `0x4d5204` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3792 | `0x4d5204` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3793 | `0x4d5208` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3794 | `0x4d520c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3795 | `0x4d520c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3796 | `0x4d5214` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x44610000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3797 | `0x4d5214` | **CBRANCH** | `` | `(ram, 0x4d5e9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3798 | `0x4d5218` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3799 | `0x4d5218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3800 | `0x4d521c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3801 | `0x4d521c` | **CBRANCH** | `` | `(ram, 0x4d5e9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3802 | `0x4d5228` | **CALL** | `(unique, 0x100034e1, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3803 | `0x4d5228` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4d5228` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4d5228` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4d5228` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4d5228` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4d5228` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4d5228` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4d5228` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4d5228` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4d5228` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4d5228` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4d5228` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4d5228` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4d5228` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4d5228` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4d5228` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4d5228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4d5228` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4d5228` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4d5228` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100034e1, 8)` | Type cast without changing bit representation |
| 3823 | `0x4d522c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3824 | `0x4d5230` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3825 | `0x4d5238` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d779c, 8), (register, 0x4000, 8)` | Direct function call |
| 3826 | `0x4d5238` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4d5238` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4d5238` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4d5238` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4d5238` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4d5238` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4d5238` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4d5238` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4d5238` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4d5238` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4d5238` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4d5238` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4d5238` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4d5238` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4d5238` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4d5238` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4d5238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4d5238` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4d5238` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4d523c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3846 | `0x4d523c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3847 | `0x4d5244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8024, 8), (register, 0x4000, 8)` | Direct function call |
| 3848 | `0x4d5244` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4d5244` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4d5244` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4d5244` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4d5244` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4d5244` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4d5244` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4d5244` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4d5244` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4d5244` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4d5244` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4d5244` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4d5244` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4d5244` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4d5244` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4d5244` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4d5244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4d5244` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4d5244` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x120b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4d5248` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3868 | `0x4d5250` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3869 | `0x4d5250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3870 | `0x4d5254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3871 | `0x4d5254` | **CBRANCH** | `` | `(ram, 0x4d5260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3872 | `0x4d525c` | **CALL** | `` | `(ram, 0x4d7af0, 8), (register, 0x4000, 8), (unique, 0x100034d8, 8)` | Direct function call |
| 3873 | `0x4d525c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x4d525c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x4d525c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x4d525c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x4d525c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x4d525c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x4d525c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x4d525c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x4d525c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4d525c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x4d525c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4d525c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4d525c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4d525c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4d525c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4d525c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4d525c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4d525c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4d525c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4d525c` | **PTRSUB** | `(unique, 0x100034d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3893 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x4d5260` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x4d5264` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 3913 | `0x4d5264` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4d5264` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x4d5264` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4d5264` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x4d5264` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4d5264` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x4d5264` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4d5264` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4d5264` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4d5264` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4d5264` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4d5264` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4d5264` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4d5264` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4d5264` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4d5264` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4d5264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4d5264` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4d5264` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4d5268` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3933 | `0x4d5268` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3934 | `0x4d526c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3935 | `0x4d526c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 3936 | `0x4d5270` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e9b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3937 | `0x4d5270` | **CBRANCH** | `` | `(ram, 0x4d4ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3938 | `0x4d5270` | **INT_AND** | `(unique, 0x10000e9b, 1)` | `(unique, 0x100034e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 3939 | `0x4d5270` | **CAST** | `(unique, 0x100034e0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3940 | `0x4d5274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3941 | `0x4d5274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x4d5278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3943 | `0x4d5278` | **CBRANCH** | `` | `(ram, 0x4d5d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3944 | `0x4d5288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 3945 | `0x4d5288` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4d5288` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4d5288` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4d5288` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4d5288` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4d5288` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x4d5288` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x4d5288` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x4d5288` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x4d5288` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x4d5288` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x4d5288` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x4d5288` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x4d5288` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x4d5288` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x4d5288` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x4d5288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x4d5288` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x4d5288` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x4d5288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 3965 | `0x4d5288` | **COPY** | `(unique, 0x100030ba, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3966 | `0x4d5290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3967 | `0x4d5290` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x4d5290` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x4d5290` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4d5290` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4d5290` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4d5290` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4d5290` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4d5290` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4d5290` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x4d5290` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x4d5290` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4d5290` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4d5290` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4d5290` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4d5290` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4d5290` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4d5290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4d5290` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4d5290` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4d5290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3987 | `0x4d5294` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100030ba, 4), (const, 0x7d0, 4)` | Integer addition |
| 3988 | `0x4d5298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3989 | `0x4d5298` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4d5298` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4d5298` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x4d5298` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x4d5298` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4d5298` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x4d5298` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x4d5298` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x4d5298` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x4d5298` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4d5298` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4d5298` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4d5298` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4d5298` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4d5298` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4d5298` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4d5298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4d5298` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4d5298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4d5298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x4d529c` | **BRANCH** | `` | `(ram, 0x4d4ff8, 1)` | Unconditional jump to target address |
| 4010 | `0x4d52a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xe, 1)` | Integer inequality comparison (!=) |
| 4011 | `0x4d52a4` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4012 | `0x4d52b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4013 | `0x4d52b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x4d52bc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4015 | `0x4d52bc` | **CBRANCH** | `` | `(ram, 0x4d5e00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4016 | `0x4d52c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4017 | `0x4d52c8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x4d52c8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x4d52c8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x4d52c8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x4d52c8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x4d52c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x4d52c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x4d52c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x4d52cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x4d52cc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x4d52d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x100033d4, 8), (...` | Direct function call |
| 4057 | `0x4d52d8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4d52d8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4d52d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4d52d8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4d52d8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4d52d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4d52d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4d52d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4d52d8` | **CAST** | `(unique, 0x100033d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4077 | `0x4d52dc` | **CBRANCH** | `` | `(ram, 0x4d52e8, 1), (unique, 0x10002fb2, 1)` | Conditional branch based on boolean condition |
| 4078 | `0x4d52dc` | **BOOL_NEGATE** | `(unique, 0x10002fb2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4079 | `0x4d52e0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 4080 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4087 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4089 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4091 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4093 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4095 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x4d52e0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x4d52e4` | **BRANCH** | `` | `(ram, 0x4d5e04, 1)` | Unconditional jump to target address |
| 4100 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4115 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x4d52e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x4d52f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x45992000, 4)` | Floating-point less-than-or-equal |
| 4120 | `0x4d52f4` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4121 | `0x4d5300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 4122 | `0x4d5300` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4d5300` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4d5300` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4d5300` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4d5300` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4d5300` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4d5300` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4d5300` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4d5300` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x4d5300` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x4d5300` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x4d5300` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x4d5300` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x4d5300` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x4d5300` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x4d5300` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x4d5300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x4d5300` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x4d5300` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4d5300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 4142 | `0x4d5304` | **CALL** | `` | `(ram, 0x4d8298, 8), (register, 0x4000, 8)` | Direct function call |
| 4143 | `0x4d5304` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4d5304` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4d5304` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4d5304` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x4d5304` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4d5304` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4d5304` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4d5304` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x4d5304` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4d5304` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4d5304` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4d5304` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x4d5304` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x4d5304` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x4d5304` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x4d5304` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x4d5304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x4d5304` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x4d5304` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4d5310` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 4163 | `0x4d5310` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4d5310` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x4d5310` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4d5310` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4d5310` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4d5310` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4d5310` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4d5310` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4d5310` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4d5310` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4d5310` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4d5310` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4d5310` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4d5310` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4d5310` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4d5310` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x4d5310` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x4d5310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x4d5310` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x4d5310` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x4d5314` | **CBRANCH** | `` | `(ram, 0x4d531c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4184 | `0x4d5318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4185 | `0x4d5318` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4d5318` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x4d5318` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x4d5318` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x4d5318` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x4d5318` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x4d5318` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x4d5318` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x4d5318` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4d5318` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x4d5318` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4d5318` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x4d5318` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4d5318` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x4d5318` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x4d5318` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x4d5318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4d5318` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x4d5318` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4d5318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 4205 | `0x4d531c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4206 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4207 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x4d531c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x4d531c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4226 | `0x4d5320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4227 | `0x4d5320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x4d5324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4229 | `0x4d5324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4230 | `0x4d5328` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x4d532c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4232 | `0x4d5330` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 4233 | `0x4d5330` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4234 | `0x4d5330` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4235 | `0x4d5338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4236 | `0x4d5338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4237 | `0x4d533c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4238 | `0x4d533c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4239 | `0x4d5340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4240 | `0x4d5340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4241 | `0x4d5344` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4242 | `0x4d534c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 4243 | `0x4d535c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 4244 | `0x4d535c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4245 | `0x4d535c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4246 | `0x4d5370` | **CALL** | `` | `(ram, 0x32b620, 8), (unique, 0x10003501, 8), (unique, 0x10003509, 8),...` | Direct function call |
| 4247 | `0x4d5370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x4d5370` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x4d5370` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x4d5370` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x4d5370` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x4d5370` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x4d5370` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x4d5370` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x4d5370` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x4d5370` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x4d5370` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x4d5370` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x4d5370` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x4d5370` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x4d5370` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x4d5370` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x4d5370` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x4d5370` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x4d5370` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x4d5370` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x4d5370` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x4d5370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x4d5370` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x4d5370` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x4d5370` | **CAST** | `(unique, 0x10003501, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4272 | `0x4d5370` | **CAST** | `(unique, 0x10003509, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4273 | `0x4d5370` | **CAST** | `(unique, 0x10003511, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4274 | `0x4d537c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 4275 | `0x4d537c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4276 | `0x4d5380` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4277 | `0x4d5384` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 4278 | `0x4d5384` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x4d5384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x4d5384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x4d5384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x4d5384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x4d5384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x4d5384` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x4d5388` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003519, 8)` | Load value from memory address |
| 4304 | `0x4d5388` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 4305 | `0x4d5388` | **PTRSUB** | `(unique, 0x10002ec5, 8)` | `(unique, 0x10001b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4306 | `0x4d5388` | **INT_MULT** | `(unique, 0x10002ed5, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 4307 | `0x4d5388` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10002ec5, 8), (unique, 0x10002ed5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4308 | `0x4d5388` | **CAST** | `(unique, 0x10003519, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 4309 | `0x4d5390` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4310 | `0x4d5390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x4d5390` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x4d5390` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4d5390` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4d5390` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4d5390` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x4d5390` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x4d5390` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4d5390` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4d5390` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x4d5390` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x4d5390` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x4d5390` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4d5390` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4d5390` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4d5390` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4d5390` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4d5390` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4d5390` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x4d5390` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4d5390` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4d5390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4d5390` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4d5390` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4d5394` | **CBRANCH** | `` | `(ram, 0x4d5e00, 1), (unique, 0x10002fb5, 1)` | Conditional branch based on boolean condition |
| 4335 | `0x4d5394` | **BOOL_NEGATE** | `(unique, 0x10002fb5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4336 | `0x4d539c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 4337 | `0x4d53a8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff5c, 2), (unique, 0x7c800, 2)` | Signed integer less-than-or-equal (<=) |
| 4338 | `0x4d53a8` | **CBRANCH** | `` | `(ram, 0x4d5384, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4339 | `0x4d53b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 4340 | `0x4d53b4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x4d53b4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x4d53b4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4d53b4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4d53b4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4d53b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x4d53b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x4d53b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x4d53b8` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x10002fb7, 1)` | Conditional branch based on boolean condition |
| 4360 | `0x4d53b8` | **BOOL_NEGATE** | `(unique, 0x10002fb7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4361 | `0x4d53c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4362 | `0x4d53c0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4d53c0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4d53c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4d53c0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4d53c0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4d53c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4d53c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4d53c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4d53c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 4382 | `0x4d53c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4383 | `0x4d53c4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x4d53c4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x4d53c4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x4d53c4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x4d53c4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x4d53c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x4d53c4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x4d53c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x4d53c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4403 | `0x4d53c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x4d53d0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 4405 | `0x4d53d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 4406 | `0x4d53d4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4d53d4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4d53d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4d53d4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4d53d4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4d53d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4d53d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4d53d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4d53d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4426 | `0x4d53e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4427 | `0x4d53e0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4d53e0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4d53e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4d53e0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4d53e0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4d53e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4d53e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x4d53e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x4d53e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4465 | `0x4d53e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x4d53f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x100035fe, 8), (...` | Direct function call |
| 4467 | `0x4d53f0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x4d53f0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x4d53f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x4d53f0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x4d53f0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x4d53f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x4d53f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x4d53f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x4d53f0` | **CAST** | `(unique, 0x100035fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4487 | `0x4d53fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4488 | `0x4d53fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4489 | `0x4d5400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4490 | `0x4d5400` | **CBRANCH** | `` | `(ram, 0x4d540c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4491 | `0x4d5408` | **CALL** | `` | `(ram, 0x4d7af0, 8), (register, 0x4000, 8), (unique, 0x10003616, 8)` | Direct function call |
| 4492 | `0x4d5408` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x4d5408` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x4d5408` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x4d5408` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x4d5408` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x4d5408` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x4d5408` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x4d5408` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x4d5408` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x4d5408` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x4d5408` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x4d5408` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x4d5408` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x4d5408` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x4d5408` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x4d5408` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x4d5408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x4d5408` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x4d5408` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x4d5408` | **PTRSUB** | `(unique, 0x10003616, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4512 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x4d540c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x4d5410` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 4532 | `0x4d5410` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x4d5410` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x4d5410` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x4d5410` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x4d5410` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x4d5410` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x4d5410` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x4d5410` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x4d5410` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x4d5410` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x4d5410` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x4d5410` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x4d5410` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x4d5410` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x4d5410` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x4d5410` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x4d5410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x4d5410` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x4d5410` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x4d5414` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4552 | `0x4d5414` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4553 | `0x4d5418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4554 | `0x4d5418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 4555 | `0x4d541c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e9c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4556 | `0x4d541c` | **CBRANCH** | `` | `(ram, 0x4d4ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4557 | `0x4d541c` | **INT_AND** | `(unique, 0x10000e9c, 1)` | `(unique, 0x1000361e, 1), (const, 0x1, 1)` | Bitwise AND |
| 4558 | `0x4d541c` | **CAST** | `(unique, 0x1000361e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4559 | `0x4d5420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4560 | `0x4d5420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4561 | `0x4d5424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4562 | `0x4d5424` | **CBRANCH** | `` | `(ram, 0x4d5d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4563 | `0x4d542c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 4564 | `0x4d542c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x4d542c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x4d542c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x4d542c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x4d542c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x4d542c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x4d542c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x4d542c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x4d542c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x4d542c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x4d542c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x4d542c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x4d542c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x4d542c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x4d542c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x4d542c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x4d542c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x4d542c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x4d542c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x4d542c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 4584 | `0x4d5430` | **CALL** | `` | `(ram, 0x3272d0, 8), (unique, 0x1000361f, 8)` | Direct function call |
| 4585 | `0x4d5430` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x4d5430` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x4d5430` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x4d5430` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x4d5430` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x4d5430` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x4d5430` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x4d5430` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x4d5430` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x4d5430` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x4d5430` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x4d5430` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x4d5430` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x4d5430` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x4d5430` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x4d5430` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x4d5430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x4d5430` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x4d5430` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x4d5430` | **PTRSUB** | `(unique, 0x1000361f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4605 | `0x4d5434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 4606 | `0x4d5434` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x4d5434` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x4d5434` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x4d5434` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x4d5434` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x4d5434` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x4d5434` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x4d5434` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x4d5434` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x4d5434` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x4d5434` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x4d5434` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x4d5434` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x4d5434` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x4d5434` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x4d5434` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x4d5434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x4d5434` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x4d5434` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x4d5434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4626 | `0x4d5438` | **BRANCH** | `` | `(ram, 0x4d4ff8, 1)` | Unconditional jump to target address |
| 4627 | `0x4d5440` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4628 | `0x4d5440` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4629 | `0x4d5440` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x4d5440` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x4d5440` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x4d5440` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x4d5440` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x4d5440` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x4d5440` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x4d5440` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x4d5440` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x4d5440` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x4d5440` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x4d5440` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x4d5440` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x4d5440` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x4d5440` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x4d5440` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x4d5440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x4d5440` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x4d5440` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x4d5444` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4649 | `0x4d5444` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4650 | `0x4d5444` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4651 | `0x4d5444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4652 | `0x4d5450` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4653 | `0x4d5454` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4654 | `0x4d5454` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4655 | `0x4d5458` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4656 | `0x4d5458` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4657 | `0x4d5458` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x4d5458` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x4d5458` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x4d5458` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x4d5458` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x4d5458` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x4d5458` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x4d5458` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4d5458` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x4d5458` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x4d5458` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x4d5458` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4d5458` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4d5458` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4d5458` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4d5458` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x4d5458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x4d5458` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x4d5458` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x4d545c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4677 | `0x4d545c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4678 | `0x4d545c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4679 | `0x4d545c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4680 | `0x4d5464` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4681 | `0x4d5468` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4682 | `0x4d5468` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4683 | `0x4d546c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4684 | `0x4d546c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4685 | `0x4d546c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x4d546c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x4d546c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x4d546c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x4d546c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x4d546c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x4d546c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x4d546c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x4d546c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x4d546c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x4d546c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x4d546c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x4d546c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x4d546c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x4d546c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x4d546c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x4d546c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x4d546c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x4d546c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x4d5470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4705 | `0x4d5470` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4706 | `0x4d5470` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4707 | `0x4d5470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4708 | `0x4d5478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4709 | `0x4d547c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4710 | `0x4d547c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4711 | `0x4d5480` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4712 | `0x4d5480` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4713 | `0x4d5480` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x4d5480` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x4d5480` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x4d5480` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x4d5480` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x4d5480` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x4d5480` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x4d5480` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x4d5480` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x4d5480` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x4d5480` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x4d5480` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x4d5480` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x4d5480` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x4d5480` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x4d5480` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x4d5480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x4d5480` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x4d5480` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x4d5484` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4733 | `0x4d5484` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4734 | `0x4d5484` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4735 | `0x4d5484` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4736 | `0x4d548c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 4737 | `0x4d5494` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4738 | `0x4d5494` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4739 | `0x4d5498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4740 | `0x4d549c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 4741 | `0x4d549c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4742 | `0x4d54a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 4743 | `0x4d54a4` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4744 | `0x4d54a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4745 | `0x4d54a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4746 | `0x4d54ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4747 | `0x4d54ac` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4748 | `0x4d54b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x100033a4, 8), (...` | Direct function call |
| 4749 | `0x4d54b8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x4d54b8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x4d54b8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x4d54b8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x4d54b8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x4d54b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x4d54b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x4d54b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x4d54b8` | **CAST** | `(unique, 0x100033a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4769 | `0x4d54bc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4770 | `0x4d54bc` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4771 | `0x4d54c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4772 | `0x4d54c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4773 | `0x4d54c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4774 | `0x4d54c8` | **CBRANCH** | `` | `(ram, 0x4d4ebc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4775 | `0x4d54d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4776 | `0x4d54d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4777 | `0x4d54d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4778 | `0x4d54d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 4779 | `0x4d54dc` | **CBRANCH** | `` | `(ram, 0x4d54e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4780 | `0x4d54e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4781 | `0x4d54e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4782 | `0x4d54e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x4d54e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4784 | `0x4d54ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 4785 | `0x4d54ec` | **CBRANCH** | `` | `(ram, 0x4d54f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4786 | `0x4d54f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4787 | `0x4d54f4` | **BRANCH** | `` | `(ram, 0x4d550c, 1)` | Unconditional jump to target address |
| 4788 | `0x4d54f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4789 | `0x4d54f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4790 | `0x4d54fc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4791 | `0x4d5500` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 4792 | `0x4d5504` | **CBRANCH** | `` | `(ram, 0x4d550c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4793 | `0x4d5508` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4794 | `0x4d550c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x4d5510` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42800000, 4)` | Direct copy/assignment of a value |
| 4796 | `0x4d5514` | **BRANCH** | `` | `(ram, 0x4d5ac0, 1)` | Unconditional jump to target address |
| 4797 | `0x4d5518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 4798 | `0x4d551c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4799 | `0x4d5524` | **CALL** | `` | `(ram, 0x4d70d4, 8), (register, 0x4000, 8), (unique, 0x100033f0, 8), (...` | Direct function call |
| 4800 | `0x4d5524` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x4d5524` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x4d5524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x4d5524` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x4d5524` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x4d5524` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x4d5524` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x4d5524` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x4d5524` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x4d5524` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x4d5524` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x4d5524` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x4d5524` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x4d5524` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x4d5524` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x4d5524` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x4d5524` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x4d5524` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x4d5524` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x4d5524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x4d5524` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x4d5524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x4d5524` | **CAST** | `(unique, 0x100033f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4823 | `0x4d5524` | **CAST** | `(unique, 0x100033f8, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4824 | `0x4d5528` | **PIECE** | `(unique, 0x10000ed2, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 4825 | `0x4d552c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000ed2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4826 | `0x4d552c` | **CBRANCH** | `` | `(ram, 0x4d5638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4827 | `0x4d5530` | **INT_ADD** | `(unique, 0x10003400, 8)` | `(unique, 0x10000ed2, 8), (const, 0x18, 8)` | Integer addition |
| 4828 | `0x4d5530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4829 | `0x4d5530` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003400, 8)` | Type cast without changing bit representation |
| 4830 | `0x4d5534` | **INT_ADD** | `(unique, 0x10003408, 8)` | `(unique, 0x10000ed2, 8), (const, 0x8, 8)` | Integer addition |
| 4831 | `0x4d5534` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003408, 8)` | Type cast without changing bit representation |
| 4832 | `0x4d5540` | **INT_ADD** | `(unique, 0x10003410, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 4833 | `0x4d5540` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003410, 8)` | Type cast without changing bit representation |
| 4834 | `0x4d5544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4835 | `0x4d5548` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4836 | `0x4d5548` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100031ce, 8), (unique, 0x100031d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4837 | `0x4d5548` | **COPY** | `(unique, 0x100031ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4838 | `0x4d5548` | **COPY** | `(unique, 0x100031d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4839 | `0x4d554c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 4840 | `0x4d5550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4841 | `0x4d5550` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x4d5550` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x4d5550` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x4d5550` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x4d5550` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x4d5550` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x4d5550` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x4d5550` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x4d5550` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x4d5550` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x4d5550` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x4d5550` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x4d5550` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x4d5550` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x4d5550` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x4d5550` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x4d5550` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x4d5550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x4d5550` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x4d5550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x4d5554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4862 | `0x4d5554` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4863 | `0x4d5554` | **PTRSUB** | `(unique, 0x10001c25, 8)` | `(unique, 0x10001c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4864 | `0x4d5554` | **PTRSUB** | `(unique, 0x10001c35, 8)` | `(unique, 0x10001c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4865 | `0x4d5554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4866 | `0x4d5558` | **INT_ADD** | `(unique, 0x10003418, 8)` | `(unique, 0x10000ed2, 8), (const, 0x18, 8)` | Integer addition |
| 4867 | `0x4d5558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4868 | `0x4d5558` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003418, 8)` | Type cast without changing bit representation |
| 4869 | `0x4d555c` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4870 | `0x4d555c` | **PTRSUB** | `(unique, 0x10001c5d, 8)` | `(unique, 0x10001c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4871 | `0x4d555c` | **PTRSUB** | `(unique, 0x10001c6d, 8)` | `(unique, 0x10001c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4872 | `0x4d555c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001c6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4873 | `0x4d5564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4874 | `0x4d5568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4875 | `0x4d556c` | **INT_ADD** | `(unique, 0x10003420, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 4876 | `0x4d556c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003420, 8)` | Type cast without changing bit representation |
| 4877 | `0x4d5570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4878 | `0x4d5570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100031be, 8), (unique, 0x100031c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4879 | `0x4d5570` | **COPY** | `(unique, 0x100031be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4880 | `0x4d5570` | **COPY** | `(unique, 0x100031c6, 8)` | `(unique, 0x10003428, 8)` | Direct copy/assignment of a value |
| 4881 | `0x4d5570` | **CAST** | `(unique, 0x10003428, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4882 | `0x4d5574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4883 | `0x4d5578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f54, 8)` | Load value from memory address |
| 4884 | `0x4d5578` | **PTRSUB** | `(unique, 0x10001c8d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4885 | `0x4d5578` | **PTRSUB** | `(unique, 0x10002ee5, 8)` | `(unique, 0x10001c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4886 | `0x4d5578` | **PTRSUB** | `(unique, 0x10002f54, 8)` | `(unique, 0x10002ee5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4887 | `0x4d557c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4888 | `0x4d557c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000319e, 8), (unique, 0x100031a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4889 | `0x4d557c` | **COPY** | `(unique, 0x1000319e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4890 | `0x4d557c` | **COPY** | `(unique, 0x100031a6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4891 | `0x4d5580` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 4892 | `0x4d5588` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4893 | `0x4d558c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4894 | `0x4d558c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x4d558c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x4d558c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x4d558c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x4d558c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x4d558c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x4d558c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x4d558c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x4d558c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x4d558c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x4d558c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x4d558c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x4d558c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x4d558c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x4d558c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x4d558c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x4d558c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x4d558c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x4d558c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x4d558c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x4d5590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4915 | `0x4d5590` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4916 | `0x4d5590` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(unique, 0x10001c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4917 | `0x4d5590` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(unique, 0x10001ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4918 | `0x4d5590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cb5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4919 | `0x4d5594` | **INT_ADD** | `(unique, 0x10003430, 8)` | `(unique, 0x10000ed2, 8), (const, 0x18, 8)` | Integer addition |
| 4920 | `0x4d5594` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4921 | `0x4d5594` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003430, 8)` | Type cast without changing bit representation |
| 4922 | `0x4d5598` | **PTRSUB** | `(unique, 0x10001ccd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4923 | `0x4d5598` | **PTRSUB** | `(unique, 0x10001cdd, 8)` | `(unique, 0x10001ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4924 | `0x4d5598` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(unique, 0x10001cdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4925 | `0x4d5598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ced, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4926 | `0x4d55a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4927 | `0x4d55a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4928 | `0x4d55a8` | **INT_ADD** | `(unique, 0x10003438, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 4929 | `0x4d55a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003438, 8)` | Type cast without changing bit representation |
| 4930 | `0x4d55ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4931 | `0x4d55ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000317e, 8), (unique, 0x10003186, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4932 | `0x4d55ac` | **COPY** | `(unique, 0x1000317e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4933 | `0x4d55ac` | **COPY** | `(unique, 0x10003186, 8)` | `(unique, 0x10003440, 8)` | Direct copy/assignment of a value |
| 4934 | `0x4d55ac` | **CAST** | `(unique, 0x10003440, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4935 | `0x4d55b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4936 | `0x4d55b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f5c, 8)` | Load value from memory address |
| 4937 | `0x4d55b4` | **PTRSUB** | `(unique, 0x10001d0d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4938 | `0x4d55b4` | **PTRSUB** | `(unique, 0x10002eed, 8)` | `(unique, 0x10001d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4939 | `0x4d55b4` | **PTRSUB** | `(unique, 0x10002f5c, 8)` | `(unique, 0x10002eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4940 | `0x4d55b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4941 | `0x4d55b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000315e, 8), (unique, 0x10003166, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4942 | `0x4d55b8` | **COPY** | `(unique, 0x1000315e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4943 | `0x4d55b8` | **COPY** | `(unique, 0x10003166, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4944 | `0x4d55bc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4945 | `0x4d55bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4946 | `0x4d55c4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4947 | `0x4d55c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4948 | `0x4d55c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x4d55c8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x4d55c8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x4d55c8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x4d55c8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x4d55c8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x4d55c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x4d55c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x4d55c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x4d55cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4969 | `0x4d55cc` | **PTRSUB** | `(unique, 0x10001d1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4970 | `0x4d55cc` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(unique, 0x10001d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4971 | `0x4d55cc` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(unique, 0x10001d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4972 | `0x4d55cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d3d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4973 | `0x4d55d0` | **INT_ADD** | `(unique, 0x10003448, 8)` | `(unique, 0x10000ed2, 8), (const, 0x18, 8)` | Integer addition |
| 4974 | `0x4d55d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4975 | `0x4d55d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003448, 8)` | Type cast without changing bit representation |
| 4976 | `0x4d55d4` | **PTRSUB** | `(unique, 0x10001d55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4977 | `0x4d55d4` | **PTRSUB** | `(unique, 0x10001d65, 8)` | `(unique, 0x10001d55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4978 | `0x4d55d4` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(unique, 0x10001d65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4979 | `0x4d55d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4980 | `0x4d55dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4981 | `0x4d55e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4982 | `0x4d55e4` | **INT_ADD** | `(unique, 0x10003450, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 4983 | `0x4d55e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10003450, 8)` | Type cast without changing bit representation |
| 4984 | `0x4d55e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4985 | `0x4d55e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000312e, 8), (unique, 0x10003136, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x4d55e8` | **COPY** | `(unique, 0x1000312e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4987 | `0x4d55e8` | **COPY** | `(unique, 0x10003136, 8)` | `(unique, 0x10003458, 8)` | Direct copy/assignment of a value |
| 4988 | `0x4d55e8` | **CAST** | `(unique, 0x10003458, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4989 | `0x4d55ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4990 | `0x4d55f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4991 | `0x4d55f0` | **PTRSUB** | `(unique, 0x10001d95, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4992 | `0x4d55f0` | **PTRSUB** | `(unique, 0x10001da5, 8)` | `(unique, 0x10001d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4993 | `0x4d55f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001da5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4994 | `0x4d55f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4995 | `0x4d55f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000310e, 8), (unique, 0x10003116, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4996 | `0x4d55f4` | **COPY** | `(unique, 0x1000310e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4997 | `0x4d55f4` | **COPY** | `(unique, 0x10003116, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4998 | `0x4d55f8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4999 | `0x4d55f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5000 | `0x4d5600` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5001 | `0x4d5604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5002 | `0x4d5604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x4d5604` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x4d5604` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x4d5604` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x4d5604` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x4d5604` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x4d5604` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x4d5604` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x4d5604` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x4d5604` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x4d5604` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x4d5604` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x4d5604` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x4d5604` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x4d5604` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x4d5604` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x4d5604` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x4d5604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x4d5604` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x4d5604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x4d5608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5023 | `0x4d5608` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5024 | `0x4d5608` | **PTRSUB** | `(unique, 0x10001dd5, 8)` | `(unique, 0x10001dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5025 | `0x4d5608` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(unique, 0x10001dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5026 | `0x4d5608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001de5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5027 | `0x4d560c` | **PTRSUB** | `(unique, 0x10001dfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5028 | `0x4d560c` | **PTRSUB** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10001dfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5029 | `0x4d560c` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(unique, 0x10001e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5030 | `0x4d560c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5031 | `0x4d5614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5032 | `0x4d5618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5033 | `0x4d561c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5034 | `0x4d561c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100030ee, 8), (unique, 0x100030f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5035 | `0x4d561c` | **COPY** | `(unique, 0x100030ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5036 | `0x4d561c` | **COPY** | `(unique, 0x100030f6, 8)` | `(unique, 0x10003460, 8)` | Direct copy/assignment of a value |
| 5037 | `0x4d561c` | **CAST** | `(unique, 0x10003460, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5038 | `0x4d5620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5039 | `0x4d5620` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5040 | `0x4d5620` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10001e3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5041 | `0x4d5620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5042 | `0x4d5624` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5043 | `0x4d5628` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5044 | `0x4d562c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 5045 | `0x4d562c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5046 | `0x4d5630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 5047 | `0x4d5634` | **CBRANCH** | `` | `(ram, 0x4d5748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5048 | `0x4d5638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5049 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5050 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5051 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5052 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5053 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5055 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5056 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5057 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5058 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5059 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5060 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5061 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5062 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5063 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5064 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5065 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5066 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5067 | `0x4d5638` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5068 | `0x4d563c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5069 | `0x4d563c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5070 | `0x4d5640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003468, 8)` | Load value from memory address |
| 5071 | `0x4d5640` | **INT_ADD** | `(unique, 0x10001e65, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18, 8)` | Integer addition |
| 5072 | `0x4d5640` | **CAST** | `(unique, 0x10003468, 8)` | `(unique, 0x10001e65, 8)` | Type cast without changing bit representation |
| 5073 | `0x4d5644` | **INT_ADD** | `(unique, 0x10001e9d, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8, 8)` | Integer addition |
| 5074 | `0x4d5650` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 5075 | `0x4d5654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5076 | `0x4d5658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5077 | `0x4d5658` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100031ae, 8), (unique, 0x100031b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5078 | `0x4d5658` | **COPY** | `(unique, 0x100031ae, 8)` | `(unique, 0x10003470, 8)` | Direct copy/assignment of a value |
| 5079 | `0x4d5658` | **COPY** | `(unique, 0x100031b6, 8)` | `(unique, 0x10003478, 8)` | Direct copy/assignment of a value |
| 5080 | `0x4d5658` | **CAST** | `(unique, 0x10003470, 8)` | `(unique, 0x10001e9d, 8)` | Type cast without changing bit representation |
| 5081 | `0x4d5658` | **CAST** | `(unique, 0x10003478, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5082 | `0x4d565c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 5083 | `0x4d5660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5084 | `0x4d5660` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x4d5660` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x4d5660` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x4d5660` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x4d5660` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x4d5660` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x4d5660` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x4d5660` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x4d5660` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x4d5660` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x4d5660` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x4d5660` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x4d5660` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x4d5660` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x4d5660` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x4d5660` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x4d5660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x4d5660` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x4d5660` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x4d5664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5104 | `0x4d5664` | **PTRSUB** | `(unique, 0x10001ee5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5105 | `0x4d5664` | **PTRSUB** | `(unique, 0x10001ef5, 8)` | `(unique, 0x10001ee5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5106 | `0x4d5664` | **PTRSUB** | `(unique, 0x10001f05, 8)` | `(unique, 0x10001ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5107 | `0x4d5664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f05, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5108 | `0x4d5668` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10003480, 8)` | Load value from memory address |
| 5109 | `0x4d5668` | **INT_ADD** | `(unique, 0x10001f1d, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18, 8)` | Integer addition |
| 5110 | `0x4d5668` | **CAST** | `(unique, 0x10003480, 8)` | `(unique, 0x10001f1d, 8)` | Type cast without changing bit representation |
| 5111 | `0x4d566c` | **PTRSUB** | `(unique, 0x10001f55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5112 | `0x4d566c` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(unique, 0x10001f55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5113 | `0x4d566c` | **PTRSUB** | `(unique, 0x10001f75, 8)` | `(unique, 0x10001f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5114 | `0x4d566c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001f75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5115 | `0x4d5674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5116 | `0x4d5678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5117 | `0x4d567c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 5118 | `0x4d5680` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5119 | `0x4d5680` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000318e, 8), (unique, 0x10003196, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5120 | `0x4d5680` | **COPY** | `(unique, 0x1000318e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5121 | `0x4d5680` | **COPY** | `(unique, 0x10003196, 8)` | `(unique, 0x10003488, 8)` | Direct copy/assignment of a value |
| 5122 | `0x4d5680` | **CAST** | `(unique, 0x10003488, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5123 | `0x4d5684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5124 | `0x4d5688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f64, 8)` | Load value from memory address |
| 5125 | `0x4d5688` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5126 | `0x4d5688` | **PTRSUB** | `(unique, 0x10002ef5, 8)` | `(unique, 0x10001f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5127 | `0x4d5688` | **PTRSUB** | `(unique, 0x10002f64, 8)` | `(unique, 0x10002ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5128 | `0x4d568c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5129 | `0x4d568c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000316e, 8), (unique, 0x10003176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5130 | `0x4d568c` | **COPY** | `(unique, 0x1000316e, 8)` | `(unique, 0x10003490, 8)` | Direct copy/assignment of a value |
| 5131 | `0x4d568c` | **COPY** | `(unique, 0x10003176, 8)` | `(unique, 0x10003498, 8)` | Direct copy/assignment of a value |
| 5132 | `0x4d568c` | **CAST** | `(unique, 0x10003490, 8)` | `(unique, 0x10001e9d, 8)` | Type cast without changing bit representation |
| 5133 | `0x4d568c` | **CAST** | `(unique, 0x10003498, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5134 | `0x4d5690` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 5135 | `0x4d5698` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5136 | `0x4d569c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5137 | `0x4d569c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x4d569c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x4d569c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x4d569c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x4d569c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x4d569c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x4d569c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x4d569c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x4d569c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x4d569c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x4d569c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x4d569c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x4d569c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x4d569c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x4d569c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x4d569c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x4d569c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x4d569c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x4d569c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x4d56a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5157 | `0x4d56a0` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5158 | `0x4d56a0` | **PTRSUB** | `(unique, 0x10001fbd, 8)` | `(unique, 0x10001fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5159 | `0x4d56a0` | **PTRSUB** | `(unique, 0x10001fcd, 8)` | `(unique, 0x10001fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5160 | `0x4d56a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fcd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5161 | `0x4d56a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100034a0, 8)` | Load value from memory address |
| 5162 | `0x4d56a4` | **INT_ADD** | `(unique, 0x10001fe5, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18, 8)` | Integer addition |
| 5163 | `0x4d56a4` | **CAST** | `(unique, 0x100034a0, 8)` | `(unique, 0x10001fe5, 8)` | Type cast without changing bit representation |
| 5164 | `0x4d56a8` | **PTRSUB** | `(unique, 0x1000201d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5165 | `0x4d56a8` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(unique, 0x1000201d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5166 | `0x4d56a8` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(unique, 0x1000202d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5167 | `0x4d56a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000203d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5168 | `0x4d56b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5169 | `0x4d56b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5170 | `0x4d56b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 5171 | `0x4d56bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5172 | `0x4d56bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000314e, 8), (unique, 0x10003156, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5173 | `0x4d56bc` | **COPY** | `(unique, 0x1000314e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5174 | `0x4d56bc` | **COPY** | `(unique, 0x10003156, 8)` | `(unique, 0x100034a8, 8)` | Direct copy/assignment of a value |
| 5175 | `0x4d56bc` | **CAST** | `(unique, 0x100034a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5176 | `0x4d56c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5177 | `0x4d56c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f6c, 8)` | Load value from memory address |
| 5178 | `0x4d56c4` | **PTRSUB** | `(unique, 0x10002065, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5179 | `0x4d56c4` | **PTRSUB** | `(unique, 0x10002efd, 8)` | `(unique, 0x10002065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5180 | `0x4d56c4` | **PTRSUB** | `(unique, 0x10002f6c, 8)` | `(unique, 0x10002efd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5181 | `0x4d56c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5182 | `0x4d56c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000311e, 8), (unique, 0x10003126, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5183 | `0x4d56c8` | **COPY** | `(unique, 0x1000311e, 8)` | `(unique, 0x10001e9d, 8)` | Direct copy/assignment of a value |
| 5184 | `0x4d56c8` | **COPY** | `(unique, 0x10003126, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5185 | `0x4d56cc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100034b0, 8)` | Load value from memory address |
| 5186 | `0x4d56cc` | **INT_ADD** | `(unique, 0x1000206d, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 5187 | `0x4d56cc` | **CAST** | `(unique, 0x100034b0, 8)` | `(unique, 0x1000206d, 8)` | Type cast without changing bit representation |
| 5188 | `0x4d56d4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5189 | `0x4d56d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5190 | `0x4d56d8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5192 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5193 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5194 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5195 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x4d56d8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x4d56d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5204 | `0x4d56d8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5205 | `0x4d56d8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x4d56d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x4d56d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5208 | `0x4d56d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x4d56dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5210 | `0x4d56dc` | **PTRSUB** | `(unique, 0x10002095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5211 | `0x4d56dc` | **PTRSUB** | `(unique, 0x100020a5, 8)` | `(unique, 0x10002095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5212 | `0x4d56dc` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(unique, 0x100020a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5213 | `0x4d56dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5214 | `0x4d56e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100034b8, 8)` | Load value from memory address |
| 5215 | `0x4d56e0` | **INT_ADD** | `(unique, 0x100020cd, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18, 8)` | Integer addition |
| 5216 | `0x4d56e0` | **CAST** | `(unique, 0x100034b8, 8)` | `(unique, 0x100020cd, 8)` | Type cast without changing bit representation |
| 5217 | `0x4d56e4` | **PTRSUB** | `(unique, 0x10002105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5218 | `0x4d56e4` | **PTRSUB** | `(unique, 0x10002115, 8)` | `(unique, 0x10002105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5219 | `0x4d56e4` | **PTRSUB** | `(unique, 0x10002125, 8)` | `(unique, 0x10002115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5220 | `0x4d56e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5221 | `0x4d56ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5222 | `0x4d56f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5223 | `0x4d56f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 5224 | `0x4d56f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5225 | `0x4d56f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100030fe, 8), (unique, 0x10003106, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5226 | `0x4d56f8` | **COPY** | `(unique, 0x100030fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5227 | `0x4d56f8` | **COPY** | `(unique, 0x10003106, 8)` | `(unique, 0x100034c0, 8)` | Direct copy/assignment of a value |
| 5228 | `0x4d56f8` | **CAST** | `(unique, 0x100034c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5229 | `0x4d56fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5230 | `0x4d5700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5231 | `0x4d5700` | **PTRSUB** | `(unique, 0x1000214d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5232 | `0x4d5700` | **PTRSUB** | `(unique, 0x1000215d, 8)` | `(unique, 0x1000214d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5233 | `0x4d5700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000215d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5234 | `0x4d5704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5235 | `0x4d5704` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100030de, 8), (unique, 0x100030e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5236 | `0x4d5704` | **COPY** | `(unique, 0x100030de, 8)` | `(unique, 0x10001e9d, 8)` | Direct copy/assignment of a value |
| 5237 | `0x4d5704` | **COPY** | `(unique, 0x100030e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5238 | `0x4d5708` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100034c8, 8)` | Load value from memory address |
| 5239 | `0x4d5708` | **INT_ADD** | `(unique, 0x10002175, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer addition |
| 5240 | `0x4d5708` | **CAST** | `(unique, 0x100034c8, 8)` | `(unique, 0x10002175, 8)` | Type cast without changing bit representation |
| 5241 | `0x4d5710` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5242 | `0x4d5714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5243 | `0x4d5714` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x4d5714` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x4d5714` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x4d5714` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x4d5714` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x4d5714` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x4d5714` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x4d5714` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x4d5714` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x4d5714` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x4d5714` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x4d5714` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x4d5714` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x4d5714` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x4d5714` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x4d5714` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x4d5714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x4d5714` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x4d5714` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x4d5718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5263 | `0x4d5718` | **PTRSUB** | `(unique, 0x1000219d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5264 | `0x4d5718` | **PTRSUB** | `(unique, 0x100021ad, 8)` | `(unique, 0x1000219d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5265 | `0x4d5718` | **PTRSUB** | `(unique, 0x100021bd, 8)` | `(unique, 0x100021ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5266 | `0x4d5718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5267 | `0x4d571c` | **PTRSUB** | `(unique, 0x100021d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5268 | `0x4d571c` | **PTRSUB** | `(unique, 0x100021e5, 8)` | `(unique, 0x100021d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5269 | `0x4d571c` | **PTRSUB** | `(unique, 0x100021f5, 8)` | `(unique, 0x100021e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5270 | `0x4d571c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100021f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5271 | `0x4d5724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5272 | `0x4d5728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5273 | `0x4d572c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5274 | `0x4d572c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100030ce, 8), (unique, 0x100030d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5275 | `0x4d572c` | **COPY** | `(unique, 0x100030ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5276 | `0x4d572c` | **COPY** | `(unique, 0x100030d6, 8)` | `(unique, 0x100034d0, 8)` | Direct copy/assignment of a value |
| 5277 | `0x4d572c` | **CAST** | `(unique, 0x100034d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5278 | `0x4d5730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5279 | `0x4d5730` | **PTRSUB** | `(unique, 0x10002215, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5280 | `0x4d5730` | **PTRSUB** | `(unique, 0x10002225, 8)` | `(unique, 0x10002215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5281 | `0x4d5730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002225, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5282 | `0x4d5734` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5283 | `0x4d5738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5284 | `0x4d573c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 5285 | `0x4d573c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5286 | `0x4d5740` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5287 | `0x4d5744` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5288 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5289 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5290 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5291 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5292 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5293 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5294 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5295 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5296 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5297 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5298 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5299 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5300 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5301 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5302 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5303 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5304 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5305 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5306 | `0x4d5748` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5307 | `0x4d5760` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa855a4, 4)` | Integer subtraction |
| 5308 | `0x4d5768` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x4651, 4)` | Unsigned integer less-than (<) |
| 5309 | `0x4d576c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5310 | `0x4d5778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5311 | `0x4d5778` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5312 | `0x4d5778` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5313 | `0x4d5778` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5314 | `0x4d5778` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x4d5778` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5316 | `0x4d5778` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x4d5778` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x4d5778` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5319 | `0x4d5778` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x4d5778` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x4d5778` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x4d5778` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x4d5778` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x4d5778` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x4d5778` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x4d5778` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x4d5778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x4d5778` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x4d5778` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x4d577c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5331 | `0x4d577c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x4d577c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x4d577c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x4d577c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x4d577c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x4d577c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x4d577c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x4d577c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x4d577c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x4d577c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x4d577c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x4d577c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x4d577c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x4d577c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x4d577c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x4d577c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x4d577c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x4d577c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x4d577c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x4d5780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5351 | `0x4d5784` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5352 | `0x4d5790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5353 | `0x4d5790` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x4d5790` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x4d5790` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x4d5790` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5357 | `0x4d5790` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5358 | `0x4d5790` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5359 | `0x4d5790` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x4d5790` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x4d5790` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x4d5790` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x4d5790` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5364 | `0x4d5790` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x4d5790` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x4d5790` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x4d5790` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x4d5790` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x4d5790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x4d5790` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x4d5790` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x4d5794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5373 | `0x4d5794` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x4d5794` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x4d5794` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x4d5794` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x4d5794` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x4d5794` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5379 | `0x4d5794` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5380 | `0x4d5794` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5381 | `0x4d5794` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5382 | `0x4d5794` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5383 | `0x4d5794` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5384 | `0x4d5794` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5385 | `0x4d5794` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5386 | `0x4d5794` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5387 | `0x4d5794` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5388 | `0x4d5794` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5389 | `0x4d5794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5390 | `0x4d5794` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5391 | `0x4d5794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5392 | `0x4d5798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 5393 | `0x4d579c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5394 | `0x4d57b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100011e5, 8), (unique, 0x100010bd, 8)` | Direct function call |
| 5395 | `0x4d57b4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5396 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5397 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5398 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5399 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5400 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5401 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5402 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5403 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5404 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5405 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5406 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5407 | `0x4d57b4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5408 | `0x4d57b4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5409 | `0x4d57b4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5410 | `0x4d57b4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5411 | `0x4d57b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5412 | `0x4d57b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5413 | `0x4d57b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5414 | `0x4d57b4` | **COPY** | `(unique, 0x100010bd, 8)` | `(const, 0x840ace, 8)` | Direct copy/assignment of a value |
| 5415 | `0x4d57b4` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 5416 | `0x4d57d0` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100010c5, 8), (register, 0x4000, 8), (...` | Direct function call |
| 5417 | `0x4d57d0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5418 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5419 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5422 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5423 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5424 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5425 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5426 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5427 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5428 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5429 | `0x4d57d0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5430 | `0x4d57d0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5431 | `0x4d57d0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x4d57d0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x4d57d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x4d57d0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x4d57d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x4d57d0` | **COPY** | `(unique, 0x100010c5, 8)` | `(const, 0x840ace, 8)` | Direct copy/assignment of a value |
| 5437 | `0x4d57e8` | **CALL** | `(unique, 0x10003631, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5438 | `0x4d57e8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5441 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5442 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5448 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5449 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x4d57e8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x4d57e8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5452 | `0x4d57e8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5453 | `0x4d57e8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5454 | `0x4d57e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5455 | `0x4d57e8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5456 | `0x4d57e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x219d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x4d57e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003631, 8)` | Type cast without changing bit representation |
| 5458 | `0x4d57ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5459 | `0x4d57ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5460 | `0x4d57f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5461 | `0x4d57f0` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5462 | `0x4d57f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5463 | `0x4d57f8` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5464 | `0x4d5804` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x10003639, 8), (...` | Direct function call |
| 5465 | `0x4d5804` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5466 | `0x4d5804` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x4d5804` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x4d5804` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x4d5804` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x4d5804` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5471 | `0x4d5804` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5472 | `0x4d5804` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x4d5804` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5474 | `0x4d5804` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5475 | `0x4d5804` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5476 | `0x4d5804` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5477 | `0x4d5804` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5478 | `0x4d5804` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x4d5804` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x4d5804` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5481 | `0x4d5804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5482 | `0x4d5804` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5483 | `0x4d5804` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5484 | `0x4d5804` | **CAST** | `(unique, 0x10003639, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5485 | `0x4d5808` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5486 | `0x4d5808` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5487 | `0x4d5814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5488 | `0x4d5814` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5489 | `0x4d5814` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5490 | `0x4d5814` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5491 | `0x4d5814` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5492 | `0x4d5814` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5493 | `0x4d5814` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5494 | `0x4d5814` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5495 | `0x4d5814` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5496 | `0x4d5814` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5497 | `0x4d5814` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5498 | `0x4d5814` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5499 | `0x4d5814` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5500 | `0x4d5814` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5501 | `0x4d5814` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5502 | `0x4d5814` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5503 | `0x4d5814` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5504 | `0x4d5814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5505 | `0x4d5814` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5506 | `0x4d5814` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5507 | `0x4d5818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5508 | `0x4d5818` | **CBRANCH** | `` | `(ram, 0x4d5f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5509 | `0x4d5824` | **CALL** | `(unique, 0x10003641, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5510 | `0x4d5824` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5511 | `0x4d5824` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5512 | `0x4d5824` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5513 | `0x4d5824` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5514 | `0x4d5824` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5515 | `0x4d5824` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5516 | `0x4d5824` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5517 | `0x4d5824` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5518 | `0x4d5824` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5519 | `0x4d5824` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5520 | `0x4d5824` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5521 | `0x4d5824` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5522 | `0x4d5824` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5523 | `0x4d5824` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5524 | `0x4d5824` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5525 | `0x4d5824` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5526 | `0x4d5824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5527 | `0x4d5824` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5528 | `0x4d5824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5529 | `0x4d5824` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003641, 8)` | Type cast without changing bit representation |
| 5530 | `0x4d5828` | **BRANCH** | `` | `(ram, 0x4d5f74, 1)` | Unconditional jump to target address |
| 5531 | `0x4d583c` | **LOAD** | `(unique, 0x10002fd2, 4)` | `(const, 0x1b1, 4), (unique, 0x10002cb5, 8)` | Load value from memory address |
| 5532 | `0x4d583c` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 5533 | `0x4d583c` | **PTRSUB** | `(unique, 0x10002c9d, 8)` | `(unique, 0x10001215, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5534 | `0x4d583c` | **PTRADD** | `(unique, 0x10002cad, 8)` | `(unique, 0x10002c9d, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 5535 | `0x4d583c` | **PTRSUB** | `(unique, 0x10002cb5, 8)` | `(unique, 0x10002cad, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 5536 | `0x4d5840` | **INT_AND** | `(unique, 0x10000ebb, 1)` | `(unique, 0x10002fd2, 4), (const, 0x6000000, 4)` | Bitwise AND |
| 5537 | `0x4d5844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000ebb, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5538 | `0x4d5844` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5539 | `0x4d585c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5540 | `0x4d585c` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 5541 | `0x4d585c` | **PTRSUB** | `(unique, 0x10002ccd, 8)` | `(unique, 0x10001225, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5542 | `0x4d585c` | **PTRADD** | `(unique, 0x10002cdd, 8)` | `(unique, 0x10002ccd, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 5543 | `0x4d585c` | **PTRSUB** | `(unique, 0x10002ce5, 8)` | `(unique, 0x10002cdd, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 5544 | `0x4d585c` | **INT_ADD** | `(unique, 0x1000333c, 8)` | `(unique, 0x10003334, 8), (const, 0x3, 8)` | Integer addition |
| 5545 | `0x4d585c` | **CAST** | `(unique, 0x10003334, 8)` | `(unique, 0x10002ce5, 8)` | Type cast without changing bit representation |
| 5546 | `0x4d585c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000333c, 8)` | Type cast without changing bit representation |
| 5547 | `0x4d5860` | **INT_EQUAL** | `(unique, 0x10002de6, 1)` | `(unique, 0x10002e42, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5548 | `0x4d5860` | **CBRANCH** | `` | `(ram, 0x4d4c38, 1), (unique, 0x10002de6, 1)` | Conditional branch based on boolean condition |
| 5549 | `0x4d5860` | **INT_RIGHT** | `(unique, 0x10000e9d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5550 | `0x4d5860` | **INT_AND** | `(unique, 0x10002e42, 1)` | `(unique, 0x10002e43, 1), (const, 0x1, 1)` | Bitwise AND |
| 5551 | `0x4d5860` | **MULTIEQUAL** | `(unique, 0x10002e43, 1)` | `(unique, 0x10000e9d, 1), (unique, 0x10000e97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5552 | `0x4d5868` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5553 | `0x4d586c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5554 | `0x4d5878` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 5555 | `0x4d5878` | **PTRADD** | `(unique, 0x1000336c, 8)` | `(unique, 0x10001125, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 5556 | `0x4d5878` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000336c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5557 | `0x4d587c` | **CALL** | `` | `(ram, 0x4d8a58, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 5558 | `0x4d587c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x4d587c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5560 | `0x4d587c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5561 | `0x4d587c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5562 | `0x4d587c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5563 | `0x4d587c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5564 | `0x4d587c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5565 | `0x4d587c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5566 | `0x4d587c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5567 | `0x4d587c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5568 | `0x4d587c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5569 | `0x4d587c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5570 | `0x4d587c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5571 | `0x4d587c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5572 | `0x4d587c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5573 | `0x4d587c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5574 | `0x4d587c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x4d587c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5576 | `0x4d587c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x4d5880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5578 | `0x4d5880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 5579 | `0x4d5884` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Integer subtraction |
| 5580 | `0x4d5884` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5581 | `0x4d588c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 5582 | `0x4d588c` | **CBRANCH** | `` | `(ram, 0x4d58a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5583 | `0x4d5894` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7bb00, 1)` | Sign-extend integer to a larger bit-width |
| 5584 | `0x4d5894` | **SUBPIECE** | `(unique, 0x7bb00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5585 | `0x4d589c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 5586 | `0x4d589c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001065, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5587 | `0x4d589c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003374, 8)` | Load value from memory address |
| 5588 | `0x4d589c` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(const, 0x0, 8), (const, 0x840990, 8)` | Pointer subtraction or struct field offset access |
| 5589 | `0x4d589c` | **CAST** | `(unique, 0x10003374, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 5590 | `0x4d58a0` | **BRANCH** | `` | `(ram, 0x4d58a8, 1)` | Unconditional jump to target address |
| 5591 | `0x4d58a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5592 | `0x4d58a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5593 | `0x4d58a8` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 5594 | `0x4d58a8` | **PTRADD** | `(unique, 0x1000337c, 8)` | `(unique, 0x1000112d, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 5595 | `0x4d58a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000337c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5596 | `0x4d58b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8b9c, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 5597 | `0x4d58b0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5598 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5599 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5600 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5601 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5602 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5603 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5604 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5605 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5606 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5607 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5608 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5609 | `0x4d58b0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5610 | `0x4d58b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5611 | `0x4d58b0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5612 | `0x4d58b0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5613 | `0x4d58b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5614 | `0x4d58b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5615 | `0x4d58b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5616 | `0x4d58b4` | **CBRANCH** | `` | `(ram, 0x4d4d9c, 1), (unique, 0x10002de7, 1)` | Conditional branch based on boolean condition |
| 5617 | `0x4d58b4` | **BOOL_NEGATE** | `(unique, 0x10002de7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5618 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002de8, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5619 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002de9, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5620 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002ded, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5621 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002df1, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5622 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002df5, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5623 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002df7, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5624 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002dfb, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5625 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002dff, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5626 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e00, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5627 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e01, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5628 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e02, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5629 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e03, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5630 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e07, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5631 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e0b, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5632 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e13, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5633 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e1b, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5634 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e23, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5635 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e27, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5636 | `0x4d58b4` | **MULTIEQUAL** | `(unique, 0x10002e28, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5637 | `0x4d58b4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5638 | `0x4d58bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5639 | `0x4d58bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5640 | `0x4d58c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5641 | `0x4d58c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 5642 | `0x4d58c8` | **CBRANCH** | `` | `(ram, 0x4d58d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5643 | `0x4d58cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5644 | `0x4d58d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5645 | `0x4d58d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5646 | `0x4d58d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5647 | `0x4d58d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 5648 | `0x4d58d8` | **CBRANCH** | `` | `(ram, 0x4d5aa4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5649 | `0x4d58dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5650 | `0x4d58e0` | **BRANCH** | `` | `(ram, 0x4d5ab8, 1)` | Unconditional jump to target address |
| 5651 | `0x4d58f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8557f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5652 | `0x4d58f0` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5653 | `0x4d58f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d779c, 8), (register, 0x4000, 8)` | Direct function call |
| 5654 | `0x4d58f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5655 | `0x4d58f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x4d58f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x4d58f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x4d58f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5659 | `0x4d58f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5660 | `0x4d58f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5661 | `0x4d58f8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5662 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5663 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5664 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5665 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5666 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5667 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5668 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5669 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5670 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5671 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5672 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5673 | `0x4d58f8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5674 | `0x4d58f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5675 | `0x4d58f8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5676 | `0x4d58f8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5677 | `0x4d58f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5678 | `0x4d58f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5679 | `0x4d58f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5680 | `0x4d5908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5681 | `0x4d5908` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5682 | `0x4d5908` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5683 | `0x4d5908` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5684 | `0x4d5908` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5685 | `0x4d5908` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5686 | `0x4d5908` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5687 | `0x4d5908` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5688 | `0x4d5908` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5689 | `0x4d5908` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5690 | `0x4d5908` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5691 | `0x4d5908` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5692 | `0x4d5908` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x4d5908` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5694 | `0x4d5908` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x4d5908` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5696 | `0x4d5908` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5697 | `0x4d5908` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5698 | `0x4d5908` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5699 | `0x4d5908` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5700 | `0x4d5908` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5701 | `0x4d5908` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5702 | `0x4d5908` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x4d5908` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x4d5908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x4d5908` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x4d5908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x4d5910` | **CBRANCH** | `` | `(ram, 0x4d5eb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5708 | `0x4d5918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5709 | `0x4d5918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 5710 | `0x4d5920` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 5711 | `0x4d5924` | **CBRANCH** | `` | `(ram, 0x4d596c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5712 | `0x4d592c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 5713 | `0x4d592c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5714 | `0x4d592c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x4d592c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5716 | `0x4d592c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x4d592c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5718 | `0x4d592c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x4d592c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5720 | `0x4d592c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x4d592c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5722 | `0x4d592c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5723 | `0x4d592c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5724 | `0x4d592c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5725 | `0x4d592c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5726 | `0x4d592c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5727 | `0x4d592c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5728 | `0x4d592c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5729 | `0x4d592c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5730 | `0x4d592c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5731 | `0x4d592c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5732 | `0x4d592c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5733 | `0x4d592c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5734 | `0x4d592c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5735 | `0x4d592c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5736 | `0x4d592c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x4d592c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5738 | `0x4d592c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5739 | `0x4d5934` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5740 | `0x4d5934` | **CBRANCH** | `` | `(ram, 0x4d596c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5741 | `0x4d5938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5742 | `0x4d5938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 5743 | `0x4d593c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 5744 | `0x4d5940` | **CBRANCH** | `` | `(ram, 0x4d596c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5745 | `0x4d5944` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5746 | `0x4d5944` | **PTRSUB** | `(unique, 0x1000228d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5747 | `0x4d5944` | **PTRSUB** | `(unique, 0x1000229d, 8)` | `(unique, 0x1000228d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5748 | `0x4d5944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000229d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5749 | `0x4d5948` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x197, 4)` | Integer subtraction |
| 5750 | `0x4d5948` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 5751 | `0x4d5950` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 5752 | `0x4d5950` | **CBRANCH** | `` | `(ram, 0x4d66ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5753 | `0x4d5958` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5754 | `0x4d5958` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 5755 | `0x4d5958` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 5756 | `0x4d5964` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x41000201, 4)` | Bitwise AND |
| 5757 | `0x4d5968` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5758 | `0x4d5968` | **CBRANCH** | `` | `(ram, 0x4d66ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5759 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5760 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5761 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5762 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5763 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5764 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5765 | `0x4d596c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5766 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5767 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5768 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5769 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5770 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5771 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5772 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5773 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5774 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5775 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5776 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5777 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5778 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5779 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 5780 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5781 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5782 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5783 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5784 | `0x4d596c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5785 | `0x4d5974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5786 | `0x4d5974` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5787 | `0x4d5974` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5788 | `0x4d5974` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5789 | `0x4d5974` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5790 | `0x4d5974` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5791 | `0x4d5974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5792 | `0x4d5974` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5793 | `0x4d5974` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5794 | `0x4d5974` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5795 | `0x4d5974` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5796 | `0x4d5974` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5797 | `0x4d5974` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5798 | `0x4d5974` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5799 | `0x4d5974` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5800 | `0x4d5974` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5801 | `0x4d5974` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5802 | `0x4d5974` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5803 | `0x4d5974` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5804 | `0x4d5974` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5805 | `0x4d5974` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5806 | `0x4d5974` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5807 | `0x4d5974` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5808 | `0x4d5974` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5809 | `0x4d5974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5810 | `0x4d5974` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5811 | `0x4d5974` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5812 | `0x4d5978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5813 | `0x4d5978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 5814 | `0x4d597c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 5815 | `0x4d5980` | **CBRANCH** | `` | `(ram, 0x4d6000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5816 | `0x4d5998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001075, 8), (unique, 0x100010d5, 8)` | Direct function call |
| 5817 | `0x4d5998` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5818 | `0x4d5998` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5819 | `0x4d5998` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5820 | `0x4d5998` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5821 | `0x4d5998` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5822 | `0x4d5998` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5823 | `0x4d5998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5824 | `0x4d5998` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5825 | `0x4d5998` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5826 | `0x4d5998` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5827 | `0x4d5998` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5828 | `0x4d5998` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5829 | `0x4d5998` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5830 | `0x4d5998` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x4d5998` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5832 | `0x4d5998` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x4d5998` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5834 | `0x4d5998` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x4d5998` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5836 | `0x4d5998` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5837 | `0x4d5998` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5838 | `0x4d5998` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5839 | `0x4d5998` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5840 | `0x4d5998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5841 | `0x4d5998` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5842 | `0x4d5998` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5843 | `0x4d5998` | **COPY** | `(unique, 0x10001075, 8)` | `(const, 0x840a8d, 8)` | Direct copy/assignment of a value |
| 5844 | `0x4d5998` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 5845 | `0x4d59a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5846 | `0x4d59a8` | **CBRANCH** | `` | `(ram, 0x4d626c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5847 | `0x4d59b8` | **CALLOTHER** | `(unique, 0x10002fd6, 8)` | `(const, 0x10000000, 4), (const, 0x526aaca7004d59b8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5848 | `0x4d59b8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002fde, 8), (unique, 0x10002fd6,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5849 | `0x4d59b8` | **PTRSUB** | `(unique, 0x10002fde, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 5850 | `0x4d59b8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(const, 0x0, 2), (const, 0xfe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5851 | `0x4d59b8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(const, 0x0, 4), (const, 0xfe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5852 | `0x4d59c0` | **BRANCH** | `` | `(ram, 0x4d6038, 1)` | Unconditional jump to target address |
| 5853 | `0x4d59c0` | **COPY** | `(unique, 0x1000325a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5854 | `0x4d59cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5855 | `0x4d59cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5856 | `0x4d59cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5857 | `0x4d59cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5858 | `0x4d59cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5859 | `0x4d59cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5860 | `0x4d59cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5861 | `0x4d59cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5862 | `0x4d59cc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5863 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5864 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5865 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5866 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5867 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5868 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5869 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5870 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5871 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5873 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x4d59cc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5875 | `0x4d59cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x4d59cc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5877 | `0x4d59cc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x4d59cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5879 | `0x4d59cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x4d59cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5881 | `0x4d59d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5882 | `0x4d59d0` | **CBRANCH** | `` | `(ram, 0x4d59ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5883 | `0x4d59dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5884 | `0x4d59dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5885 | `0x4d59dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5886 | `0x4d59dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5887 | `0x4d59dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5888 | `0x4d59dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5889 | `0x4d59dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5890 | `0x4d59dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5891 | `0x4d59dc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5892 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5893 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5894 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5895 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5896 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5897 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5898 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5899 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5900 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5901 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5902 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5903 | `0x4d59dc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5904 | `0x4d59dc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5905 | `0x4d59dc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5906 | `0x4d59dc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5907 | `0x4d59dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5908 | `0x4d59dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5909 | `0x4d59dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5910 | `0x4d59e8` | **CALL** | `` | `(ram, 0x4d7af0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 5911 | `0x4d59e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5912 | `0x4d59e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5913 | `0x4d59e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5914 | `0x4d59e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5915 | `0x4d59e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5916 | `0x4d59e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5917 | `0x4d59e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5918 | `0x4d59e8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5919 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5920 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5921 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5922 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5923 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5924 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5925 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5926 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5927 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5928 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5929 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5930 | `0x4d59e8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5931 | `0x4d59e8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5932 | `0x4d59e8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5933 | `0x4d59e8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5934 | `0x4d59e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5935 | `0x4d59e8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5936 | `0x4d59e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5937 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5938 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5939 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5940 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5941 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5942 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5943 | `0x4d59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5944 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5945 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5946 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5947 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5948 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5949 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5950 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5951 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5952 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5953 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5954 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5955 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5956 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5957 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5958 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5959 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5960 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5961 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5962 | `0x4d59ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5963 | `0x4d59f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 5964 | `0x4d59f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5965 | `0x4d59f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5966 | `0x4d59f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5967 | `0x4d59f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5968 | `0x4d59f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5969 | `0x4d59f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5970 | `0x4d59f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5971 | `0x4d59f0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5972 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5973 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5974 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5975 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5977 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5978 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5979 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5980 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5981 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5982 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5983 | `0x4d59f0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5984 | `0x4d59f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5985 | `0x4d59f0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5986 | `0x4d59f0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5987 | `0x4d59f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5988 | `0x4d59f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5989 | `0x4d59f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5990 | `0x4d59f4` | **CBRANCH** | `` | `(ram, 0x4d5a44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5991 | `0x4d59f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5992 | `0x4d59f8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5993 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5994 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5995 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5996 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5997 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5998 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5999 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6000 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6001 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6002 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6003 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6004 | `0x4d59f8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6005 | `0x4d59f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6006 | `0x4d59f8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6007 | `0x4d59f8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6008 | `0x4d59f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6009 | `0x4d59f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6010 | `0x4d59f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6011 | `0x4d59f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 6012 | `0x4d5a10` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000118d, 8), (const, 0x10, 4), (const...` | Direct function call |
| 6013 | `0x4d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6014 | `0x4d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6015 | `0x4d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6016 | `0x4d5a10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6017 | `0x4d5a10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6018 | `0x4d5a10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6019 | `0x4d5a10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6020 | `0x4d5a10` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6021 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6022 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6023 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6024 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6025 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6026 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6027 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6028 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6029 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6030 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6031 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6032 | `0x4d5a10` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6033 | `0x4d5a10` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6034 | `0x4d5a10` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6035 | `0x4d5a10` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6036 | `0x4d5a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6037 | `0x4d5a10` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6038 | `0x4d5a10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6039 | `0x4d5a10` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 6040 | `0x4d5a24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 6041 | `0x4d5a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6042 | `0x4d5a28` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6043 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6044 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6045 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6046 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6047 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6048 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6049 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6050 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6051 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6052 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6053 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6054 | `0x4d5a28` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6055 | `0x4d5a28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6056 | `0x4d5a28` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6057 | `0x4d5a28` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6058 | `0x4d5a28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6059 | `0x4d5a28` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6060 | `0x4d5a28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6061 | `0x4d5a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 6062 | `0x4d5a2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb0, 2)` | Direct function call |
| 6063 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6064 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6065 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6066 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6067 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6068 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6069 | `0x4d5a2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6070 | `0x4d5a2c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6071 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6072 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6073 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6074 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6075 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6076 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6077 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6078 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6079 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6080 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6081 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6082 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6083 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6084 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6085 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6086 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6087 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6088 | `0x4d5a2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6089 | `0x4d5a34` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xb1, 2), (register, 0x5000, 4)` | Direct function call |
| 6090 | `0x4d5a34` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6091 | `0x4d5a34` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6092 | `0x4d5a34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6093 | `0x4d5a34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6094 | `0x4d5a34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6095 | `0x4d5a34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6096 | `0x4d5a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6097 | `0x4d5a34` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6098 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6099 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6100 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6101 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6102 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6103 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6104 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6105 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6106 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6107 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6108 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6109 | `0x4d5a34` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6110 | `0x4d5a34` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6111 | `0x4d5a34` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6112 | `0x4d5a34` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6113 | `0x4d5a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6114 | `0x4d5a34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6115 | `0x4d5a34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6116 | `0x4d5a40` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xb0, 2), (const, 0x0, 4)` | Direct function call |
| 6117 | `0x4d5a40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6118 | `0x4d5a40` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6119 | `0x4d5a40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6120 | `0x4d5a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6121 | `0x4d5a40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6122 | `0x4d5a40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6123 | `0x4d5a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6124 | `0x4d5a40` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6125 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6126 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6127 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6128 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6129 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6130 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6131 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6132 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6133 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6134 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6135 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6136 | `0x4d5a40` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6137 | `0x4d5a40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6138 | `0x4d5a40` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6139 | `0x4d5a40` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6140 | `0x4d5a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6141 | `0x4d5a40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6142 | `0x4d5a40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6143 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6144 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6145 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6146 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6147 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6148 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6149 | `0x4d5a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6150 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6151 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6152 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6153 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6154 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6155 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6156 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6157 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6158 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6159 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6160 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6161 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6162 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6163 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6164 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6165 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6166 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6167 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6168 | `0x4d5a44` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6169 | `0x4d5a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6170 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6171 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6172 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6173 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6174 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6175 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6176 | `0x4d5a4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6177 | `0x4d5a4c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6178 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6179 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6180 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6181 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6182 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6183 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6184 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6185 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6186 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6187 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6188 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6189 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6190 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6191 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6192 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6193 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6194 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6195 | `0x4d5a4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6196 | `0x4d5a50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6197 | `0x4d5a50` | **CBRANCH** | `` | `(ram, 0x4d5a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6198 | `0x4d5a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6199 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6200 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6201 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6202 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6203 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6204 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6205 | `0x4d5a5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6206 | `0x4d5a5c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6207 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6208 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6209 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6210 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6211 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6212 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6213 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6214 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6215 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6216 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6217 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6218 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6219 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6220 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6221 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6222 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6223 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6224 | `0x4d5a5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6225 | `0x4d5a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003541, 8), (const, 0x0, 4)` | Store value to memory address |
| 6226 | `0x4d5a60` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6227 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6228 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6229 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6230 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6231 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6232 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6233 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6234 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6235 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6236 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6237 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6238 | `0x4d5a60` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6239 | `0x4d5a60` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6240 | `0x4d5a60` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6241 | `0x4d5a60` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6242 | `0x4d5a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6243 | `0x4d5a60` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6244 | `0x4d5a60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6245 | `0x4d5a60` | **PTRADD** | `(unique, 0x100022cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 6246 | `0x4d5a60` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(unique, 0x100022cd, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 6247 | `0x4d5a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022d5, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 6248 | `0x4d5a60` | **CAST** | `(unique, 0x10003541, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 6249 | `0x4d5a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6250 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6251 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6252 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6253 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6254 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6255 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6256 | `0x4d5a6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6257 | `0x4d5a6c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6258 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6259 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6260 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6261 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6262 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6263 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6264 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6265 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6266 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6267 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6268 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6269 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6270 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6271 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6272 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6273 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6274 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6275 | `0x4d5a6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6276 | `0x4d5a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6277 | `0x4d5a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6278 | `0x4d5a74` | **INT_OR** | `(unique, 0x10003551, 8)` | `(unique, 0x10003549, 8), (const, 0x80000000000000, 8)` | Bitwise OR |
| 6279 | `0x4d5a74` | **CAST** | `(unique, 0x10003549, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6280 | `0x4d5a74` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003551, 8)` | Type cast without changing bit representation |
| 6281 | `0x4d5a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 6282 | `0x4d5a78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6283 | `0x4d5a78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6284 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6285 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6286 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6287 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6288 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6289 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6290 | `0x4d5a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6291 | `0x4d5a78` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6292 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6293 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6294 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6295 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6296 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6297 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6298 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6299 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6300 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6301 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6302 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6303 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6304 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6305 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6306 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6307 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6308 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6309 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6310 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6311 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6312 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6313 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6314 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6315 | `0x4d5a78` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6316 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6317 | `0x4d5a78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6318 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6319 | `0x4d5a78` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6320 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6321 | `0x4d5a78` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6322 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6323 | `0x4d5a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6324 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6325 | `0x4d5a78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6326 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6327 | `0x4d5a78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6328 | `0x4d5a78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6329 | `0x4d5a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6330 | `0x4d5a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6331 | `0x4d5a7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6332 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6333 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6334 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6335 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6336 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6337 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6338 | `0x4d5a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6339 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6340 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6341 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6342 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6343 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6344 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6345 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6346 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6347 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6348 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6349 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6350 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6351 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6352 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 6353 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6354 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6355 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6356 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6357 | `0x4d5a7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6358 | `0x4d5a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6359 | `0x4d5a7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6360 | `0x4d5a80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6361 | `0x4d5a80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6362 | `0x4d5a80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6363 | `0x4d5a80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6364 | `0x4d5a8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 6365 | `0x4d5a90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000eca, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 6366 | `0x4d5a94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000ece, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 6367 | `0x4d5a98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 6368 | `0x4d5a98` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6369 | `0x4d5a98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6370 | `0x4d5a98` | **MULTIEQUAL** | `(unique, 0x10000eca, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6371 | `0x4d5a98` | **MULTIEQUAL** | `(unique, 0x10000ece, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6372 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6373 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6374 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6375 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6376 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6377 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6378 | `0x4d5a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6379 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6380 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6381 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6382 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6383 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6384 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6385 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6386 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6387 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6388 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6389 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6390 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6391 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6392 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6393 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6394 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6395 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6396 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6397 | `0x4d5a98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6398 | `0x4d5a9c` | **CALL** | `` | `(ram, 0x321dc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 6399 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6400 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6401 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6402 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6403 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6404 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6405 | `0x4d5a9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6406 | `0x4d5a9c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6407 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6408 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6409 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6410 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6411 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6412 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6413 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6414 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6415 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6416 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6417 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6418 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6419 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6420 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6421 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6422 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6423 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6424 | `0x4d5a9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6425 | `0x4d5aa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6426 | `0x4d5aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6427 | `0x4d5aa8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6428 | `0x4d5aac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 6429 | `0x4d5ab0` | **CBRANCH** | `` | `(ram, 0x4d5ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6430 | `0x4d5ab4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6431 | `0x4d5ab8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6432 | `0x4d5abc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43908000, 4)` | Direct copy/assignment of a value |
| 6433 | `0x4d5ac0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 6434 | `0x4d5ac0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6435 | `0x4d5ac0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6436 | `0x4d5ac0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6437 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6438 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6439 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6440 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6441 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6442 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6443 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6444 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6445 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6446 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6447 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6448 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6449 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6450 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6451 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6452 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6453 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6454 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6455 | `0x4d5ac0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6456 | `0x4d5ac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6457 | `0x4d5ac4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6458 | `0x4d5ac8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6459 | `0x4d5acc` | **CBRANCH** | `` | `(ram, 0x4d5e00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6460 | `0x4d5ae0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 6461 | `0x4d5ae4` | **BRANCH** | `` | `(ram, 0x4d5af8, 1)` | Unconditional jump to target address |
| 6462 | `0x4d5af4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 6463 | `0x4d5af8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6464 | `0x4d5afc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10001195, 8), (register, 0x4008, 4), (...` | Direct function call |
| 6465 | `0x4d5afc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6466 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6467 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6468 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6469 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6470 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6471 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6472 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6473 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6474 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6475 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6476 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6477 | `0x4d5afc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6478 | `0x4d5afc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6479 | `0x4d5afc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6480 | `0x4d5afc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6481 | `0x4d5afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6482 | `0x4d5afc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6483 | `0x4d5afc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6484 | `0x4d5afc` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 6485 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6486 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6487 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6488 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6489 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6490 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6491 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6492 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6493 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6494 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6495 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6496 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6497 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6498 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6499 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6500 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6501 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6502 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6503 | `0x4d5b00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6504 | `0x4d5b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 6505 | `0x4d5b04` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6506 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6507 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6508 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6509 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6510 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6511 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6512 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6513 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6514 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6515 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6516 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6517 | `0x4d5b04` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6518 | `0x4d5b04` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6519 | `0x4d5b04` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6520 | `0x4d5b04` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6521 | `0x4d5b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6522 | `0x4d5b04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6523 | `0x4d5b04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1faa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6524 | `0x4d5b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 6525 | `0x4d5b14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8557d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6526 | `0x4d5b14` | **CBRANCH** | `` | `(ram, 0x4d5b50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6527 | `0x4d5b28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 6528 | `0x4d5b38` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6529 | `0x4d5b38` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 6530 | `0x4d5b38` | **PTRADD** | `(unique, 0x10002cf5, 8)` | `(unique, 0x100011a5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 6531 | `0x4d5b38` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10002cf5, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6532 | `0x4d5b40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 6533 | `0x4d5b40` | **CBRANCH** | `` | `(ram, 0x4d5b50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6534 | `0x4d5b44` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x49300, 4), (const, 0xfffffe0c, 4)` | Integer addition |
| 6535 | `0x4d5b48` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1f3, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 6536 | `0x4d5b48` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6537 | `0x4d5b48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 6538 | `0x4d5b48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100030c6, 4), (unique, 0x100030ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6539 | `0x4d5b48` | **COPY** | `(unique, 0x100030c6, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 6540 | `0x4d5b48` | **COPY** | `(unique, 0x100030ca, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 6541 | `0x4d5b4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 6542 | `0x4d5b4c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6543 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6544 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6545 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6546 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6547 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6548 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6549 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6550 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6551 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6552 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6553 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6554 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6555 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6556 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6557 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6558 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6559 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6560 | `0x4d5b4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6561 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6562 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6563 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6564 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6565 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6566 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6567 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6568 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6569 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6570 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6571 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6572 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6573 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6574 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6575 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6576 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6577 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6578 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6579 | `0x4d5b50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6580 | `0x4d5b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6581 | `0x4d5b58` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6582 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6583 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6584 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6585 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6586 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6587 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6588 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6589 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6590 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6591 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6592 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6593 | `0x4d5b58` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6594 | `0x4d5b58` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6595 | `0x4d5b58` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6596 | `0x4d5b58` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6597 | `0x4d5b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6598 | `0x4d5b58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6599 | `0x4d5b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6600 | `0x4d5b5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6601 | `0x4d5b5c` | **CBRANCH** | `` | `(ram, 0x4d5c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6602 | `0x4d5b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6603 | `0x4d5b68` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6604 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6605 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6606 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6607 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6608 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6609 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6610 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6611 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6612 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6613 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6614 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6615 | `0x4d5b68` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6616 | `0x4d5b68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6617 | `0x4d5b68` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6618 | `0x4d5b68` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6619 | `0x4d5b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6620 | `0x4d5b68` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6621 | `0x4d5b68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6622 | `0x4d5b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6623 | `0x4d5b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 6624 | `0x4d5b70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6625 | `0x4d5b70` | **CBRANCH** | `` | `(ram, 0x4d5b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6626 | `0x4d5b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6627 | `0x4d5b7c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6628 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6629 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6630 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6631 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6632 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6633 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6634 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6635 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6636 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6637 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6638 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6639 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6640 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6641 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6642 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6643 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6644 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6645 | `0x4d5b7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6646 | `0x4d5b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6647 | `0x4d5b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 6648 | `0x4d5b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 6649 | `0x4d5b88` | **CBRANCH** | `` | `(ram, 0x4d5c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6650 | `0x4d5b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6651 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6652 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6653 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6654 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6655 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6656 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6657 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6658 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6659 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6660 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6661 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6662 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6663 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6664 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6665 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6666 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6667 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6668 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6669 | `0x4d5b8c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6670 | `0x4d5b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6671 | `0x4d5b98` | **INT_ADD** | `(unique, 0x10000ec0, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer addition |
| 6672 | `0x4d5b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6673 | `0x4d5b9c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6674 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6675 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6676 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6677 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6678 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6679 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6680 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6681 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6682 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6683 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6684 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6685 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6686 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6687 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6688 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6689 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6690 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6691 | `0x4d5b9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6692 | `0x4d5ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6693 | `0x4d5ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 6694 | `0x4d5ba4` | **INT_AND** | `(unique, 0x10000ebd, 1)` | `(unique, 0x10000ec0, 1), (const, 0x7, 1)` | Bitwise AND |
| 6695 | `0x4d5ba4` | **INT_AND** | `(unique, 0x10000ebc, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 6696 | `0x4d5ba4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000ebc, 1), (unique, 0x10000ebd, 1)` | Bitwise OR |
| 6697 | `0x4d5ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 6698 | `0x4d5ba8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6699 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6700 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6701 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6702 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6703 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6704 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6705 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6706 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6707 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6708 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6709 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6710 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6711 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6712 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6713 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6714 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6715 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6716 | `0x4d5ba8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6717 | `0x4d5ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 6718 | `0x4d5bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6719 | `0x4d5bb0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6720 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6721 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6722 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6723 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6724 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6725 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6726 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6727 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6728 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6729 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6730 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6731 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6732 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6733 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6734 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6735 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6736 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6737 | `0x4d5bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6738 | `0x4d5bc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6739 | `0x4d5bc0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6740 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6741 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6742 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6743 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6744 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6745 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6746 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6747 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6748 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6749 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6750 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6751 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6752 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6753 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6754 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6755 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6756 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6757 | `0x4d5bc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6758 | `0x4d5bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003606, 8)` | Store value to memory address |
| 6759 | `0x4d5bc4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6760 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6761 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6762 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6763 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6764 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6765 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6766 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6767 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6768 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6769 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6770 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6771 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6772 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6773 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6774 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6775 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6776 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6777 | `0x4d5bc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x202d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6778 | `0x4d5bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 6779 | `0x4d5bc4` | **CAST** | `(unique, 0x10003606, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6780 | `0x4d5bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6781 | `0x4d5bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6782 | `0x4d5bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 6783 | `0x4d5bd0` | **CBRANCH** | `` | `(ram, 0x4d5c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6784 | `0x4d5bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6785 | `0x4d5bd8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6786 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6787 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6788 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6789 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6790 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6791 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6792 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6793 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6794 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6795 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6796 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6797 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6798 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6799 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6800 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6801 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6802 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6803 | `0x4d5bd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x203f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6804 | `0x4d5bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x28, 4), (const, 0x1, 1)` | Direct function call |
| 6805 | `0x4d5bec` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6806 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6807 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6808 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6809 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6810 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6811 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6812 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6813 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6814 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6815 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6816 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6817 | `0x4d5bec` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6818 | `0x4d5bec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6819 | `0x4d5bec` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6820 | `0x4d5bec` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6821 | `0x4d5bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6822 | `0x4d5bec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6823 | `0x4d5bec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6824 | `0x4d5bf0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6825 | `0x4d5bf0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6826 | `0x4d5bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6827 | `0x4d5c04` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000360e, 8), (const, 0x28, 4), (const...` | Direct function call |
| 6828 | `0x4d5c04` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6829 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6830 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6831 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6832 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6833 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6834 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6835 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6836 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6837 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6838 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6839 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6840 | `0x4d5c04` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6841 | `0x4d5c04` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6842 | `0x4d5c04` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6843 | `0x4d5c04` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6844 | `0x4d5c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6845 | `0x4d5c04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6846 | `0x4d5c04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6847 | `0x4d5c04` | **PTRSUB** | `(unique, 0x1000360e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6848 | `0x4d5c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6849 | `0x4d5c0c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6850 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6851 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6852 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6853 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6854 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6855 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6856 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6857 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6858 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6859 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6860 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6861 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6862 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6863 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6864 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6865 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6866 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6867 | `0x4d5c0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6868 | `0x4d5c0c` | **PTRSUB** | `(unique, 0x1000237d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6869 | `0x4d5c0c` | **PTRSUB** | `(unique, 0x10002395, 8)` | `(unique, 0x1000237d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 6870 | `0x4d5c0c` | **PTRADD** | `(unique, 0x100023a5, 8)` | `(unique, 0x10002395, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6871 | `0x4d5c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6872 | `0x4d5c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6873 | `0x4d5c10` | **PTRSUB** | `(unique, 0x100023b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6874 | `0x4d5c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023b5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6875 | `0x4d5c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 6876 | `0x4d5c14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6877 | `0x4d5c14` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6878 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6879 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6880 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6881 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6882 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6883 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6884 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6885 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6886 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6887 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6888 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6889 | `0x4d5c14` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6890 | `0x4d5c14` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6891 | `0x4d5c14` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6892 | `0x4d5c14` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6893 | `0x4d5c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6894 | `0x4d5c14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6895 | `0x4d5c14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x205e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6896 | `0x4d5c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6897 | `0x4d5c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6898 | `0x4d5c18` | **PTRSUB** | `(unique, 0x100023d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6899 | `0x4d5c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023d5, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 6900 | `0x4d5c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 6901 | `0x4d5c20` | **CBRANCH** | `` | `(ram, 0x4d5c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6902 | `0x4d5c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 6903 | `0x4d5c24` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6904 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6905 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6906 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6907 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6908 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6909 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6910 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6911 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6912 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6913 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6914 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6915 | `0x4d5c24` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6916 | `0x4d5c24` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6917 | `0x4d5c24` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6918 | `0x4d5c24` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6919 | `0x4d5c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6920 | `0x4d5c24` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6921 | `0x4d5c24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x206e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6922 | `0x4d5c24` | **PTRSUB** | `(unique, 0x100023ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6923 | `0x4d5c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023ed, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 6924 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6925 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6926 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6927 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6928 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6929 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6930 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6931 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6932 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6933 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6934 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6935 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6936 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6937 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6938 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6939 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6940 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6941 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6942 | `0x4d5c28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6943 | `0x4d5c30` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7f, 2), (const, 0x41200000, 4)` | Direct function call |
| 6944 | `0x4d5c30` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6945 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6946 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6947 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6948 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6949 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6950 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6951 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6952 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6953 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6954 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6955 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6956 | `0x4d5c30` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6957 | `0x4d5c30` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6958 | `0x4d5c30` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6959 | `0x4d5c30` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6960 | `0x4d5c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6961 | `0x4d5c30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6962 | `0x4d5c30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6963 | `0x4d5c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6964 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6965 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6966 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6967 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6968 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6969 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6970 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6971 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6972 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6973 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6974 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6975 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6976 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6977 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6978 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6979 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6980 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6981 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6982 | `0x4d5c34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6983 | `0x4d5c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6984 | `0x4d5c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 6985 | `0x4d5c3c` | **CBRANCH** | `` | `(ram, 0x4d5c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6986 | `0x4d5c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 6987 | `0x4d5c44` | **CBRANCH** | `` | `(ram, 0x4d5c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6988 | `0x4d5c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 6989 | `0x4d5c4c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6990 | `0x4d5c5c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840abf, 8)` | Direct copy/assignment of a value |
| 6991 | `0x4d5c60` | **BRANCH** | `` | `(ram, 0x4d5c88, 1)` | Unconditional jump to target address |
| 6992 | `0x4d5c70` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x840ac9, 8)` | Direct copy/assignment of a value |
| 6993 | `0x4d5c74` | **BRANCH** | `` | `(ram, 0x4d5c88, 1)` | Unconditional jump to target address |
| 6994 | `0x4d5c84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840ac4, 8)` | Direct copy/assignment of a value |
| 6995 | `0x4d5c88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6996 | `0x4d5c8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100011ed, 8), (register, 0x4098, 8)` | Direct function call |
| 6997 | `0x4d5c8c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6998 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6999 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7000 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7001 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7002 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7003 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7004 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7005 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7006 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7007 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7008 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7009 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7010 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7011 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7012 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7013 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7014 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7015 | `0x4d5c8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7016 | `0x4d5c8c` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 7017 | `0x4d5ca8` | **CALL** | `` | `(ram, 0x321a00, 8), (register, 0x4098, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 7018 | `0x4d5ca8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7019 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7020 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7021 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7022 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7023 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7024 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7025 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7026 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7027 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7028 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7029 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7030 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7031 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7032 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7033 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7034 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7035 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7036 | `0x4d5ca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7037 | `0x4d5cb0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 7038 | `0x4d5cb4` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7039 | `0x4d5cb8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 7040 | `0x4d5cbc` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7041 | `0x4d5cc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 7042 | `0x4d5cc4` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7043 | `0x4d5cc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 7044 | `0x4d5ccc` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7045 | `0x4d5cd0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 7046 | `0x4d5cd4` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7047 | `0x4d5cd8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 7048 | `0x4d5cdc` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7049 | `0x4d5ce0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 7050 | `0x4d5ce4` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7051 | `0x4d5ce8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 7052 | `0x4d5cec` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7053 | `0x4d5cf0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 7054 | `0x4d5cf4` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7055 | `0x4d5cf8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 7056 | `0x4d5cfc` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7057 | `0x4d5d00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 7058 | `0x4d5d04` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7059 | `0x4d5d08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 7060 | `0x4d5d0c` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7061 | `0x4d5d10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 7062 | `0x4d5d14` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7063 | `0x4d5d18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 7064 | `0x4d5d1c` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7065 | `0x4d5d20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 7066 | `0x4d5d24` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7067 | `0x4d5d28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 7068 | `0x4d5d2c` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7069 | `0x4d5d30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 7070 | `0x4d5d34` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 7071 | `0x4d5d38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x13, 8)` | Direct copy/assignment of a value |
| 7072 | `0x4d5d3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7073 | `0x4d5d4c` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 7074 | `0x4d5d4c` | **PTRADD** | `(unique, 0x100033bc, 8)` | `(unique, 0x10001135, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 7075 | `0x4d5d4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100033bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7076 | `0x4d5d50` | **CALL** | `` | `(ram, 0x4d83f4, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 7077 | `0x4d5d50` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7078 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7079 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7080 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7081 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7082 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7083 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7084 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7085 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7086 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7087 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7088 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7089 | `0x4d5d50` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7090 | `0x4d5d50` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7091 | `0x4d5d50` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7092 | `0x4d5d50` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7093 | `0x4d5d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7094 | `0x4d5d50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7095 | `0x4d5d50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7096 | `0x4d5d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7097 | `0x4d5d58` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7098 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7099 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7100 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7101 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7102 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7103 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7104 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7105 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7106 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7107 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7108 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7109 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7110 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7111 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7112 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7113 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7114 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7115 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7116 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7117 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7118 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7119 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7120 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7121 | `0x4d5d58` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7122 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7123 | `0x4d5d58` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7124 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7125 | `0x4d5d58` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7126 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7127 | `0x4d5d58` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7128 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7129 | `0x4d5d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7130 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7131 | `0x4d5d58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7132 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7133 | `0x4d5d58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7134 | `0x4d5d58` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7135 | `0x4d5d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 7136 | `0x4d5d5c` | **BRANCH** | `` | `(ram, 0x4d4ff8, 1)` | Unconditional jump to target address |
| 7137 | `0x4d5d60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 7138 | `0x4d5d64` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7139 | `0x4d5d68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 7140 | `0x4d5d6c` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7141 | `0x4d5d70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 7142 | `0x4d5d74` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7143 | `0x4d5d78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 7144 | `0x4d5d7c` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7145 | `0x4d5d80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 7146 | `0x4d5d84` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7147 | `0x4d5d88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 7148 | `0x4d5d8c` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7149 | `0x4d5d90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 7150 | `0x4d5d94` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7151 | `0x4d5d98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 7152 | `0x4d5d9c` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7153 | `0x4d5da0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 7154 | `0x4d5da4` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7155 | `0x4d5da8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 7156 | `0x4d5dac` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7157 | `0x4d5db0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 7158 | `0x4d5db4` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7159 | `0x4d5db8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 7160 | `0x4d5dbc` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7161 | `0x4d5dc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 7162 | `0x4d5dc4` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7163 | `0x4d5dc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 7164 | `0x4d5dcc` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7165 | `0x4d5dd0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 7166 | `0x4d5dd4` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7167 | `0x4d5dd8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 7168 | `0x4d5ddc` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7169 | `0x4d5de0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 7170 | `0x4d5de4` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 7171 | `0x4d5de8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x13, 8)` | Direct copy/assignment of a value |
| 7172 | `0x4d5dec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7173 | `0x4d5df4` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 7174 | `0x4d5df4` | **PTRADD** | `(unique, 0x100033e8, 8)` | `(unique, 0x1000113d, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 7175 | `0x4d5df4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100033e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7176 | `0x4d5df8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8714, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 7177 | `0x4d5df8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7178 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7179 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7180 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7181 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7182 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7183 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7184 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7185 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7186 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7187 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7188 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7189 | `0x4d5df8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7190 | `0x4d5df8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7191 | `0x4d5df8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7192 | `0x4d5df8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7193 | `0x4d5df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7194 | `0x4d5df8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7195 | `0x4d5df8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7196 | `0x4d5dfc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7197 | `0x4d5dfc` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7198 | `0x4d5e00` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 7199 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7200 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7201 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7202 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7203 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7204 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7205 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7206 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7207 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7208 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7209 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7210 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7211 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7212 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7213 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7214 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7215 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7216 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7217 | `0x4d5e00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7218 | `0x4d5e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 7219 | `0x4d5e04` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7220 | `0x4d5e04` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7221 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7222 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7223 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7224 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7225 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7226 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7227 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7228 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7229 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7230 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7231 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7232 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7233 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7234 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7235 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7236 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7237 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7238 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7239 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7240 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7241 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7242 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7243 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7244 | `0x4d5e04` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7245 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7246 | `0x4d5e04` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7247 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7248 | `0x4d5e04` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7249 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7250 | `0x4d5e04` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7251 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7252 | `0x4d5e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7253 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7254 | `0x4d5e04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7255 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7256 | `0x4d5e04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7257 | `0x4d5e04` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7258 | `0x4d5e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 7259 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7260 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7261 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7262 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7263 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7264 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7265 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7266 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7267 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7268 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7269 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7270 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7271 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7272 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7273 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7274 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7275 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7276 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7277 | `0x4d5e08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7278 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7279 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7280 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7281 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7282 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7283 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7284 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7285 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7286 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7287 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7288 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7289 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7290 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7291 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7292 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7293 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7294 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7295 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7296 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7297 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7298 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7299 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7300 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7301 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7302 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7303 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7304 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7305 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7306 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7307 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7308 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7309 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7310 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7311 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7312 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7313 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7314 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7315 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7316 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7317 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7318 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7319 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7320 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7321 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7322 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7323 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7324 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7325 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7326 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7327 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7328 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7329 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7330 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7331 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7332 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7333 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7334 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7335 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7336 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7337 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7338 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7339 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7340 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7341 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7342 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7343 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7344 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7345 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7346 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7347 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7348 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7349 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7350 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7351 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7352 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7353 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7354 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7355 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7356 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7357 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7358 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7359 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7360 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7361 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7362 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7363 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7364 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7365 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7366 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7367 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7368 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7369 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7370 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7371 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7372 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7373 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7374 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7375 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7376 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7377 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7378 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7379 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7380 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7381 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7382 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7383 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7384 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7385 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7386 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7387 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7388 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7389 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7390 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7391 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7392 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7393 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7394 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7395 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7396 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7397 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7398 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(unique, 0x10002de8, 1)` | Direct copy/assignment of a value |
| 7399 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(unique, 0x10002de9, 4)` | Direct copy/assignment of a value |
| 7400 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(unique, 0x10002ded, 4)` | Direct copy/assignment of a value |
| 7401 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(unique, 0x10002df7, 4)` | Direct copy/assignment of a value |
| 7402 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(unique, 0x10002dfb, 4)` | Direct copy/assignment of a value |
| 7403 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(unique, 0x10002dff, 1)` | Direct copy/assignment of a value |
| 7404 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(unique, 0x10002e00, 1)` | Direct copy/assignment of a value |
| 7405 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(unique, 0x10002e01, 1)` | Direct copy/assignment of a value |
| 7406 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(unique, 0x10002e02, 1)` | Direct copy/assignment of a value |
| 7407 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(unique, 0x10002e03, 4)` | Direct copy/assignment of a value |
| 7408 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(unique, 0x10002e07, 4)` | Direct copy/assignment of a value |
| 7409 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(unique, 0x10002e0b, 8)` | Direct copy/assignment of a value |
| 7410 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(unique, 0x10002e13, 8)` | Direct copy/assignment of a value |
| 7411 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(unique, 0x10002e1b, 8)` | Direct copy/assignment of a value |
| 7412 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002e23, 4)` | Direct copy/assignment of a value |
| 7413 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(unique, 0x10002e27, 1)` | Direct copy/assignment of a value |
| 7414 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10002e28, 1)` | Direct copy/assignment of a value |
| 7415 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7416 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7417 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7418 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7419 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7420 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7421 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7422 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7423 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7424 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7425 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7426 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7427 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7428 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7429 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7430 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7431 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7432 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7433 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7434 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7435 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7436 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7437 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7438 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7439 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7440 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7441 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7442 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7443 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7444 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7445 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7446 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7447 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7448 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7449 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7450 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7451 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7452 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7453 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7454 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7455 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7456 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7457 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7458 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7459 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7460 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7461 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7462 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7463 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7464 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7465 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7466 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7467 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7468 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7469 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7470 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7471 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7472 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7473 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7474 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7475 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7476 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7477 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7478 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7479 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7480 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7481 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7482 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7483 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7484 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7485 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7486 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7487 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7488 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7489 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7490 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7491 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7492 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7493 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7494 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7495 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7496 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7497 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7498 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7499 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7500 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7501 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7502 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7503 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7504 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7505 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7506 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7507 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7508 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7509 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7510 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7511 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7512 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7513 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7514 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7515 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7516 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7517 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7518 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7519 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7520 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7521 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7522 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7523 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7524 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7525 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7526 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7527 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7528 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7529 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7530 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7531 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7532 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7533 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7534 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7535 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7536 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7537 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7538 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7539 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7540 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7541 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7542 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7543 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7544 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7545 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7546 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7547 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7548 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7549 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7550 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7551 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7552 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7553 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7554 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7555 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7556 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7557 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7558 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7559 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7560 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7561 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7562 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7563 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7564 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7565 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7566 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7567 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7568 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7569 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7570 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7571 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7572 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7573 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7574 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7575 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7576 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7577 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7578 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7579 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7580 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7581 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7582 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7583 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7584 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7585 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7586 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7587 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7588 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7589 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7590 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7591 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7592 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7593 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7594 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7595 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7596 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7597 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7598 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7599 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7600 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7601 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7602 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7603 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7604 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7605 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7606 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7607 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7608 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7609 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7610 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7611 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7612 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7613 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7614 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7615 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7616 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7617 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7618 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7619 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7620 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7621 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7622 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7623 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7624 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7625 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7626 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7627 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7628 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7629 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7630 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7631 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7632 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7633 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7634 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7635 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7636 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7637 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7638 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7639 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7640 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7641 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7642 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7643 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7644 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7645 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7646 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7647 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7648 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7649 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7650 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7651 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7652 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7653 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7654 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7655 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7656 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7657 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7658 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7659 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7660 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7661 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7662 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7663 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7664 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7665 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7666 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7667 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7668 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7669 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7670 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7671 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7672 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7673 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7674 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7675 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7676 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7677 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7678 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7679 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7680 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7681 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7682 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7683 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7684 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7685 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7686 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7687 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7688 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7689 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7690 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7691 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7692 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7693 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7694 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7695 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7696 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7697 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7698 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7699 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7700 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7701 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7702 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7703 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7704 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7705 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7706 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7707 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7708 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7709 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7710 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7711 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7712 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7713 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7714 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7715 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7716 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7717 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7718 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7719 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7720 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7721 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7722 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7723 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7724 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7725 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7726 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7727 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7728 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7729 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7730 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7731 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7732 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7733 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7734 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7735 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7736 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7737 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7738 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7739 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7740 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7741 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7742 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7743 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7744 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7745 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7746 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7747 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7748 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7749 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7750 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7751 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7752 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7753 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7754 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7755 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7756 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7757 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7758 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7759 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7760 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7761 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7762 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7763 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7764 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7765 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7766 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7767 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7768 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7769 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7770 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7771 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7772 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7773 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7774 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7775 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7776 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7777 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7778 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7779 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7780 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7781 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7782 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7783 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7784 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7785 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7786 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7787 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7788 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7789 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7790 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7791 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7792 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7793 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7794 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7795 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7796 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7797 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7798 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7799 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7800 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7801 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7802 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7803 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7804 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7805 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7806 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7807 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7808 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7809 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7810 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7811 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7812 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7813 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7814 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7815 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7816 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7817 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7818 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7819 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7820 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7821 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7822 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7823 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7824 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7825 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7826 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7827 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7828 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7829 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7830 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7831 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7832 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7833 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7834 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7835 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7836 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7837 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7838 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7839 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7840 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7841 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7842 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7843 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7844 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7845 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7846 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7847 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7848 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7849 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7850 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7851 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7852 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7853 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7854 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7855 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7856 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7857 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7858 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7859 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7860 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7861 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7862 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7863 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7864 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7865 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7866 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7867 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7868 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7869 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7870 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7871 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7872 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7873 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7874 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7875 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7876 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7877 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7878 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7879 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7880 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7881 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7882 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7883 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7884 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7885 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7886 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7887 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7888 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7889 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7890 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7891 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7892 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7893 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7894 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7895 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7896 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7897 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7898 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7899 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7900 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7901 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7902 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7903 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7904 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7905 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7906 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7907 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7908 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7909 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7910 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7911 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7912 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7913 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7914 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7915 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7916 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7917 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7918 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7919 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7920 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7921 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7922 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7923 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7924 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7925 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7926 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7927 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7928 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7929 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7930 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7931 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7932 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7933 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7934 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7935 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7936 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7937 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7938 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7939 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7940 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7941 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7942 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7943 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7944 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7945 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7946 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7947 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7948 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7949 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7950 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7951 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7952 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7953 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7954 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7955 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7956 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7957 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7958 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7959 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7960 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7961 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7962 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7963 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7964 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7965 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7966 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7967 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7968 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7969 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7970 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7971 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7972 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7973 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7974 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7975 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7976 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7977 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7978 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7979 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 7980 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 7981 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 7982 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 7983 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 7984 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 7985 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 7986 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 7987 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 7988 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 7989 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 7990 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 7991 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 7992 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7993 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 7994 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7995 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7996 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 7997 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 7998 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 7999 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8000 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8001 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8002 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8003 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8004 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8005 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8006 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8007 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8008 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8009 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8010 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8011 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8012 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8013 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8014 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8015 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8016 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8017 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8018 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8019 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8020 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8021 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8022 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8023 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8024 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8025 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8026 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8027 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8028 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8029 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8030 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8031 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8032 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8033 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8034 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8035 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8036 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8037 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8038 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8039 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8040 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8041 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8042 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8043 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8044 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8045 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8046 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8047 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8048 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8049 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8050 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8051 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8052 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8053 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8054 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8055 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8056 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8057 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8058 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8059 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8060 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8061 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8062 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8063 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8064 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8065 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8066 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8067 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8068 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8069 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8070 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8071 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8072 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8073 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8074 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8075 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8076 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8077 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8078 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8079 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8080 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8081 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8082 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8083 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8084 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8085 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8086 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8087 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8088 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8089 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8090 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8091 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8092 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8093 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8094 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8095 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8096 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8097 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8098 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8099 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8100 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8101 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8102 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8103 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8104 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8105 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8106 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8107 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8108 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8109 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8110 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8111 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8112 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8113 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8114 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8115 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8116 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8117 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8118 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8119 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8120 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8121 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8122 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8123 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8124 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8125 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8126 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8127 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8128 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8129 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8130 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8131 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8132 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8133 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8134 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8135 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8136 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8137 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8138 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8139 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8140 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8141 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8142 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8143 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8144 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8145 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8146 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8147 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8148 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8149 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8150 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8151 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8152 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8153 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8154 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8155 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8156 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8157 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8158 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8159 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8160 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8161 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8162 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8163 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8164 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8165 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8166 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8167 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8168 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8169 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8170 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8171 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8172 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8173 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8174 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8175 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8176 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8177 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8178 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8179 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8180 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8181 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8182 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8183 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8184 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8185 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8186 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8187 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8188 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8189 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8190 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8191 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8192 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8193 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8194 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8195 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8196 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8197 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8198 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8199 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8200 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8201 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8202 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8203 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8204 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8205 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8206 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8207 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8208 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8209 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8210 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8211 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8212 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8213 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8214 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8215 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8216 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8217 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8218 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8219 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8220 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8221 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8222 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8223 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8224 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8225 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8226 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8227 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8228 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8229 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8230 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8231 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8232 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8233 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8234 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8235 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8236 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8237 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8238 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8239 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8240 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8241 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8242 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8243 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8244 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8245 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8246 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8247 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8248 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8249 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8250 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8251 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8252 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8253 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8254 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8255 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8256 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8257 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8258 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8259 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8260 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8261 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8262 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8263 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8264 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8265 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8266 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8267 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8268 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8269 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8270 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8271 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8272 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8273 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8274 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8275 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8276 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8277 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8278 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8279 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8280 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8281 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8282 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8283 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8284 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8285 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8286 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8287 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8288 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8289 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8290 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8291 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8292 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8293 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8294 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8295 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8296 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8297 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8298 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8299 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8300 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8301 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8302 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8303 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8304 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8305 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8306 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8307 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8308 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8309 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8310 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8311 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8312 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8313 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8314 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8315 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8316 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8317 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8318 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8319 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8320 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8321 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8322 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8323 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8324 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8325 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8326 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8327 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8328 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8329 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8330 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8331 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8332 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8333 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8334 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8335 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8336 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8337 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8338 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8339 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8340 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8341 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8342 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8343 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8344 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8345 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8346 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8347 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8348 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8349 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8350 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8351 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8352 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8353 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8354 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8355 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8356 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8357 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8358 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8359 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8360 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8361 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8362 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8363 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8364 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8365 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8366 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8367 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8368 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8369 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8370 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8371 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8372 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8373 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8374 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8375 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8376 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8377 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8378 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8379 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8380 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8381 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8382 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8383 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8384 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8385 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8386 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8387 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8388 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8389 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8390 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8391 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8392 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8393 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8394 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8395 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8396 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8397 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8398 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8399 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8400 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8401 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8402 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8403 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8404 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8405 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8406 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8407 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8408 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8409 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8410 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8411 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8412 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8413 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8414 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8415 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8416 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8417 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8418 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8419 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8420 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8421 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8422 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8423 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8424 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8425 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8426 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8427 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8428 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8429 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8430 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8431 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8432 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8433 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8434 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8435 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8436 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8437 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8438 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8439 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8440 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8441 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8442 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8443 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8444 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8445 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8446 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8447 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8448 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8449 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8450 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8451 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8452 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8453 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8454 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8455 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8456 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8457 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8458 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8459 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8460 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8461 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8462 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8463 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8464 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8465 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8466 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8467 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8468 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8469 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8470 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8471 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8472 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8473 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8474 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8475 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8476 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8477 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8478 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8479 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8480 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8481 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8482 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8483 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8484 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8485 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8486 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8487 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8488 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8489 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8490 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8491 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8492 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8493 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8494 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8495 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8496 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8497 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8498 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8499 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8500 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8501 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8502 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8503 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8504 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8505 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8506 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8507 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8508 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8509 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8510 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8511 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8512 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8513 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8514 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8515 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8516 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8517 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8518 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8519 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8520 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8521 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8522 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8523 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8524 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8525 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8526 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8527 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8528 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8529 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8530 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8531 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8532 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8533 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8534 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8535 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8536 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8537 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8538 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8539 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8540 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8541 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8542 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8543 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8544 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8545 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8546 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8547 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8548 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8549 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8550 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8551 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8552 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8553 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8554 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8555 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8556 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8557 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8558 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8559 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8560 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8561 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8562 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8563 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8564 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8565 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8566 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8567 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8568 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8569 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8570 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8571 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8572 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8573 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8574 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8575 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8576 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8577 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8578 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8579 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8580 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8581 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8582 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8583 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8584 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8585 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8586 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8587 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8588 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8589 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8590 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8591 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8592 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8593 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8594 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8595 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8596 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8597 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8598 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8599 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8600 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8601 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8602 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8603 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8604 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8605 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8606 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8607 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8608 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8609 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8610 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8611 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8612 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8613 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8614 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8615 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8616 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8617 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8618 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8619 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8620 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8621 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8622 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8623 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8624 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8625 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8626 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8627 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8628 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8629 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8630 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8631 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8632 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8633 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8634 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8635 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8636 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8637 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8638 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8639 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8640 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8641 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8642 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8643 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8644 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8645 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8646 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8647 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8648 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8649 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8650 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8651 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8652 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8653 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8654 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8655 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8656 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8657 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8658 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8659 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8660 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8661 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8662 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8663 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8664 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8665 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8666 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8667 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8668 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8669 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8670 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8671 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8672 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8673 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8674 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8675 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8676 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8677 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8678 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8679 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8680 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8681 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8682 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8683 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8684 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8685 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8686 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8687 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8688 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8689 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8690 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8691 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8692 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8693 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8694 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8695 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8696 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8697 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8698 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8699 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8700 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8701 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8702 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8703 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8704 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8705 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8706 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8707 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8708 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8709 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8710 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8711 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8712 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8713 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8714 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8715 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8716 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8717 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8718 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8719 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8720 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8721 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8722 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8723 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8724 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8725 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8726 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8727 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8728 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8729 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8730 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8731 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8732 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8733 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8734 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8735 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8736 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8737 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8738 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8739 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8740 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8741 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8742 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8743 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8744 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8745 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8746 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8747 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8748 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8749 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8750 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8751 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8752 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8753 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8754 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8755 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8756 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8757 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8758 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8759 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8760 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8761 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8762 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8763 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8764 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8765 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8766 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8767 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8768 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8769 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8770 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8771 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8772 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8773 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8774 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8775 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8776 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8777 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8778 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8779 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8780 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8781 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8782 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8783 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8784 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8785 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8786 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8787 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8788 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8789 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8790 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8791 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8792 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8793 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8794 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8795 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8796 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8797 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8798 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8799 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8800 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8801 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8802 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8803 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8804 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8805 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8806 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8807 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8808 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8809 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8810 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8811 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8812 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8813 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8814 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8815 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8816 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8817 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8818 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8819 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8820 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8821 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8822 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8823 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8824 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8825 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8826 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8827 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8828 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8829 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8830 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8831 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8832 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8833 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8834 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8835 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8836 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8837 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8838 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8839 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8840 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8841 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8842 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8843 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8844 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8845 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8846 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8847 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8848 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8849 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8850 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8851 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8852 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8853 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8854 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8855 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8856 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8857 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8858 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8859 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8860 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8861 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8862 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8863 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8864 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8865 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8866 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8867 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8868 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8869 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8870 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8871 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8872 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8873 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8874 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8875 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8876 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8877 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8878 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8879 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8880 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8881 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8882 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8883 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8884 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8885 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8886 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8887 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8888 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8889 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8890 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8891 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8892 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8893 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8894 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8895 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8896 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8897 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8898 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8899 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8900 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8901 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8902 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8903 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8904 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8905 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8906 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8907 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8908 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8909 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8910 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8911 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8912 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8913 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8914 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8915 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8916 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8917 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8918 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8919 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8920 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8921 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8922 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8923 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8924 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8925 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8926 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8927 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8928 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8929 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8930 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8931 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8932 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8933 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8934 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8935 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8936 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8937 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8938 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8939 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8940 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8941 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8942 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8943 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8944 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8945 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8946 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8947 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8948 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8949 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8950 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8951 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8952 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8953 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8954 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8955 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8956 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8957 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8958 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8959 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8960 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8961 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8962 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8963 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8964 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8965 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8966 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8967 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8968 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8969 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8970 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8971 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8972 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8973 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8974 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8975 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8976 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8977 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8978 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8979 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 8980 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 8981 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 8982 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 8983 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 8984 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 8985 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 8986 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 8987 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 8988 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 8989 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 8990 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 8991 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 8992 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8993 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 8994 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 8995 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8996 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 8997 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 8998 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 8999 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9000 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9001 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9002 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9003 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9004 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9005 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9006 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9007 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9008 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9009 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9010 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9011 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9012 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9013 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9014 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9015 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9016 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 9017 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 9018 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 9019 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9020 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9021 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9022 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9023 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9024 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9025 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9026 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9027 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9028 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9029 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9030 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9031 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9032 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9033 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9034 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9035 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9036 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 9037 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 9038 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 9039 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9040 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9041 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9042 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9043 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9044 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9045 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9046 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9047 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9048 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9049 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9050 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9051 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9052 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9053 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9054 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9055 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9056 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 9057 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 9058 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 9059 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9060 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9061 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9062 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9063 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9064 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9065 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9066 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9067 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9068 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9069 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9070 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9071 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9072 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9073 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9074 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9075 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9076 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 9077 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 9078 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 9079 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9080 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9081 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9082 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9083 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9084 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9085 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9086 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9087 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9088 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9089 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9090 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9091 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9092 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9093 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9094 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9095 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9096 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 9097 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 9098 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 9099 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9100 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9101 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9102 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9103 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9104 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9105 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9106 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9107 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9108 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9109 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9110 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9111 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9112 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9113 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9114 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9115 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9116 | `0x4d5e34` | **COPY** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1)` | Direct copy/assignment of a value |
| 9117 | `0x4d5e34` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 9118 | `0x4d5e34` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 9119 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4)` | Direct copy/assignment of a value |
| 9120 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2)` | Direct copy/assignment of a value |
| 9121 | `0x4d5e34` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 9122 | `0x4d5e34` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 9123 | `0x4d5e34` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 9124 | `0x4d5e34` | **COPY** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1)` | Direct copy/assignment of a value |
| 9125 | `0x4d5e34` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 9126 | `0x4d5e34` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 9127 | `0x4d5e34` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 9128 | `0x4d5e34` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |
| 9129 | `0x4d5e34` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 9130 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 9131 | `0x4d5e34` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 9132 | `0x4d5e34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9133 | `0x4d5e34` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 9134 | `0x4d5e34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 9135 | `0x4d5e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9136 | `0x4d5e34` | **SUBPIECE** | `(unique, 0x10002df1, 1)` | `(unique, 0x10002df1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9137 | `0x4d5e34` | **SUBPIECE** | `(unique, 0x10002df2, 1)` | `(unique, 0x10002df1, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9138 | `0x4d5e34` | **SUBPIECE** | `(unique, 0x10002df3, 1)` | `(unique, 0x10002df1, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9139 | `0x4d5e34` | **SUBPIECE** | `(unique, 0x10002df4, 1)` | `(unique, 0x10002df1, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9140 | `0x4d5e34` | **COPY** | `(ram, 0xa8556c, 1)` | `(unique, 0x10002df1, 1)` | Direct copy/assignment of a value |
| 9141 | `0x4d5e34` | **COPY** | `(ram, 0xa8556d, 1)` | `(unique, 0x10002df2, 1)` | Direct copy/assignment of a value |
| 9142 | `0x4d5e34` | **COPY** | `(ram, 0xa8556e, 1)` | `(unique, 0x10002df3, 1)` | Direct copy/assignment of a value |
| 9143 | `0x4d5e34` | **COPY** | `(ram, 0xa8556f, 1)` | `(unique, 0x10002df4, 1)` | Direct copy/assignment of a value |
| 9144 | `0x4d5e34` | **SUBPIECE** | `(unique, 0x10002df5, 1)` | `(unique, 0x10002df5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9145 | `0x4d5e34` | **SUBPIECE** | `(unique, 0x10002df6, 1)` | `(unique, 0x10002df5, 2), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9146 | `0x4d5e34` | **COPY** | `(ram, 0xa85570, 1)` | `(unique, 0x10002df5, 1)` | Direct copy/assignment of a value |
| 9147 | `0x4d5e34` | **COPY** | `(ram, 0xa85571, 1)` | `(unique, 0x10002df6, 1)` | Direct copy/assignment of a value |
| 9148 | `0x4d5e48` | **LOAD** | `(unique, 0x10002fe6, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d25, 8)` | Load value from memory address |
| 9149 | `0x4d5e48` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 9150 | `0x4d5e48` | **PTRSUB** | `(unique, 0x10002d0d, 8)` | `(unique, 0x10001235, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9151 | `0x4d5e48` | **PTRADD** | `(unique, 0x10002d1d, 8)` | `(unique, 0x10002d0d, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 9152 | `0x4d5e48` | **PTRSUB** | `(unique, 0x10002d25, 8)` | `(unique, 0x10002d1d, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 9153 | `0x4d5e4c` | **INT_AND** | `(unique, 0x10000ec5, 1)` | `(unique, 0x10002fe6, 4), (const, 0x6000000, 4)` | Bitwise AND |
| 9154 | `0x4d5e50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000ec5, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9155 | `0x4d5e50` | **CBRANCH** | `` | `(ram, 0x4d5e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9156 | `0x4d5e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9157 | `0x4d5e68` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 9158 | `0x4d5e68` | **PTRSUB** | `(unique, 0x10002d3d, 8)` | `(unique, 0x10001245, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9159 | `0x4d5e68` | **PTRADD** | `(unique, 0x10002d4d, 8)` | `(unique, 0x10002d3d, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 9160 | `0x4d5e68` | **PTRSUB** | `(unique, 0x10002d55, 8)` | `(unique, 0x10002d4d, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 9161 | `0x4d5e68` | **INT_ADD** | `(unique, 0x10003304, 8)` | `(unique, 0x100032fc, 8), (const, 0x3, 8)` | Integer addition |
| 9162 | `0x4d5e68` | **CAST** | `(unique, 0x100032fc, 8)` | `(unique, 0x10002d55, 8)` | Type cast without changing bit representation |
| 9163 | `0x4d5e68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10003304, 8)` | Type cast without changing bit representation |
| 9164 | `0x4d5e6c` | **INT_NOTEQUAL** | `(unique, 0x10002de5, 1)` | `(unique, 0x10002e45, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9165 | `0x4d5e6c` | **CBRANCH** | `` | `(ram, 0x4d5e8c, 1), (unique, 0x10002de5, 1)` | Conditional branch based on boolean condition |
| 9166 | `0x4d5e6c` | **INT_RIGHT** | `(unique, 0x10000e9f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9167 | `0x4d5e6c` | **INT_AND** | `(unique, 0x10002e45, 1)` | `(unique, 0x10002e46, 1), (const, 0x1, 1)` | Bitwise AND |
| 9168 | `0x4d5e6c` | **MULTIEQUAL** | `(unique, 0x10002e46, 1)` | `(unique, 0x10000e9f, 1), (unique, 0x10000e99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9169 | `0x4d5e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9170 | `0x4d5e78` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9171 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9172 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9173 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9174 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9175 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9176 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9177 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9178 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9179 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9180 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9181 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9182 | `0x4d5e78` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9183 | `0x4d5e78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9184 | `0x4d5e78` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9185 | `0x4d5e78` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9186 | `0x4d5e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9187 | `0x4d5e78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9188 | `0x4d5e78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9189 | `0x4d5e84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1000331c, 8)` | Direct function call |
| 9190 | `0x4d5e84` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9191 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9192 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9193 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9194 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9195 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9196 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9197 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9198 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9199 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9200 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9201 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9202 | `0x4d5e84` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9203 | `0x4d5e84` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9204 | `0x4d5e84` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9205 | `0x4d5e84` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9206 | `0x4d5e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9207 | `0x4d5e84` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9208 | `0x4d5e84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9209 | `0x4d5e84` | **CAST** | `(unique, 0x1000331c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9210 | `0x4d5e88` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9211 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 9212 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9213 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9214 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9215 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9216 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9217 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9218 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9219 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9220 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9221 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9222 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9223 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9224 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 9225 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9226 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9227 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9228 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9229 | `0x4d5e8c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9230 | `0x4d5e94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8d78, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 9231 | `0x4d5e94` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9232 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9233 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9234 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9235 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9236 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9237 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9238 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9239 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9240 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9241 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9242 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9243 | `0x4d5e94` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9244 | `0x4d5e94` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9245 | `0x4d5e94` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9246 | `0x4d5e94` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9247 | `0x4d5e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9248 | `0x4d5e94` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9249 | `0x4d5e94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9250 | `0x4d5e98` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9251 | `0x4d5e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9252 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 9253 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9254 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9255 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9256 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9257 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9258 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9259 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9260 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9261 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9262 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9263 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9264 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9265 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 9266 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9267 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9268 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9269 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9270 | `0x4d5e9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9271 | `0x4d5e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 9272 | `0x4d5ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 9273 | `0x4d5ea4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9274 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9275 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9276 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9277 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9278 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9279 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9280 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9281 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9282 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9283 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9284 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9285 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9286 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9287 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9288 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9289 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9290 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9291 | `0x4d5ea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9292 | `0x4d5ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 9293 | `0x4d5ea8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x1000362f, 1), (const, 0x1, 1)` | Bitwise OR |
| 9294 | `0x4d5ea8` | **CAST** | `(unique, 0x1000362f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9295 | `0x4d5eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10003630, 1)` | Store value to memory address |
| 9296 | `0x4d5eac` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9297 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9298 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9299 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9300 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9301 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9302 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9303 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9304 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9305 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9306 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9307 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9308 | `0x4d5eac` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9309 | `0x4d5eac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9310 | `0x4d5eac` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9311 | `0x4d5eac` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9312 | `0x4d5eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9313 | `0x4d5eac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9314 | `0x4d5eac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9315 | `0x4d5eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 9316 | `0x4d5eac` | **CAST** | `(unique, 0x10003630, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 9317 | `0x4d5eb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9318 | `0x4d5eb8` | **CBRANCH** | `` | `(ram, 0x4d61f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9319 | `0x4d5ec0` | **CALL** | `(unique, 0x10003559, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9320 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9321 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9322 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9323 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9324 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9325 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9326 | `0x4d5ec0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9327 | `0x4d5ec0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9328 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9329 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9330 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9331 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9332 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9333 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9334 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9335 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9336 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9337 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9338 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9339 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9340 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9341 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9342 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9343 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9344 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9345 | `0x4d5ec0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9346 | `0x4d5ec0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003559, 8)` | Type cast without changing bit representation |
| 9347 | `0x4d5ec4` | **BRANCH** | `` | `(ram, 0x4d61f4, 1)` | Unconditional jump to target address |
| 9348 | `0x4d5ecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9349 | `0x4d5ecc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9350 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9351 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9352 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9353 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9354 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9355 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9356 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9357 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9358 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9359 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9360 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9361 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9362 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9363 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9364 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9365 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9366 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9367 | `0x4d5ecc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9368 | `0x4d5ed0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9369 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9370 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9371 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9372 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9373 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9374 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9375 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9376 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9377 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9378 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9379 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9380 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9381 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9382 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9383 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9384 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9385 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9386 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9387 | `0x4d5ed0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9388 | `0x4d5edc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x10003394, 8), (...` | Direct function call |
| 9389 | `0x4d5edc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9390 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9391 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9392 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9393 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9394 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9395 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9396 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9397 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9398 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9399 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9400 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9401 | `0x4d5edc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9402 | `0x4d5edc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9403 | `0x4d5edc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9404 | `0x4d5edc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9405 | `0x4d5edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9406 | `0x4d5edc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9407 | `0x4d5edc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9408 | `0x4d5edc` | **CAST** | `(unique, 0x10003394, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9409 | `0x4d5ee0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9410 | `0x4d5ee0` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9411 | `0x4d5ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9412 | `0x4d5ee8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9413 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9414 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9415 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9416 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9417 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9418 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9419 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9420 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9421 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9422 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9423 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9424 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9425 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9426 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9427 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9428 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9429 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9430 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9431 | `0x4d5eec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9432 | `0x4d5eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9433 | `0x4d5ef0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 9434 | `0x4d5ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9435 | `0x4d5ef4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9436 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9437 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9438 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9439 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9440 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9441 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9442 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9443 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9444 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9445 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9446 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9447 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9448 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9449 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9450 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9451 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9452 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9453 | `0x4d5ef4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9454 | `0x4d5ef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9455 | `0x4d5ef8` | **BRANCH** | `` | `(ram, 0x4d5fb0, 1)` | Unconditional jump to target address |
| 9456 | `0x4d5f08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8557d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9457 | `0x4d5f08` | **CBRANCH** | `` | `(ram, 0x4d5f38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9458 | `0x4d5f1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 9459 | `0x4d5f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9460 | `0x4d5f2c` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 9461 | `0x4d5f2c` | **PTRADD** | `(unique, 0x10002d65, 8)` | `(unique, 0x100011b5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 9462 | `0x4d5f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d65, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 9463 | `0x4d5f34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f3, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9464 | `0x4d5f34` | **CBRANCH** | `` | `(ram, 0x4d62d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9465 | `0x4d5f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 9466 | `0x4d5f40` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9467 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9468 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9469 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9470 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9471 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9472 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9473 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9474 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9475 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9476 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9477 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9478 | `0x4d5f40` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9479 | `0x4d5f40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9480 | `0x4d5f40` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9481 | `0x4d5f40` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9482 | `0x4d5f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9483 | `0x4d5f40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9484 | `0x4d5f40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1eaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9485 | `0x4d5f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 9486 | `0x4d5f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9487 | `0x4d5f44` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9488 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9489 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9490 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9491 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9492 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9493 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9494 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9495 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9496 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9497 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9498 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9499 | `0x4d5f44` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9500 | `0x4d5f44` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9501 | `0x4d5f44` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9502 | `0x4d5f44` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9503 | `0x4d5f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9504 | `0x4d5f44` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9505 | `0x4d5f44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1eb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9506 | `0x4d5f48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9507 | `0x4d5f48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9508 | `0x4d5f4c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 9509 | `0x4d5f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9510 | `0x4d5f50` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9511 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9512 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9513 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9514 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9515 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9516 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9517 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9518 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9519 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9520 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9521 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9522 | `0x4d5f50` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9523 | `0x4d5f50` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9524 | `0x4d5f50` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9525 | `0x4d5f50` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9526 | `0x4d5f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9527 | `0x4d5f50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9528 | `0x4d5f50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1eb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9529 | `0x4d5f50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9530 | `0x4d5f58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9531 | `0x4d5f58` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9532 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9533 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9534 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9535 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9536 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9537 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9538 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9539 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9540 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9541 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9542 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9543 | `0x4d5f58` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9544 | `0x4d5f58` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9545 | `0x4d5f58` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9546 | `0x4d5f58` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9547 | `0x4d5f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9548 | `0x4d5f58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9549 | `0x4d5f58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9550 | `0x4d5f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9551 | `0x4d5f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 9552 | `0x4d5f60` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 9553 | `0x4d5f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 9554 | `0x4d5f64` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9555 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9556 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9557 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9558 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9559 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9560 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9561 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9562 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9563 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9564 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9565 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9566 | `0x4d5f64` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9567 | `0x4d5f64` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9568 | `0x4d5f64` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9569 | `0x4d5f64` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9570 | `0x4d5f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9571 | `0x4d5f64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9572 | `0x4d5f64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9573 | `0x4d5f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 9574 | `0x4d5f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9575 | `0x4d5f70` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9576 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9577 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9578 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9579 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9580 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9581 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9582 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9583 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9584 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9585 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9586 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9587 | `0x4d5f70` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9588 | `0x4d5f70` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9589 | `0x4d5f70` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9590 | `0x4d5f70` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9591 | `0x4d5f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9592 | `0x4d5f70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9593 | `0x4d5f70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9594 | `0x4d5f74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9595 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9596 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9597 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9598 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9599 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9600 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9601 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9602 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9603 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9604 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9605 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9606 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9607 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9608 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9609 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9610 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9611 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9612 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9613 | `0x4d5f74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9614 | `0x4d5f80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x10003649, 8), (...` | Direct function call |
| 9615 | `0x4d5f80` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9616 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9617 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9618 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9619 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9620 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9621 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9622 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9623 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9624 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9625 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9626 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9627 | `0x4d5f80` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9628 | `0x4d5f80` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9629 | `0x4d5f80` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9630 | `0x4d5f80` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9631 | `0x4d5f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9632 | `0x4d5f80` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9633 | `0x4d5f80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9634 | `0x4d5f80` | **CAST** | `(unique, 0x10003649, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9635 | `0x4d5f84` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9636 | `0x4d5f84` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9637 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9638 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9639 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9640 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9641 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9642 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9643 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9644 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9645 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9646 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9647 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9648 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9649 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9650 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9651 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9652 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9653 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9654 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9655 | `0x4d5f88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9656 | `0x4d5f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9657 | `0x4d5f8c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9658 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9659 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9660 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9661 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9662 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9663 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9664 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9665 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9666 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9667 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9668 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9669 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9670 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9671 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9672 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9673 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9674 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9675 | `0x4d5f8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9676 | `0x4d5f90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9677 | `0x4d5f90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9678 | `0x4d5f94` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 9679 | `0x4d5f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9680 | `0x4d5f98` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9681 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9682 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9683 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9684 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9685 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9686 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9687 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9688 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9689 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9690 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9691 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9692 | `0x4d5f98` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9693 | `0x4d5f98` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9694 | `0x4d5f98` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9695 | `0x4d5f98` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9696 | `0x4d5f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9697 | `0x4d5f98` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9698 | `0x4d5f98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9699 | `0x4d5f98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9700 | `0x4d5fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9701 | `0x4d5fa0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9702 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9703 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9704 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9705 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9706 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9707 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9708 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9709 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9710 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9711 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9712 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9713 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9714 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9715 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9716 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9717 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9718 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9719 | `0x4d5fa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9720 | `0x4d5fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9721 | `0x4d5fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 9722 | `0x4d5fa8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 9723 | `0x4d5fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 9724 | `0x4d5fac` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9725 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9726 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9727 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9728 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9729 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9730 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9731 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9732 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9733 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9734 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9735 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9736 | `0x4d5fac` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9737 | `0x4d5fac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9738 | `0x4d5fac` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9739 | `0x4d5fac` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9740 | `0x4d5fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9741 | `0x4d5fac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9742 | `0x4d5fac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9743 | `0x4d5fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 9744 | `0x4d5fb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9745 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9746 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9747 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9748 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9749 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9750 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9751 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9752 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9753 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9754 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9755 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9756 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9757 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9758 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9759 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9760 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9761 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9762 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9763 | `0x4d5fb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9764 | `0x4d5fb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 9765 | `0x4d5fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 9766 | `0x4d5fb8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9767 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9768 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9769 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9770 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9771 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9772 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9773 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9774 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9775 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9776 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9777 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9778 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9779 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9780 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9781 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9782 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9783 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9784 | `0x4d5fb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9785 | `0x4d5fb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 9786 | `0x4d5fbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003651, 1), (const, 0xfe, 1)` | Bitwise AND |
| 9787 | `0x4d5fbc` | **CAST** | `(unique, 0x10003651, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9788 | `0x4d5fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10003652, 1)` | Store value to memory address |

---

[Next part →](CGarage_Update_0x4d4288_3.md)