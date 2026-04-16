_Part 6 of 6_ | [Previous part](pcode_5.md)

---

| 3800 | `0x78c58a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3801 | `0x78c58a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3802 | `0x78c58d` | **BRANCH** | `` | `(ram, 0x78c591, 1)` | Unconditional jump to target address |
| | | | | | |
| 3803 | `0x78c58f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3804 | `0x78c591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3805 | `0x78c591` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3806 | `0x78c593` | **CBRANCH** | `` | `(ram, 0x78c5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3807 | `0x78c595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3808 | `0x78c597` | **INT_ADD** | `(unique, 0x10001498, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 3809 | `0x78c597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3810 | `0x78c597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3811 | `0x78c59a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3812 | `0x78c59a` | **INT_ADD** | `(unique, 0x1000149c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3813 | `0x78c59a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3814 | `0x78c59a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000149c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3815 | `0x78c59d` | **INT_ADD** | `(unique, 0x100014a0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3816 | `0x78c59d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3817 | `0x78c59d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 3818 | `0x78c59d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3819 | `0x78c59d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3820 | `0x78c5a1` | **CBRANCH** | `` | `(ram, 0x78c5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3821 | `0x78c5a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3822 | `0x78c5a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3823 | `0x78c5a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3824 | `0x78c5a7` | **CBRANCH** | `` | `(ram, 0x78c5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3825 | `0x78c5a9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100014a4, 4)` | Load value from memory address |
| 3826 | `0x78c5a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3827 | `0x78c5a9` | **CAST** | `(unique, 0x100014a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3828 | `0x78c5b2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3829 | `0x78c5b2` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point inequality comparison |
| 3830 | `0x78c5b2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100014a8, 4), ...` | Pointer arithmetic with element-size scaling |
| 3831 | `0x78c5b2` | **CAST** | `(unique, 0x100014a8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3832 | `0x78c5ba` | **CBRANCH** | `` | `(ram, 0x78c5f5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3833 | `0x78c5c2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3834 | `0x78c5c2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100014ac, 4), ...` | Pointer arithmetic with element-size scaling |
| 3835 | `0x78c5c2` | **CAST** | `(unique, 0x100014ac, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3836 | `0x78c5ce` | **INT_ADD** | `(unique, 0x100014b0, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 3837 | `0x78c5ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3838 | `0x78c5ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3839 | `0x78c5d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 3840 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x78c5d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x78c5d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x78c5d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x78c5d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3865 | `0x78c5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3866 | `0x78c5db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3867 | `0x78c5de` | **INT_ADD** | `(unique, 0x100014b8, 4)` | `(unique, 0x100014b4, 4), (unique, 0x17200, 4)` | Integer addition |
| 3868 | `0x78c5de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 3869 | `0x78c5de` | **CAST** | `(unique, 0x100014b4, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 3870 | `0x78c5de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100014b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3871 | `0x78c5e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3872 | `0x78c5e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3873 | `0x78c5e4` | **INT_ADD** | `(unique, 0x100014c0, 4)` | `(unique, 0x100014bc, 4), (unique, 0x17200, 4)` | Integer addition |
| 3874 | `0x78c5e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3875 | `0x78c5e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3876 | `0x78c5e4` | **CAST** | `(unique, 0x100014bc, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 3877 | `0x78c5e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100014c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3878 | `0x78c5e8` | **CBRANCH** | `` | `(ram, 0x78c14a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3879 | `0x78c5ee` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3880 | `0x78c5f5` | **INT_ADD** | `(unique, 0x100014c8, 4)` | `(unique, 0x100014c4, 4), (const, 0x1, 4)` | Integer addition |
| 3881 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3882 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3883 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3884 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3885 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3886 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3887 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3888 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3889 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3890 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3891 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3892 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3893 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3894 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3895 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3896 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3897 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3898 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3899 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3900 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3901 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3902 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3903 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3904 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3905 | `0x78c5f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3906 | `0x78c5f5` | **CAST** | `(unique, 0x100014c4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 3907 | `0x78c5f5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100014c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3908 | `0x78c5f8` | **INT_ADD** | `(unique, 0x100014d0, 4)` | `(unique, 0x100014cc, 4), (const, 0x4, 4)` | Integer addition |
| 3909 | `0x78c5f8` | **CAST** | `(unique, 0x100014cc, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 3910 | `0x78c5f8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100014d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3911 | `0x78c5fc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3912 | `0x78c5ff` | **CBRANCH** | `` | `(ram, 0x78c55b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 3913 | `0x78c5ff` | **COPY** | `(unique, 0x10000cc0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |